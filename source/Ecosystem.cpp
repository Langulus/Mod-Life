///                                                                           
/// Langulus::Module::Life                                                    
/// Copyright (c) 2024 Dimo Markov <team@langulus.com>                        
/// Part of the Langulus framework, see https://langulus.com                  
///                                                                           
/// SPDX-License-Identifier: GPL-3.0-or-later                                 
///                                                                           
#include "Ecosystem.hpp"
#include "Life.hpp"


/// Ecosystem construction                                                    
///   @param producer the system producer                                     
///   @param descriptor instructions for configuring the ecosystem            
Ecosystem::Ecosystem(Life const* producer, Neat const& descriptor)
   : Downcastable {this}
   , ProducedFrom {producer, descriptor} {
   VERBOSE_LIFE("Initializing...");
   Couple(descriptor);
   VERBOSE_LIFE("Initialized");
}

/// First stage destruction                                                   
void Ecosystem::Teardown() {
   mOrganisms.Teardown();
   ProducedFrom<Life>::Teardown();
   Things::Part::Teardown();
}

/// Produce GUI elements in the system                                        
///   @param verb creation verb to satisfy                                    
void Ecosystem::Create(Verb& verb) {
   mOrganisms.Create(this, verb);
}

/// Ecosystem update routine                                                  
///   @param deltaTime time between updates                                   
///   @return false                                                           
bool Ecosystem::Update(Time deltaTime) {
   for (auto& organism : mOrganisms)
      organism.Update(deltaTime);
   return false;
}

/// React on environmental change                                             
void Ecosystem::Refresh() {

}
