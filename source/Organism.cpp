///                                                                           
/// Langulus::Module::Life                                                    
/// Copyright (c) 2024 Dimo Markov <team@langulus.com>                        
/// Part of the Langulus framework, see https://langulus.com                  
///                                                                           
/// SPDX-License-Identifier: GPL-3.0-or-later                                 
///                                                                           
#include "Organism.hpp"
#include "Life.hpp"


/// Organism construction                                                     
///   @param producer the producer                                            
///   @param descriptor instructions for configuring the organism             
Organism::Organism(Ecosystem const* producer, Neat const& descriptor)
   : Downcastable {this}
   , ProducedFrom {producer, descriptor} {
   VERBOSE_LIFE("Initializing...");
   Couple(descriptor);
   VERBOSE_LIFE("Initialized");
}

/// Organism destruction
Organism::~Organism() {
   mAnatomy.Reference(-1);
}

/// Organism update routine                                                   
///   @param deltaTime - time between updates                                 
///   @return false                                                           
bool Organism::Update(Time) {
   //TODO
   return false;
}

/// React on environmental change                                             
void Organism::Refresh() {

}