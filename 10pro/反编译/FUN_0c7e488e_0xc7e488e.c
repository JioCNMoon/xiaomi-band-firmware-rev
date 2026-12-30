// FUN_0c7e488e @ 0xc7e488e  (thumb)

void FUN_0c7e488e(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  undefined4 *puStack_2c;
  
  *param_2 = 0x2cda6d18;
  param_2[2] = *(undefined4 *)(param_1 + 8);
  piVar9 = *(int **)(param_1 + 0x20);
  if (piVar9 != (int *)0x0) {
    if (piVar9 == (int *)(param_1 + 0x10)) {
      param_2[8] = param_2 + 4;
      if (*(code **)(*piVar9 + 0xc) == (code *)&UNK_0c8a4889) {
        param_2[4] = 0x2cda6d18;
        param_2[6] = piVar9[2];
        piVar8 = (int *)piVar9[8];
        if (piVar8 == (int *)0x0) {
          param_2[0xc] = 0;
        }
        else if (piVar8 == piVar9 + 4) {
          param_2[0xc] = param_2 + 8;
          if (*(code **)(*piVar8 + 0xc) == (code *)&UNK_0c8a4889) {
            param_2[8] = 0x2cda6d18;
            param_2[10] = piVar8[2];
            piVar9 = (int *)piVar8[8];
            if (piVar9 == (int *)0x0) {
              param_2[0x10] = 0;
            }
            else if (piVar9 == piVar8 + 4) {
              param_2[0x10] = param_2 + 0xc;
              if (*(code **)(*piVar9 + 0xc) == (code *)&UNK_0c8a4889) {
                param_2[0xc] = 0x2cda6d18;
                FUN_0c7eb64c(param_2 + 0xe,piVar9 + 2);
              }
              else {
                (**(code **)(*piVar9 + 0xc))(piVar9);
              }
            }
            else {
              if (*(code **)(*piVar9 + 8) == (code *)&UNK_0c8a3d61) {
                puVar1 = (undefined4 *)FUN_0c689664(0x28);
                if (puVar1 != (undefined4 *)0x0) {
                  *puVar1 = 0x2cda6d18;
                  puVar1[2] = piVar9[2];
                  piVar8 = (int *)piVar9[8];
                  if (piVar8 == (int *)0x0) {
                    puVar1[8] = 0;
                  }
                  else if (piVar8 == piVar9 + 4) {
                    puVar1[8] = puVar1 + 4;
                    if (*(code **)(*piVar8 + 0xc) == (code *)&UNK_0c8a4889) {
                      puVar1[4] = 0x2cda6d18;
                      FUN_0c7eb64c(puVar1 + 6,piVar9 + 6);
                    }
                    else {
                      (**(code **)(*piVar8 + 0xc))(piVar8,puVar1 + 4);
                    }
                  }
                  else {
                    if (*(code **)(*piVar8 + 8) == (code *)&UNK_0c8a3d61) {
                      puVar2 = (undefined4 *)FUN_0c689664(0x28);
                      if (puVar2 != (undefined4 *)0x0) {
                        *puVar2 = 0x2cda6d18;
                        puVar2[2] = piVar8[2];
                        piVar9 = (int *)piVar8[8];
                        if (piVar9 == (int *)0x0) {
                          puVar2[8] = 0;
                        }
                        else if (piVar9 == piVar8 + 4) {
                          puVar2[8] = puVar2 + 4;
                          if (*(code **)(*piVar9 + 0xc) == (code *)&UNK_0c8a4889) {
                            puVar2[4] = 0x2cda6d18;
                            FUN_0c7eb64c(puVar2 + 6,piVar8 + 6);
                          }
                          else {
                            (**(code **)(*piVar9 + 0xc))(piVar9,puVar2 + 4);
                          }
                        }
                        else {
                          if (*(code **)(*piVar9 + 8) == (code *)&UNK_0c8a3d61) {
                            puVar3 = (undefined4 *)FUN_0c689664(0x28);
                            if (puVar3 != (undefined4 *)0x0) {
                              *puVar3 = 0x2cda6d18;
                              FUN_0c7eb64c(puVar3 + 2,piVar9 + 2);
                            }
                          }
                          else {
                            puVar3 = (undefined4 *)(**(code **)(*piVar9 + 8))(piVar9);
                          }
                          puVar2[8] = puVar3;
                        }
                      }
                    }
                    else {
                      puVar2 = (undefined4 *)(**(code **)(*piVar8 + 8))(piVar8);
                    }
                    puVar1[8] = puVar2;
                  }
                }
              }
              else {
                puVar1 = (undefined4 *)(**(code **)(*piVar9 + 8))(piVar9);
              }
              param_2[0x10] = puVar1;
            }
          }
          else {
            (**(code **)(*piVar8 + 0xc))(piVar8,param_2 + 8);
          }
        }
        else {
          if (*(code **)(*piVar8 + 8) == (code *)&UNK_0c8a3d61) {
            puVar1 = (undefined4 *)FUN_0c689664(0x28);
            if (puVar1 != (undefined4 *)0x0) {
              *puVar1 = 0x2cda6d18;
              puVar1[2] = piVar8[2];
              piVar9 = (int *)piVar8[8];
              if (piVar9 == (int *)0x0) {
                puVar1[8] = 0;
              }
              else if (piVar9 == piVar8 + 4) {
                puVar1[8] = puVar1 + 4;
                if (*(code **)(*piVar9 + 0xc) == (code *)&UNK_0c8a4889) {
                  puVar1[4] = 0x2cda6d18;
                  FUN_0c7eb64c(puVar1 + 6,piVar9 + 2);
                }
                else {
                  (**(code **)(*piVar9 + 0xc))(piVar9,puVar1 + 4);
                }
              }
              else {
                if (*(code **)(*piVar9 + 8) == (code *)&UNK_0c8a3d61) {
                  puVar2 = (undefined4 *)FUN_0c689664(0x28);
                  if (puVar2 != (undefined4 *)0x0) {
                    *puVar2 = 0x2cda6d18;
                    puVar2[2] = piVar9[2];
                    piVar8 = (int *)piVar9[8];
                    if (piVar8 == (int *)0x0) {
                      puVar2[8] = 0;
                    }
                    else if (piVar8 == piVar9 + 4) {
                      puVar2[8] = puVar2 + 4;
                      if (*(code **)(*piVar8 + 0xc) == (code *)&UNK_0c8a4889) {
                        puVar2[4] = 0x2cda6d18;
                        FUN_0c7eb64c(puVar2 + 6,piVar9 + 6);
                      }
                      else {
                        (**(code **)(*piVar8 + 0xc))(piVar8,puVar2 + 4);
                      }
                    }
                    else {
                      if (*(code **)(*piVar8 + 8) == (code *)&UNK_0c8a3d61) {
                        puVar3 = (undefined4 *)FUN_0c689664(0x28);
                        if (puVar3 != (undefined4 *)0x0) {
                          *puVar3 = 0x2cda6d18;
                          FUN_0c7eb64c(puVar3 + 2,piVar8 + 2);
                        }
                      }
                      else {
                        puVar3 = (undefined4 *)(**(code **)(*piVar8 + 8))(piVar8);
                      }
                      puVar2[8] = puVar3;
                    }
                  }
                }
                else {
                  puVar2 = (undefined4 *)(**(code **)(*piVar9 + 8))(piVar9);
                }
                puVar1[8] = puVar2;
              }
            }
          }
          else {
            puVar1 = (undefined4 *)(**(code **)(*piVar8 + 8))(piVar8);
          }
          param_2[0xc] = puVar1;
        }
      }
      else {
        (**(code **)(*piVar9 + 0xc))(piVar9,param_2 + 4);
      }
    }
    else {
      if (*(code **)(*piVar9 + 8) == (code *)&UNK_0c8a3d61) {
        puVar1 = (undefined4 *)FUN_0c689664(0x28);
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = 0x2cda6d18;
          puVar1[2] = piVar9[2];
          piVar8 = (int *)piVar9[8];
          if (piVar8 == (int *)0x0) {
            puVar1[8] = 0;
          }
          else if (piVar8 == piVar9 + 4) {
            puVar1[8] = puVar1 + 4;
            if (*(code **)(*piVar8 + 0xc) == (code *)&UNK_0c8a4889) {
              puVar1[4] = 0x2cda6d18;
              puVar1[6] = piVar8[2];
              piVar9 = (int *)piVar8[8];
              if (piVar9 == (int *)0x0) {
                puVar1[0xc] = 0;
              }
              else if (piVar9 == piVar8 + 4) {
                puVar1[0xc] = puVar1 + 8;
                if (*(code **)(*piVar9 + 0xc) == (code *)&UNK_0c8a4889) {
                  puVar1[8] = 0x2cda6d18;
                  FUN_0c7eb64c(puVar1 + 10,piVar9 + 2);
                }
                else {
                  (**(code **)(*piVar9 + 0xc))(piVar9,puVar1 + 8);
                }
              }
              else {
                if (*(code **)(*piVar9 + 8) == (code *)&UNK_0c8a3d61) {
                  puVar2 = (undefined4 *)FUN_0c689664(0x28);
                  if (puVar2 != (undefined4 *)0x0) {
                    *puVar2 = 0x2cda6d18;
                    puVar2[2] = piVar9[2];
                    piVar8 = (int *)piVar9[8];
                    if (piVar8 == (int *)0x0) {
                      puVar2[8] = 0;
                    }
                    else if (piVar8 == piVar9 + 4) {
                      puVar2[8] = puVar2 + 4;
                      if (*(code **)(*piVar8 + 0xc) == (code *)&UNK_0c8a4889) {
                        puVar2[4] = 0x2cda6d18;
                        FUN_0c7eb64c(puVar2 + 6,piVar9 + 6);
                      }
                      else {
                        (**(code **)(*piVar8 + 0xc))(piVar8,puVar2 + 4);
                      }
                    }
                    else {
                      if (*(code **)(*piVar8 + 8) == (code *)&UNK_0c8a3d61) {
                        puVar3 = (undefined4 *)FUN_0c689664(0x28);
                        if (puVar3 != (undefined4 *)0x0) {
                          *puVar3 = 0x2cda6d18;
                          puVar3[2] = piVar8[2];
                          piVar9 = (int *)piVar8[8];
                          if (piVar9 == (int *)0x0) {
                            puVar3[8] = 0;
                          }
                          else if (piVar9 == piVar8 + 4) {
                            puVar3[8] = puVar3 + 4;
                            if (*(code **)(*piVar9 + 0xc) == (code *)&UNK_0c8a4889) {
                              puVar3[4] = 0x2cda6d18;
                              FUN_0c7eb64c(puVar3 + 6,piVar8 + 6);
                            }
                            else {
                              (**(code **)(*piVar9 + 0xc))(piVar9,puVar3 + 4);
                            }
                          }
                          else {
                            if (*(code **)(*piVar9 + 8) == (code *)&UNK_0c8a3d61) {
                              puVar4 = (undefined4 *)FUN_0c689664(0x28);
                              if (puVar4 != (undefined4 *)0x0) {
                                *puVar4 = 0x2cda6d18;
                                FUN_0c7eb64c(puVar4 + 2,piVar9 + 2);
                              }
                            }
                            else {
                              puVar4 = (undefined4 *)(**(code **)(*piVar9 + 8))(piVar9);
                            }
                            puVar3[8] = puVar4;
                          }
                        }
                      }
                      else {
                        puVar3 = (undefined4 *)(**(code **)(*piVar8 + 8))(piVar8);
                      }
                      puVar2[8] = puVar3;
                    }
                  }
                }
                else {
                  puVar2 = (undefined4 *)(**(code **)(*piVar9 + 8))(piVar9);
                }
                puVar1[0xc] = puVar2;
              }
            }
            else {
              (**(code **)(*piVar8 + 0xc))(piVar8,puVar1 + 4);
            }
          }
          else {
            if (*(code **)(*piVar8 + 8) == (code *)&UNK_0c8a3d61) {
              puVar2 = (undefined4 *)FUN_0c689664(0x28);
              if (puVar2 != (undefined4 *)0x0) {
                *puVar2 = 0x2cda6d18;
                puVar2[2] = piVar8[2];
                piVar9 = (int *)piVar8[8];
                if (piVar9 == (int *)0x0) {
                  puVar2[8] = 0;
                }
                else if (piVar9 == piVar8 + 4) {
                  puVar2[8] = puVar2 + 4;
                  if (*(code **)(*piVar9 + 0xc) == (code *)&UNK_0c8a4889) {
                    puVar2[4] = 0x2cda6d18;
                    puVar2[6] = piVar9[2];
                    piVar7 = (int *)piVar9[8];
                    if (piVar7 == (int *)0x0) {
                      puVar2[0xc] = 0;
                    }
                    else if (piVar7 == piVar9 + 4) {
                      puVar2[0xc] = puVar2 + 8;
                      if (*(code **)(*piVar7 + 0xc) == (code *)&UNK_0c8a4889) {
                        puVar2[8] = 0x2cda6d18;
                        FUN_0c7eb64c(puVar2 + 10,piVar8 + 10);
                      }
                      else {
                        (**(code **)(*piVar7 + 0xc))(piVar7);
                      }
                    }
                    else {
                      if (*(code **)(*piVar7 + 8) == (code *)&UNK_0c8a3d61) {
                        puVar3 = (undefined4 *)FUN_0c689664(0x28);
                        if (puVar3 != (undefined4 *)0x0) {
                          *puVar3 = 0x2cda6d18;
                          puVar3[2] = piVar7[2];
                          piVar9 = (int *)piVar7[8];
                          if (piVar9 == (int *)0x0) {
                            puVar3[8] = 0;
                          }
                          else if (piVar9 == piVar7 + 4) {
                            puVar3[8] = puVar3 + 4;
                            if (*(code **)(*piVar9 + 0xc) == (code *)&UNK_0c8a4889) {
                              puVar3[4] = 0x2cda6d18;
                              FUN_0c7eb64c(puVar3 + 6,piVar7 + 6);
                            }
                            else {
                              (**(code **)(*piVar9 + 0xc))(piVar9);
                            }
                          }
                          else {
                            if (*(code **)(*piVar9 + 8) == (code *)&UNK_0c8a3d61) {
                              puStack_2c = (undefined4 *)FUN_0c689664(0x28);
                              if (puStack_2c != (undefined4 *)0x0) {
                                *puStack_2c = 0x2cda6d18;
                                puStack_2c[2] = piVar9[2];
                                piVar8 = (int *)piVar9[8];
                                if (piVar8 == (int *)0x0) {
                                  puStack_2c[8] = 0;
                                }
                                else if (piVar8 == piVar9 + 4) {
                                  puStack_2c[8] = puStack_2c + 4;
                                  if (*(code **)(*piVar8 + 0xc) == (code *)&UNK_0c8a4889) {
                                    puStack_2c[4] = 0x2cda6d18;
                                    FUN_0c7eb64c(puStack_2c + 6,piVar9 + 6);
                                  }
                                  else {
                                    (**(code **)(*piVar8 + 0xc))(piVar8,puStack_2c + 4);
                                  }
                                }
                                else {
                                  if (*(code **)(*piVar8 + 8) == (code *)&UNK_0c8a3d61) {
                                    puVar4 = (undefined4 *)FUN_0c689664(0x28);
                                    if (puVar4 != (undefined4 *)0x0) {
                                      *puVar4 = 0x2cda6d18;
                                      FUN_0c7eb64c(puVar4 + 2,piVar8 + 2);
                                    }
                                  }
                                  else {
                                    puVar4 = (undefined4 *)(**(code **)(*piVar8 + 8))(piVar8);
                                  }
                                  puStack_2c[8] = puVar4;
                                }
                              }
                            }
                            else {
                              puStack_2c = (undefined4 *)(**(code **)(*piVar9 + 8))(piVar9);
                            }
                            puVar3[8] = puStack_2c;
                          }
                        }
                      }
                      else {
                        puVar3 = (undefined4 *)(**(code **)(*piVar7 + 8))(piVar7);
                      }
                      puVar2[0xc] = puVar3;
                    }
                  }
                  else {
                    (**(code **)(*piVar9 + 0xc))(piVar9,puVar2 + 4);
                  }
                }
                else {
                  if (*(code **)(*piVar9 + 8) == (code *)&UNK_0c8a3d61) {
                    puVar3 = (undefined4 *)FUN_0c689664(0x28);
                    if (puVar3 != (undefined4 *)0x0) {
                      *puVar3 = 0x2cda6d18;
                      puVar3[2] = piVar9[2];
                      piVar8 = (int *)piVar9[8];
                      if (piVar8 == (int *)0x0) {
                        puVar3[8] = 0;
                      }
                      else if (piVar8 == piVar9 + 4) {
                        puVar3[8] = puVar3 + 4;
                        if (*(code **)(*piVar8 + 0xc) == (code *)&UNK_0c8a4889) {
                          puVar3[4] = 0x2cda6d18;
                          FUN_0c7eb64c(puVar3 + 6,piVar9 + 6);
                        }
                        else {
                          (**(code **)(*piVar8 + 0xc))(piVar8);
                        }
                      }
                      else {
                        if (*(code **)(*piVar8 + 8) == (code *)&UNK_0c8a3d61) {
                          puVar4 = (undefined4 *)FUN_0c689664(0x28);
                          if (puVar4 != (undefined4 *)0x0) {
                            *puVar4 = 0x2cda6d18;
                            puVar4[2] = piVar8[2];
                            piVar9 = (int *)piVar8[8];
                            if (piVar9 == (int *)0x0) {
                              puVar4[8] = 0;
                            }
                            else if (piVar9 == piVar8 + 4) {
                              puVar4[8] = puVar4 + 4;
                              if (*(code **)(*piVar9 + 0xc) == (code *)&UNK_0c8a4889) {
                                puVar4[4] = 0x2cda6d18;
                                FUN_0c7eb64c(puVar4 + 6,piVar9 + 2);
                              }
                              else {
                                (**(code **)(*piVar9 + 0xc))(piVar9);
                              }
                            }
                            else {
                              if (*(code **)(*piVar9 + 8) == (code *)&UNK_0c8a3d61) {
                                puVar5 = (undefined4 *)FUN_0c689664(0x28);
                                if (puVar5 != (undefined4 *)0x0) {
                                  *puVar5 = 0x2cda6d18;
                                  puVar5[2] = piVar9[2];
                                  piVar8 = (int *)piVar9[8];
                                  if (piVar8 == (int *)0x0) {
                                    puVar5[8] = 0;
                                  }
                                  else if (piVar8 == piVar9 + 4) {
                                    puVar5[8] = puVar5 + 4;
                                    if (*(code **)(*piVar8 + 0xc) == (code *)&UNK_0c8a4889) {
                                      puVar5[4] = 0x2cda6d18;
                                      FUN_0c7eb64c(puVar5 + 6,piVar9 + 6);
                                    }
                                    else {
                                      (**(code **)(*piVar8 + 0xc))(piVar8);
                                    }
                                  }
                                  else {
                                    if (*(code **)(*piVar8 + 8) == (code *)&UNK_0c8a3d61) {
                                      puVar6 = (undefined4 *)FUN_0c689664(0x28);
                                      if (puVar6 != (undefined4 *)0x0) {
                                        *puVar6 = 0x2cda6d18;
                                        FUN_0c7eb64c(puVar6 + 2,piVar8 + 2);
                                      }
                                    }
                                    else {
                                      puVar6 = (undefined4 *)(**(code **)(*piVar8 + 8))(piVar8);
                                    }
                                    puVar5[8] = puVar6;
                                  }
                                }
                              }
                              else {
                                puVar5 = (undefined4 *)(**(code **)(*piVar9 + 8))(piVar9);
                              }
                              puVar4[8] = puVar5;
                            }
                          }
                        }
                        else {
                          puVar4 = (undefined4 *)(**(code **)(*piVar8 + 8))(piVar8);
                        }
                        puVar3[8] = puVar4;
                      }
                    }
                  }
                  else {
                    puVar3 = (undefined4 *)(**(code **)(*piVar9 + 8))(piVar9);
                  }
                  puVar2[8] = puVar3;
                }
              }
            }
            else {
              puVar2 = (undefined4 *)(**(code **)(*piVar8 + 8))(piVar8);
            }
            puVar1[8] = puVar2;
          }
        }
      }
      else {
        puVar1 = (undefined4 *)(**(code **)(*piVar9 + 8))(piVar9);
      }
      param_2[8] = puVar1;
    }
    return;
  }
  param_2[8] = 0;
  return;
}


