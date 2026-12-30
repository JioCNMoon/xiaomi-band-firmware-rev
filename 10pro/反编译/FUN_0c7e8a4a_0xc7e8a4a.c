// FUN_0c7e8a4a @ 0xc7e8a4a  (thumb)

void FUN_0c7e8a4a(int param_1,undefined4 *param_2)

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
  int *piVar10;
  undefined4 *puStack_38;
  undefined4 *puStack_34;
  undefined4 *puStack_30;
  undefined4 *puStack_2c;
  
  *param_2 = 0x2cda6cf4;
  param_2[2] = *(undefined4 *)(param_1 + 8);
  piVar10 = *(int **)(param_1 + 0x20);
  if (piVar10 == (int *)0x0) {
    param_2[8] = 0;
    return;
  }
  if (piVar10 == (int *)(param_1 + 0x10)) {
    param_2[8] = param_2 + 4;
    if (*(code **)(*piVar10 + 0xc) != (code *)&UNK_0c8a4889) {
      (**(code **)(*piVar10 + 0xc))(piVar10,param_2 + 4);
      return;
    }
    param_2[4] = 0x2cda6d18;
    param_2[6] = piVar10[2];
    piVar9 = (int *)piVar10[8];
    if (piVar9 == (int *)0x0) {
      param_2[0xc] = 0;
      return;
    }
    if (piVar9 != piVar10 + 4) {
      if (*(code **)(*piVar9 + 8) == (code *)&UNK_0c8a3d61) {
        puVar1 = (undefined4 *)FUN_0c689664(0x28);
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = 0x2cda6d18;
          puVar1[2] = piVar9[2];
          piVar10 = (int *)piVar9[8];
          if (piVar10 == (int *)0x0) {
            puVar1[8] = 0;
          }
          else if (piVar10 == piVar9 + 4) {
            puVar1[8] = puVar1 + 4;
            if (*(code **)(*piVar10 + 0xc) == (code *)&UNK_0c8a4889) {
              puVar1[4] = 0x2cda6d18;
              FUN_0c7eb64c(puVar1 + 6,piVar10 + 2);
            }
            else {
              (**(code **)(*piVar10 + 0xc))(piVar10,puVar1 + 4);
            }
          }
          else {
            if (*(code **)(*piVar10 + 8) == (code *)&UNK_0c8a3d61) {
              puVar2 = (undefined4 *)FUN_0c689664(0x28);
              if (puVar2 != (undefined4 *)0x0) {
                *puVar2 = 0x2cda6d18;
                puVar2[2] = piVar10[2];
                piVar9 = (int *)piVar10[8];
                if (piVar9 == (int *)0x0) {
                  puVar2[8] = 0;
                }
                else if (piVar9 == piVar10 + 4) {
                  puVar2[8] = puVar2 + 4;
                  if (*(code **)(*piVar9 + 0xc) == (code *)&UNK_0c8a4889) {
                    puVar2[4] = 0x2cda6d18;
                    FUN_0c7eb64c(puVar2 + 6,piVar10 + 6);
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
                      piVar10 = (int *)piVar9[8];
                      if (piVar10 == (int *)0x0) {
                        puVar3[8] = 0;
                      }
                      else if (piVar10 == piVar9 + 4) {
                        puVar3[8] = puVar3 + 4;
                        if (*(code **)(*piVar10 + 0xc) == (code *)&UNK_0c8a4889) {
                          puVar3[4] = 0x2cda6d18;
                          FUN_0c7eb64c(puVar3 + 6,piVar9 + 6);
                        }
                        else {
                          (**(code **)(*piVar10 + 0xc))(piVar10,puVar3 + 4);
                        }
                      }
                      else {
                        if (*(code **)(*piVar10 + 8) == (code *)&UNK_0c8a3d61) {
                          puVar4 = (undefined4 *)FUN_0c689664(0x28);
                          if (puVar4 != (undefined4 *)0x0) {
                            *puVar4 = 0x2cda6d18;
                            FUN_0c7eb64c(puVar4 + 2,piVar10 + 2);
                          }
                        }
                        else {
                          puVar4 = (undefined4 *)(**(code **)(*piVar10 + 8))(piVar10);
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
              puVar2 = (undefined4 *)(**(code **)(*piVar10 + 8))(piVar10);
            }
            puVar1[8] = puVar2;
          }
        }
      }
      else {
        puVar1 = (undefined4 *)(**(code **)(*piVar9 + 8))(piVar9);
      }
      param_2[0xc] = puVar1;
      return;
    }
    param_2[0xc] = param_2 + 8;
    if (*(code **)(*piVar9 + 0xc) == (code *)&UNK_0c8a4889) {
      param_2[8] = 0x2cda6d18;
      param_2[10] = piVar9[2];
      piVar10 = (int *)piVar9[8];
      if (piVar10 == (int *)0x0) {
        param_2[0x10] = 0;
        return;
      }
      if (piVar10 != piVar9 + 4) {
        if (*(code **)(*piVar10 + 8) == (code *)&UNK_0c8a3d61) {
          puVar1 = (undefined4 *)FUN_0c689664(0x28);
          if (puVar1 != (undefined4 *)0x0) {
            *puVar1 = 0x2cda6d18;
            puVar1[2] = piVar10[2];
            piVar9 = (int *)piVar10[8];
            if (piVar9 == (int *)0x0) {
              puVar1[8] = 0;
            }
            else if (piVar9 == piVar10 + 4) {
              puVar1[8] = puVar1 + 4;
              if (*(code **)(*piVar9 + 0xc) == (code *)&UNK_0c8a4889) {
                puVar1[4] = 0x2cda6d18;
                FUN_0c7eb64c(puVar1 + 6,piVar10 + 6);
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
                  piVar10 = (int *)piVar9[8];
                  if (piVar10 == (int *)0x0) {
                    puVar2[8] = 0;
                  }
                  else if (piVar10 == piVar9 + 4) {
                    puVar2[8] = puVar2 + 4;
                    if (*(code **)(*piVar10 + 0xc) == (code *)&UNK_0c8a4889) {
                      puVar2[4] = 0x2cda6d18;
                      FUN_0c7eb64c(puVar2 + 6,piVar9 + 6);
                    }
                    else {
                      (**(code **)(*piVar10 + 0xc))(piVar10,puVar2 + 4);
                    }
                  }
                  else {
                    if (*(code **)(*piVar10 + 8) == (code *)&UNK_0c8a3d61) {
                      puVar3 = (undefined4 *)FUN_0c689664(0x28);
                      if (puVar3 != (undefined4 *)0x0) {
                        *puVar3 = 0x2cda6d18;
                        FUN_0c7eb64c(puVar3 + 2,piVar10 + 2);
                      }
                    }
                    else {
                      puVar3 = (undefined4 *)(**(code **)(*piVar10 + 8))(piVar10);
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
          puVar1 = (undefined4 *)(**(code **)(*piVar10 + 8))(piVar10);
        }
        param_2[0x10] = puVar1;
        return;
      }
      param_2[0x10] = param_2 + 0xc;
      if (*(code **)(*piVar10 + 0xc) == (code *)&UNK_0c8a4889) {
        param_2[0xc] = 0x2cda6d18;
        FUN_0c7eb64c(param_2 + 0xe,piVar10 + 2);
        return;
      }
      (**(code **)(*piVar10 + 0xc))(piVar10);
      return;
    }
    (**(code **)(*piVar9 + 0xc))(piVar9,param_2 + 8);
    return;
  }
  if (*(code **)(*piVar10 + 8) != (code *)&UNK_0c8a3d61) {
    puVar1 = (undefined4 *)(**(code **)(*piVar10 + 8))(piVar10);
    goto LAB_0c7e8c7c;
  }
  puVar1 = (undefined4 *)FUN_0c689664(0x28);
  if (puVar1 == (undefined4 *)0x0) goto LAB_0c7e8c7c;
  *puVar1 = 0x2cda6d18;
  puVar1[2] = piVar10[2];
  piVar9 = (int *)piVar10[8];
  if (piVar9 == (int *)0x0) {
    puVar1[8] = 0;
    goto LAB_0c7e8c7c;
  }
  if (piVar9 == piVar10 + 4) {
    puVar1[8] = puVar1 + 4;
    if (*(code **)(*piVar9 + 0xc) == (code *)&UNK_0c8a4889) {
      puVar1[4] = 0x2cda6d18;
      puVar1[6] = piVar9[2];
      piVar10 = (int *)piVar9[8];
      if (piVar10 == (int *)0x0) {
        puVar1[0xc] = 0;
      }
      else if (piVar10 == piVar9 + 4) {
        puVar1[0xc] = puVar1 + 8;
        if (*(code **)(*piVar10 + 0xc) == (code *)&UNK_0c8a4889) {
          puVar1[8] = 0x2cda6d18;
          FUN_0c7eb64c(puVar1 + 10,piVar10 + 2);
        }
        else {
          (**(code **)(*piVar10 + 0xc))(piVar10,puVar1 + 8);
        }
      }
      else {
        if (*(code **)(*piVar10 + 8) == (code *)&UNK_0c8a3d61) {
          puVar2 = (undefined4 *)FUN_0c689664(0x28);
          if (puVar2 != (undefined4 *)0x0) {
            *puVar2 = 0x2cda6d18;
            puVar2[2] = piVar10[2];
            piVar9 = (int *)piVar10[8];
            if (piVar9 == (int *)0x0) {
              puVar2[8] = 0;
            }
            else if (piVar9 == piVar10 + 4) {
              puVar2[8] = puVar2 + 4;
              if (*(code **)(*piVar9 + 0xc) == (code *)&UNK_0c8a4889) {
                puVar2[4] = 0x2cda6d18;
                FUN_0c7eb64c(puVar2 + 6,piVar10 + 6);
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
                  piVar10 = (int *)piVar9[8];
                  if (piVar10 == (int *)0x0) {
                    puVar3[8] = 0;
                  }
                  else if (piVar10 == piVar9 + 4) {
                    puVar3[8] = puVar3 + 4;
                    if (*(code **)(*piVar10 + 0xc) == (code *)&UNK_0c8a4889) {
                      puVar3[4] = 0x2cda6d18;
                      FUN_0c7eb64c(puVar3 + 6,piVar9 + 6);
                    }
                    else {
                      (**(code **)(*piVar10 + 0xc))(piVar10,puVar3 + 4);
                    }
                  }
                  else {
                    if (*(code **)(*piVar10 + 8) == (code *)&UNK_0c8a3d61) {
                      puVar4 = (undefined4 *)FUN_0c689664(0x28);
                      if (puVar4 != (undefined4 *)0x0) {
                        *puVar4 = 0x2cda6d18;
                        FUN_0c7eb64c(puVar4 + 2,piVar10 + 2);
                      }
                    }
                    else {
                      puVar4 = (undefined4 *)(**(code **)(*piVar10 + 8))(piVar10);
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
          puVar2 = (undefined4 *)(**(code **)(*piVar10 + 8))(piVar10);
        }
        puVar1[0xc] = puVar2;
      }
    }
    else {
      (**(code **)(*piVar9 + 0xc))(piVar9,puVar1 + 4);
    }
    goto LAB_0c7e8c7c;
  }
  if (*(code **)(*piVar9 + 8) == (code *)&UNK_0c8a3d61) {
    puVar2 = (undefined4 *)FUN_0c689664(0x28);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = 0x2cda6d18;
      puVar2[2] = piVar9[2];
      piVar10 = (int *)piVar9[8];
      if (piVar10 == (int *)0x0) {
        puVar2[8] = 0;
      }
      else if (piVar10 == piVar9 + 4) {
        puVar2[8] = puVar2 + 4;
        if (*(code **)(*piVar10 + 0xc) == (code *)&UNK_0c8a4889) {
          puVar2[4] = 0x2cda6d18;
          puVar2[6] = piVar10[2];
          piVar7 = (int *)piVar10[8];
          if (piVar7 == (int *)0x0) {
            puVar2[0xc] = 0;
          }
          else if (piVar7 == piVar10 + 4) {
            puVar2[0xc] = puVar2 + 8;
            if (*(code **)(*piVar7 + 0xc) == (code *)&UNK_0c8a4889) {
              puVar2[8] = 0x2cda6d18;
              FUN_0c7eb64c(puVar2 + 10,piVar9 + 10);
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
                piVar10 = (int *)piVar7[8];
                if (piVar10 == (int *)0x0) {
                  puVar3[8] = 0;
                }
                else if (piVar10 == piVar7 + 4) {
                  puVar3[8] = puVar3 + 4;
                  if (*(code **)(*piVar10 + 0xc) == (code *)&UNK_0c8a4889) {
                    puVar3[4] = 0x2cda6d18;
                    FUN_0c7eb64c(puVar3 + 6,piVar7 + 6);
                  }
                  else {
                    (**(code **)(*piVar10 + 0xc))(piVar10);
                  }
                }
                else {
                  if (*(code **)(*piVar10 + 8) == (code *)&UNK_0c8a3d61) {
                    puStack_2c = (undefined4 *)FUN_0c689664(0x28);
                    if (puStack_2c != (undefined4 *)0x0) {
                      *puStack_2c = 0x2cda6d18;
                      puStack_2c[2] = piVar10[2];
                      piVar9 = (int *)piVar10[8];
                      if (piVar9 == (int *)0x0) {
                        puStack_2c[8] = 0;
                      }
                      else if (piVar9 == piVar10 + 4) {
                        puStack_2c[8] = puStack_2c + 4;
                        if (*(code **)(*piVar9 + 0xc) == (code *)&UNK_0c8a4889) {
                          puStack_2c[4] = 0x2cda6d18;
                          FUN_0c7eb64c(puStack_2c + 6,piVar10 + 6);
                        }
                        else {
                          (**(code **)(*piVar9 + 0xc))(piVar9,puStack_2c + 4);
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
                        puStack_2c[8] = puVar4;
                      }
                    }
                  }
                  else {
                    puStack_2c = (undefined4 *)(**(code **)(*piVar10 + 8))(piVar10);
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
          (**(code **)(*piVar10 + 0xc))(piVar10,puVar2 + 4);
        }
      }
      else {
        if (*(code **)(*piVar10 + 8) == (code *)&UNK_0c8a3d61) {
          puVar3 = (undefined4 *)FUN_0c689664(0x28);
          if (puVar3 != (undefined4 *)0x0) {
            *puVar3 = 0x2cda6d18;
            puVar3[2] = piVar10[2];
            piVar9 = (int *)piVar10[8];
            if (piVar9 == (int *)0x0) {
              puVar3[8] = 0;
            }
            else if (piVar9 == piVar10 + 4) {
              puVar3[8] = puVar3 + 4;
              if (*(code **)(*piVar9 + 0xc) == (code *)&UNK_0c8a4889) {
                puVar3[4] = 0x2cda6d18;
                puVar3[6] = piVar9[2];
                piVar8 = (int *)piVar9[8];
                piVar7 = piVar8;
                if (piVar8 != (int *)0x0) {
                  if (piVar8 == piVar9 + 4) {
                    puVar3[0xc] = puVar3 + 8;
                    if (*(code **)(*piVar8 + 0xc) == (code *)&UNK_0c8a4889) {
                      puVar3[8] = 0x2cda6d18;
                      FUN_0c7eb64c(puVar3 + 10,piVar10 + 10);
                    }
                    else {
                      (**(code **)(*piVar8 + 0xc))(piVar8);
                    }
                    goto LAB_0c7e8c74;
                  }
                  if (*(code **)(*piVar8 + 8) == (code *)&UNK_0c8a3d61) {
                    piVar7 = (int *)FUN_0c689664(0x28);
                    if (piVar7 != (int *)0x0) {
                      *piVar7 = 0x2cda6d18;
                      piVar7[2] = piVar8[2];
                      piVar10 = (int *)piVar8[8];
                      if (piVar10 == (int *)0x0) {
                        piVar7[8] = 0;
                      }
                      else if (piVar10 == piVar8 + 4) {
                        piVar7[8] = (int)(piVar7 + 4);
                        if (*(code **)(*piVar10 + 0xc) == (code *)&UNK_0c8a4889) {
                          piVar7[4] = 0x2cda6d18;
                          FUN_0c7eb64c(piVar7 + 6,piVar8 + 6);
                        }
                        else {
                          (**(code **)(*piVar10 + 0xc))(piVar10,piVar7 + 4);
                        }
                      }
                      else {
                        if (*(code **)(*piVar10 + 8) == (code *)&UNK_0c8a3d61) {
                          puStack_30 = (undefined4 *)FUN_0c689664(0x28);
                          if (puStack_30 != (undefined4 *)0x0) {
                            *puStack_30 = 0x2cda6d18;
                            puStack_30[2] = piVar10[2];
                            piVar9 = (int *)piVar10[8];
                            if (piVar9 == (int *)0x0) {
                              puStack_30[8] = 0;
                            }
                            else if (piVar9 == piVar10 + 4) {
                              puStack_30[8] = puStack_30 + 4;
                              if (*(code **)(*piVar9 + 0xc) == (code *)&UNK_0c8a4889) {
                                puStack_30[4] = 0x2cda6d18;
                                FUN_0c7eb64c(puStack_30 + 6,piVar10 + 6);
                              }
                              else {
                                (**(code **)(*piVar9 + 0xc))(piVar9,puStack_30 + 4);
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
                              puStack_30[8] = puVar4;
                            }
                          }
                        }
                        else {
                          puStack_30 = (undefined4 *)(**(code **)(*piVar10 + 8))(piVar10);
                        }
                        piVar7[8] = (int)puStack_30;
                      }
                    }
                  }
                  else {
                    piVar7 = (int *)(**(code **)(*piVar8 + 8))(piVar8);
                  }
                }
                puVar3[0xc] = piVar7;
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
                  puVar4[2] = piVar9[2];
                  piVar7 = (int *)piVar9[8];
                  piVar10 = piVar7;
                  if (piVar7 != (int *)0x0) {
                    if (piVar7 == piVar9 + 4) {
                      puVar4[8] = puVar4 + 4;
                      if (*(code **)(*piVar7 + 0xc) == (code *)&UNK_0c8a4889) {
                        puVar4[4] = 0x2cda6d18;
                        FUN_0c7eb64c(puVar4 + 6,piVar7 + 2);
                      }
                      else {
                        (**(code **)(*piVar7 + 0xc))(piVar7);
                      }
                      goto LAB_0c7e8c70;
                    }
                    if (*(code **)(*piVar7 + 8) == (code *)&UNK_0c8a3d61) {
                      piVar10 = (int *)FUN_0c689664(0x28);
                      if (piVar10 != (int *)0x0) {
                        *piVar10 = 0x2cda6d18;
                        piVar10[2] = piVar7[2];
                        piVar9 = (int *)piVar7[8];
                        if (piVar9 == (int *)0x0) {
                          piVar10[8] = 0;
                        }
                        else if (piVar9 == piVar7 + 4) {
                          piVar10[8] = (int)(piVar10 + 4);
                          if (*(code **)(*piVar9 + 0xc) == (code *)&UNK_0c8a4889) {
                            piVar10[4] = 0x2cda6d18;
                            FUN_0c7eb64c(piVar10 + 6,piVar7 + 6);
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
                              piVar7 = (int *)piVar9[8];
                              if (piVar7 == (int *)0x0) {
                                puVar5[8] = 0;
                              }
                              else if (piVar7 == piVar9 + 4) {
                                puVar5[8] = puVar5 + 4;
                                if (*(code **)(*piVar7 + 0xc) == (code *)&UNK_0c8a4889) {
                                  puVar5[4] = 0x2cda6d18;
                                  FUN_0c7eb64c(puVar5 + 6,piVar9 + 6);
                                }
                                else {
                                  (**(code **)(*piVar7 + 0xc))(piVar7);
                                }
                              }
                              else {
                                if (*(code **)(*piVar7 + 8) == (code *)&UNK_0c8a3d61) {
                                  puStack_34 = (undefined4 *)FUN_0c689664(0x28);
                                  if (puStack_34 != (undefined4 *)0x0) {
                                    *puStack_34 = 0x2cda6d18;
                                    puStack_34[2] = piVar7[2];
                                    piVar9 = (int *)piVar7[8];
                                    if (piVar9 == (int *)0x0) {
                                      puStack_34[8] = 0;
                                    }
                                    else if (piVar9 == piVar7 + 4) {
                                      puStack_34[8] = puStack_34 + 4;
                                      if (*(code **)(*piVar9 + 0xc) == (code *)&UNK_0c8a4889) {
                                        puStack_34[4] = 0x2cda6d18;
                                        FUN_0c7eb64c(puStack_34 + 6,piVar7 + 6);
                                      }
                                      else {
                                        (**(code **)(*piVar9 + 0xc))(piVar9);
                                      }
                                    }
                                    else {
                                      if (*(code **)(*piVar9 + 8) == (code *)&UNK_0c8a3d61) {
                                        puStack_38 = (undefined4 *)FUN_0c689664(0x28);
                                        if (puStack_38 != (undefined4 *)0x0) {
                                          *puStack_38 = 0x2cda6d18;
                                          puStack_38[2] = piVar9[2];
                                          piVar7 = (int *)piVar9[8];
                                          if (piVar7 == (int *)0x0) {
                                            puStack_38[8] = 0;
                                          }
                                          else if (piVar7 == piVar9 + 4) {
                                            puStack_38[8] = puStack_38 + 4;
                                            if (*(code **)(*piVar7 + 0xc) == (code *)&UNK_0c8a4889)
                                            {
                                              puStack_38[4] = 0x2cda6d18;
                                              FUN_0c7eb64c(puStack_38 + 6,piVar9 + 6);
                                            }
                                            else {
                                              (**(code **)(*piVar7 + 0xc))(piVar7);
                                            }
                                          }
                                          else {
                                            if (*(code **)(*piVar7 + 8) == (code *)&UNK_0c8a3d61) {
                                              puVar6 = (undefined4 *)FUN_0c689664(0x28);
                                              if (puVar6 != (undefined4 *)0x0) {
                                                *puVar6 = 0x2cda6d18;
                                                FUN_0c7eb64c(puVar6 + 2,piVar7 + 2);
                                              }
                                            }
                                            else {
                                              puVar6 = (undefined4 *)
                                                       (**(code **)(*piVar7 + 8))(piVar7);
                                            }
                                            puStack_38[8] = puVar6;
                                          }
                                        }
                                      }
                                      else {
                                        puStack_38 = (undefined4 *)
                                                     (**(code **)(*piVar9 + 8))(piVar9);
                                      }
                                      puStack_34[8] = puStack_38;
                                    }
                                  }
                                }
                                else {
                                  puStack_34 = (undefined4 *)(**(code **)(*piVar7 + 8))(piVar7);
                                }
                                puVar5[8] = puStack_34;
                              }
                            }
                          }
                          else {
                            puVar5 = (undefined4 *)(**(code **)(*piVar9 + 8))(piVar9);
                          }
                          piVar10[8] = (int)puVar5;
                        }
                      }
                    }
                    else {
                      piVar10 = (int *)(**(code **)(*piVar7 + 8))(piVar7);
                    }
                  }
                  puVar4[8] = piVar10;
                }
              }
              else {
                puVar4 = (undefined4 *)(**(code **)(*piVar9 + 8))(piVar9);
              }
LAB_0c7e8c70:
              puVar3[8] = puVar4;
            }
          }
        }
        else {
          puVar3 = (undefined4 *)(**(code **)(*piVar10 + 8))(piVar10);
        }
LAB_0c7e8c74:
        puVar2[8] = puVar3;
      }
    }
  }
  else {
    puVar2 = (undefined4 *)(**(code **)(*piVar9 + 8))(piVar9);
  }
  puVar1[8] = puVar2;
LAB_0c7e8c7c:
  param_2[8] = puVar1;
  return;
}


