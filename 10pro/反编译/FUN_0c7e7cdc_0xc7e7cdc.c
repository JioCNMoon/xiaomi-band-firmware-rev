// FUN_0c7e7cdc @ 0xc7e7cdc  (thumb)

undefined4 * FUN_0c7e7cdc(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 uVar8;
  code *pcVar9;
  int *piVar10;
  int *piVar11;
  undefined4 *puStack_30;
  undefined4 *puStack_2c;
  
  puVar1 = (undefined4 *)FUN_0c689664(0x28);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  uVar8 = *(undefined4 *)(param_1 + 8);
  piVar11 = *(int **)(param_1 + 0x20);
  *puVar1 = 0x2cda6cf4;
  puVar1[2] = uVar8;
  if (piVar11 == (int *)0x0) {
    puVar1[8] = 0;
    return puVar1;
  }
  if (piVar11 == (int *)(param_1 + 0x10)) {
    puVar1[8] = puVar1 + 4;
    if (*(code **)(*piVar11 + 0xc) != (code *)&UNK_0c8a4889) {
      (**(code **)(*piVar11 + 0xc))(piVar11,puVar1 + 4);
      return puVar1;
    }
    puVar1[4] = 0x2cda6d18;
    puVar1[6] = piVar11[2];
    piVar10 = (int *)piVar11[8];
    if (piVar10 == (int *)0x0) {
      puVar1[0xc] = 0;
      return puVar1;
    }
    if (piVar10 != piVar11 + 4) {
      if (*(code **)(*piVar10 + 8) == (code *)&UNK_0c8a3d61) {
        puVar2 = (undefined4 *)FUN_0c689664(0x28);
        if (puVar2 != (undefined4 *)0x0) {
          *puVar2 = 0x2cda6d18;
          puVar2[2] = piVar10[2];
          piVar11 = (int *)piVar10[8];
          if (piVar11 == (int *)0x0) {
            puVar2[8] = 0;
          }
          else if (piVar11 == piVar10 + 4) {
            puVar2[8] = puVar2 + 4;
            if (*(code **)(*piVar11 + 0xc) == (code *)&UNK_0c8a4889) {
              puVar2[4] = 0x2cda6d18;
              puVar2[6] = piVar11[2];
              piVar10 = (int *)piVar11[8];
              if (piVar10 == (int *)0x0) {
                puVar2[0xc] = 0;
              }
              else if (piVar10 == piVar11 + 4) {
                puVar2[0xc] = puVar2 + 8;
                if (*(code **)(*piVar10 + 0xc) == (code *)&UNK_0c8a4889) {
                  puVar2[8] = 0x2cda6d18;
                  FUN_0c7eb64c(puVar2 + 10,piVar11 + 6);
                }
                else {
                  (**(code **)(*piVar10 + 0xc))(piVar10,puVar2 + 8);
                }
              }
              else {
                if (*(code **)(*piVar10 + 8) == (code *)&UNK_0c8a3d61) {
                  puVar3 = (undefined4 *)FUN_0c689664(0x28);
                  if (puVar3 != (undefined4 *)0x0) {
                    *puVar3 = 0x2cda6d18;
                    puVar3[2] = piVar10[2];
                    piVar11 = (int *)piVar10[8];
                    if (piVar11 == (int *)0x0) {
                      puVar3[8] = 0;
                    }
                    else if (piVar11 == piVar10 + 4) {
                      puVar3[8] = puVar3 + 4;
                      if (*(code **)(*piVar11 + 0xc) == (code *)&UNK_0c8a4889) {
                        puVar3[4] = 0x2cda6d18;
                        FUN_0c7eb64c(puVar3 + 6,piVar10 + 6);
                      }
                      else {
                        (**(code **)(*piVar11 + 0xc))(piVar11,puVar3 + 4);
                      }
                    }
                    else {
                      if (*(code **)(*piVar11 + 8) == (code *)&UNK_0c8a3d61) {
                        puVar4 = (undefined4 *)FUN_0c689664(0x28);
                        if (puVar4 != (undefined4 *)0x0) {
                          *puVar4 = 0x2cda6d18;
                          puVar4[2] = piVar11[2];
                          piVar10 = (int *)piVar11[8];
                          if (piVar10 == (int *)0x0) {
                            puVar4[8] = 0;
                          }
                          else if (piVar10 == piVar11 + 4) {
                            puVar4[8] = puVar4 + 4;
                            if (*(code **)(*piVar10 + 0xc) == (code *)&UNK_0c8a4889) {
                              puVar4[4] = 0x2cda6d18;
                              FUN_0c7eb64c(puVar4 + 6,piVar11 + 6);
                            }
                            else {
                              (**(code **)(*piVar10 + 0xc))(piVar10,puVar4 + 4);
                            }
                          }
                          else {
                            if (*(code **)(*piVar10 + 8) == (code *)&UNK_0c8a3d61) {
                              puVar5 = (undefined4 *)FUN_0c689664(0x28);
                              if (puVar5 != (undefined4 *)0x0) {
                                *puVar5 = 0x2cda6d18;
                                FUN_0c7eb64c(puVar5 + 2,piVar10 + 2);
                              }
                            }
                            else {
                              puVar5 = (undefined4 *)(**(code **)(*piVar10 + 8))(piVar10);
                            }
                            puVar4[8] = puVar5;
                          }
                        }
                      }
                      else {
                        puVar4 = (undefined4 *)(**(code **)(*piVar11 + 8))(piVar11);
                      }
                      puVar3[8] = puVar4;
                    }
                  }
                }
                else {
                  puVar3 = (undefined4 *)(**(code **)(*piVar10 + 8))(piVar10);
                }
                puVar2[0xc] = puVar3;
              }
            }
            else {
              (**(code **)(*piVar11 + 0xc))(piVar11,puVar2 + 4);
            }
          }
          else {
            if (*(code **)(*piVar11 + 8) == (code *)&UNK_0c8a3d61) {
              puVar3 = (undefined4 *)FUN_0c689664(0x28);
              if (puVar3 != (undefined4 *)0x0) {
                *puVar3 = 0x2cda6d18;
                puVar3[2] = piVar11[2];
                piVar10 = (int *)piVar11[8];
                if (piVar10 == (int *)0x0) {
                  puVar3[8] = 0;
                }
                else if (piVar10 == piVar11 + 4) {
                  puVar3[8] = puVar3 + 4;
                  if (*(code **)(*piVar10 + 0xc) == (code *)&UNK_0c8a4889) {
                    puVar3[4] = 0x2cda6d18;
                    FUN_0c7eb64c(puVar3 + 6,piVar11 + 6);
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
                      puVar4[2] = piVar10[2];
                      piVar11 = (int *)piVar10[8];
                      if (piVar11 == (int *)0x0) {
                        puVar4[8] = 0;
                      }
                      else if (piVar11 == piVar10 + 4) {
                        puVar4[8] = puVar4 + 4;
                        if (*(code **)(*piVar11 + 0xc) == (code *)&UNK_0c8a4889) {
                          puVar4[4] = 0x2cda6d18;
                          FUN_0c7eb64c(puVar4 + 6,piVar10 + 6);
                        }
                        else {
                          (**(code **)(*piVar11 + 0xc))(piVar11,puVar4 + 4);
                        }
                      }
                      else {
                        if (*(code **)(*piVar11 + 8) == (code *)&UNK_0c8a3d61) {
                          puVar5 = (undefined4 *)FUN_0c689664(0x28);
                          if (puVar5 != (undefined4 *)0x0) {
                            *puVar5 = 0x2cda6d18;
                            FUN_0c7eb64c(puVar5 + 2,piVar11 + 2);
                          }
                        }
                        else {
                          puVar5 = (undefined4 *)(**(code **)(*piVar11 + 8))(piVar11);
                        }
                        puVar4[8] = puVar5;
                      }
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
              puVar3 = (undefined4 *)(**(code **)(*piVar11 + 8))(piVar11);
            }
            puVar2[8] = puVar3;
          }
        }
      }
      else {
        puVar2 = (undefined4 *)(**(code **)(*piVar10 + 8))(piVar10);
      }
      puVar1[0xc] = puVar2;
      return puVar1;
    }
    puVar1[0xc] = puVar1 + 8;
    if (*(code **)(*piVar10 + 0xc) == (code *)&UNK_0c8a4889) {
      puVar1[8] = 0x2cda6d18;
      puVar1[10] = piVar10[2];
      piVar11 = (int *)piVar10[8];
      if (piVar11 == (int *)0x0) {
        puVar1[0x10] = 0;
        return puVar1;
      }
      if (piVar11 != piVar10 + 4) {
        if (*(code **)(*piVar11 + 8) == (code *)&UNK_0c8a3d61) {
          puVar2 = (undefined4 *)FUN_0c689664(0x28);
          if (puVar2 != (undefined4 *)0x0) {
            *puVar2 = 0x2cda6d18;
            puVar2[2] = piVar11[2];
            piVar10 = (int *)piVar11[8];
            if (piVar10 == (int *)0x0) {
              puVar2[8] = 0;
            }
            else if (piVar10 == piVar11 + 4) {
              puVar2[8] = puVar2 + 4;
              if (*(code **)(*piVar10 + 0xc) == (code *)&UNK_0c8a4889) {
                puVar2[4] = 0x2cda6d18;
                FUN_0c7eb64c(puVar2 + 6,piVar11 + 6);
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
                  piVar11 = (int *)piVar10[8];
                  if (piVar11 == (int *)0x0) {
                    puVar3[8] = 0;
                  }
                  else if (piVar11 == piVar10 + 4) {
                    puVar3[8] = puVar3 + 4;
                    if (*(code **)(*piVar11 + 0xc) == (code *)&UNK_0c8a4889) {
                      puVar3[4] = 0x2cda6d18;
                      FUN_0c7eb64c(puVar3 + 6,piVar10 + 6);
                    }
                    else {
                      (**(code **)(*piVar11 + 0xc))(piVar11,puVar3 + 4);
                    }
                  }
                  else {
                    if (*(code **)(*piVar11 + 8) == (code *)&UNK_0c8a3d61) {
                      puVar4 = (undefined4 *)FUN_0c689664(0x28);
                      if (puVar4 != (undefined4 *)0x0) {
                        *puVar4 = 0x2cda6d18;
                        FUN_0c7eb64c(puVar4 + 2,piVar11 + 2);
                      }
                    }
                    else {
                      puVar4 = (undefined4 *)(**(code **)(*piVar11 + 8))(piVar11);
                    }
                    puVar3[8] = puVar4;
                  }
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
          puVar2 = (undefined4 *)(**(code **)(*piVar11 + 8))(piVar11);
        }
        puVar1[0x10] = puVar2;
        return puVar1;
      }
      puVar1[0x10] = puVar1 + 0xc;
      if (*(code **)(*piVar11 + 0xc) == (code *)&UNK_0c8a4889) {
        puVar1[0xc] = 0x2cda6d18;
        FUN_0c7eb64c(puVar1 + 0xe,piVar11 + 2);
        return puVar1;
      }
      (**(code **)(*piVar11 + 0xc))(piVar11);
      return puVar1;
    }
    (**(code **)(*piVar10 + 0xc))(piVar10,puVar1 + 8);
    return puVar1;
  }
  if (*(code **)(*piVar11 + 8) == (code *)&UNK_0c8a3d61) {
    puVar2 = (undefined4 *)FUN_0c689664(0x28);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = 0x2cda6d18;
      puVar2[2] = piVar11[2];
      piVar10 = (int *)piVar11[8];
      if (piVar10 == (int *)0x0) {
        puVar2[8] = 0;
        puVar1[8] = puVar2;
        return puVar1;
      }
      if (piVar10 == piVar11 + 4) {
        puVar3 = puVar2 + 4;
        puVar2[8] = puVar3;
        pcVar9 = *(code **)(*piVar10 + 0xc);
        if (pcVar9 == (code *)&UNK_0c8a4889) {
          puVar2[4] = 0x2cda6d18;
          puVar2[6] = piVar10[2];
          piVar11 = (int *)piVar10[8];
          if (piVar11 == (int *)0x0) {
            puVar2[0xc] = 0;
            goto LAB_0c7e7e96;
          }
          if (piVar11 != piVar10 + 4) {
            if (*(code **)(*piVar11 + 8) == (code *)&UNK_0c8a3d61) {
              puVar3 = (undefined4 *)FUN_0c689664(0x28);
              if (puVar3 != (undefined4 *)0x0) {
                *puVar3 = 0x2cda6d18;
                puVar3[2] = piVar11[2];
                piVar10 = (int *)piVar11[8];
                if (piVar10 == (int *)0x0) {
                  puVar3[8] = 0;
                }
                else if (piVar10 == piVar11 + 4) {
                  puVar3[8] = puVar3 + 4;
                  if (*(code **)(*piVar10 + 0xc) == (code *)&UNK_0c8a4889) {
                    puVar3[4] = 0x2cda6d18;
                    FUN_0c7eb64c(puVar3 + 6,piVar11 + 6);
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
                      puVar4[2] = piVar10[2];
                      piVar11 = (int *)piVar10[8];
                      if (piVar11 == (int *)0x0) {
                        puVar4[8] = 0;
                      }
                      else if (piVar11 == piVar10 + 4) {
                        puVar4[8] = puVar4 + 4;
                        if (*(code **)(*piVar11 + 0xc) == (code *)&UNK_0c8a4889) {
                          puVar4[4] = 0x2cda6d18;
                          FUN_0c7eb64c(puVar4 + 6,piVar10 + 6);
                        }
                        else {
                          (**(code **)(*piVar11 + 0xc))(piVar11,puVar4 + 4);
                        }
                      }
                      else {
                        if (*(code **)(*piVar11 + 8) == (code *)&UNK_0c8a3d61) {
                          puVar5 = (undefined4 *)FUN_0c689664(0x28);
                          if (puVar5 != (undefined4 *)0x0) {
                            *puVar5 = 0x2cda6d18;
                            FUN_0c7eb64c(puVar5 + 2,piVar11 + 2);
                          }
                        }
                        else {
                          puVar5 = (undefined4 *)(**(code **)(*piVar11 + 8))(piVar11);
                        }
                        puVar4[8] = puVar5;
                      }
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
              puVar3 = (undefined4 *)(**(code **)(*piVar11 + 8))(piVar11);
            }
            puVar2[0xc] = puVar3;
            goto LAB_0c7e7e96;
          }
          puVar2[0xc] = puVar2 + 8;
          if (*(code **)(*piVar11 + 0xc) != (code *)&UNK_0c8a4889) {
            (**(code **)(*piVar11 + 0xc))(piVar11,puVar2 + 8);
            goto LAB_0c7e7e96;
          }
          puVar2[8] = 0x2cda6d18;
          puVar2[10] = piVar11[2];
          piVar10 = (int *)piVar11[8];
          if (piVar10 == (int *)0x0) {
            puVar2[0x10] = 0;
            goto LAB_0c7e7e96;
          }
          if (piVar10 != piVar11 + 4) {
            if (*(code **)(*piVar10 + 8) == (code *)&UNK_0c8a3d61) {
              puVar3 = (undefined4 *)FUN_0c689664(0x28);
              if (puVar3 != (undefined4 *)0x0) {
                *puVar3 = 0x2cda6d18;
                puVar3[2] = piVar10[2];
                piVar11 = (int *)piVar10[8];
                if (piVar11 == (int *)0x0) {
                  puVar3[8] = 0;
                }
                else if (piVar11 == piVar10 + 4) {
                  puVar3[8] = puVar3 + 4;
                  if (*(code **)(*piVar11 + 0xc) == (code *)&UNK_0c8a4889) {
                    puVar3[4] = 0x2cda6d18;
                    FUN_0c7eb64c(puVar3 + 6,piVar10 + 6);
                  }
                  else {
                    (**(code **)(*piVar11 + 0xc))(piVar11,puVar3 + 4);
                  }
                }
                else {
                  if (*(code **)(*piVar11 + 8) == (code *)&UNK_0c8a3d61) {
                    puVar4 = (undefined4 *)FUN_0c689664(0x28);
                    if (puVar4 != (undefined4 *)0x0) {
                      *puVar4 = 0x2cda6d18;
                      puVar4[2] = piVar11[2];
                      piVar10 = (int *)piVar11[8];
                      if (piVar10 == (int *)0x0) {
                        puVar4[8] = 0;
                      }
                      else if (piVar10 == piVar11 + 4) {
                        puVar4[8] = puVar4 + 4;
                        if (*(code **)(*piVar10 + 0xc) == (code *)&UNK_0c8a4889) {
                          puVar4[4] = 0x2cda6d18;
                          FUN_0c7eb64c(puVar4 + 6,piVar11 + 6);
                        }
                        else {
                          (**(code **)(*piVar10 + 0xc))(piVar10,puVar4 + 4);
                        }
                      }
                      else {
                        if (*(code **)(*piVar10 + 8) == (code *)&UNK_0c8a3d61) {
                          puVar5 = (undefined4 *)FUN_0c689664(0x28);
                          if (puVar5 != (undefined4 *)0x0) {
                            *puVar5 = 0x2cda6d18;
                            FUN_0c7eb64c(puVar5 + 2,piVar10 + 2);
                          }
                        }
                        else {
                          puVar5 = (undefined4 *)(**(code **)(*piVar10 + 8))(piVar10);
                        }
                        puVar4[8] = puVar5;
                      }
                    }
                  }
                  else {
                    puVar4 = (undefined4 *)(**(code **)(*piVar11 + 8))(piVar11);
                  }
                  puVar3[8] = puVar4;
                }
              }
            }
            else {
              puVar3 = (undefined4 *)(**(code **)(*piVar10 + 8))(piVar10);
            }
            puVar2[0x10] = puVar3;
            goto LAB_0c7e7e96;
          }
          puVar3 = puVar2 + 0xc;
          puVar2[0x10] = puVar3;
          pcVar9 = *(code **)(*piVar10 + 0xc);
          if (pcVar9 == (code *)&UNK_0c8a4889) {
            puVar2[0xc] = 0x2cda6d18;
            FUN_0c7eb64c(puVar2 + 0xe,piVar11 + 6);
            goto LAB_0c7e7e96;
          }
        }
        (*pcVar9)(piVar10,puVar3);
      }
      else {
        if (*(code **)(*piVar10 + 8) == (code *)&UNK_0c8a3d61) {
          puVar3 = (undefined4 *)FUN_0c689664(0x28);
          if (puVar3 != (undefined4 *)0x0) {
            *puVar3 = 0x2cda6d18;
            puVar3[2] = piVar10[2];
            piVar11 = (int *)piVar10[8];
            if (piVar11 == (int *)0x0) {
              puVar3[8] = 0;
            }
            else if (piVar11 == piVar10 + 4) {
              puVar3[8] = puVar3 + 4;
              if (*(code **)(*piVar11 + 0xc) == (code *)&UNK_0c8a4889) {
                puVar3[4] = 0x2cda6d18;
                puVar3[6] = piVar11[2];
                piVar7 = (int *)piVar11[8];
                if (piVar7 == (int *)0x0) {
                  puVar3[0xc] = 0;
                }
                else if (piVar7 == piVar11 + 4) {
                  puVar3[0xc] = puVar3 + 8;
                  if (*(code **)(*piVar7 + 0xc) == (code *)&UNK_0c8a4889) {
                    puVar3[8] = 0x2cda6d18;
                    FUN_0c7eb64c(puVar3 + 10,piVar10 + 10);
                  }
                  else {
                    (**(code **)(*piVar7 + 0xc))(piVar7);
                  }
                }
                else {
                  if (*(code **)(*piVar7 + 8) == (code *)&UNK_0c8a3d61) {
                    puVar4 = (undefined4 *)FUN_0c689664(0x28);
                    if (puVar4 != (undefined4 *)0x0) {
                      *puVar4 = 0x2cda6d18;
                      puVar4[2] = piVar7[2];
                      piVar11 = (int *)piVar7[8];
                      if (piVar11 == (int *)0x0) {
                        puVar4[8] = 0;
                      }
                      else if (piVar11 == piVar7 + 4) {
                        puVar4[8] = puVar4 + 4;
                        if (*(code **)(*piVar11 + 0xc) == (code *)&UNK_0c8a4889) {
                          puVar4[4] = 0x2cda6d18;
                          FUN_0c7eb64c(puVar4 + 6,piVar7 + 6);
                        }
                        else {
                          (**(code **)(*piVar11 + 0xc))(piVar11);
                        }
                      }
                      else {
                        if (*(code **)(*piVar11 + 8) == (code *)&UNK_0c8a3d61) {
                          puStack_2c = (undefined4 *)FUN_0c689664(0x28);
                          if (puStack_2c != (undefined4 *)0x0) {
                            *puStack_2c = 0x2cda6d18;
                            puStack_2c[2] = piVar11[2];
                            piVar10 = (int *)piVar11[8];
                            if (piVar10 == (int *)0x0) {
                              puStack_2c[8] = 0;
                            }
                            else if (piVar10 == piVar11 + 4) {
                              puStack_2c[8] = puStack_2c + 4;
                              if (*(code **)(*piVar10 + 0xc) == (code *)&UNK_0c8a4889) {
                                puStack_2c[4] = 0x2cda6d18;
                                FUN_0c7eb64c(puStack_2c + 6,piVar11 + 6);
                              }
                              else {
                                (**(code **)(*piVar10 + 0xc))(piVar10,puStack_2c + 4);
                              }
                            }
                            else {
                              if (*(code **)(*piVar10 + 8) == (code *)&UNK_0c8a3d61) {
                                puVar5 = (undefined4 *)FUN_0c689664(0x28);
                                if (puVar5 != (undefined4 *)0x0) {
                                  *puVar5 = 0x2cda6d18;
                                  FUN_0c7eb64c(puVar5 + 2,piVar10 + 2);
                                }
                              }
                              else {
                                puVar5 = (undefined4 *)(**(code **)(*piVar10 + 8))(piVar10);
                              }
                              puStack_2c[8] = puVar5;
                            }
                          }
                        }
                        else {
                          puStack_2c = (undefined4 *)(**(code **)(*piVar11 + 8))(piVar11);
                        }
                        puVar4[8] = puStack_2c;
                      }
                    }
                  }
                  else {
                    puVar4 = (undefined4 *)(**(code **)(*piVar7 + 8))(piVar7);
                  }
                  puVar3[0xc] = puVar4;
                }
              }
              else {
                (**(code **)(*piVar11 + 0xc))(piVar11,puVar3 + 4);
              }
            }
            else {
              if (*(code **)(*piVar11 + 8) == (code *)&UNK_0c8a3d61) {
                puVar4 = (undefined4 *)FUN_0c689664(0x28);
                if (puVar4 != (undefined4 *)0x0) {
                  *puVar4 = 0x2cda6d18;
                  puVar4[2] = piVar11[2];
                  piVar10 = (int *)piVar11[8];
                  if (piVar10 == (int *)0x0) {
                    puVar4[8] = 0;
                  }
                  else if (piVar10 == piVar11 + 4) {
                    puVar4[8] = puVar4 + 4;
                    if (*(code **)(*piVar10 + 0xc) == (code *)&UNK_0c8a4889) {
                      puVar4[4] = 0x2cda6d18;
                      puVar4[6] = piVar10[2];
                      piVar7 = (int *)piVar10[8];
                      if (piVar7 == (int *)0x0) {
                        puVar4[0xc] = 0;
                      }
                      else if (piVar7 == piVar10 + 4) {
                        puVar4[0xc] = puVar4 + 8;
                        if (*(code **)(*piVar7 + 0xc) == (code *)&UNK_0c8a4889) {
                          puVar4[8] = 0x2cda6d18;
                          FUN_0c7eb64c(puVar4 + 10,piVar11 + 10);
                        }
                        else {
                          (**(code **)(*piVar7 + 0xc))(piVar7);
                        }
                      }
                      else {
                        if (*(code **)(*piVar7 + 8) == (code *)&UNK_0c8a3d61) {
                          puVar5 = (undefined4 *)FUN_0c689664(0x28);
                          if (puVar5 != (undefined4 *)0x0) {
                            *puVar5 = 0x2cda6d18;
                            puVar5[2] = piVar7[2];
                            piVar11 = (int *)piVar7[8];
                            if (piVar11 == (int *)0x0) {
                              puVar5[8] = 0;
                            }
                            else if (piVar11 == piVar7 + 4) {
                              puVar5[8] = puVar5 + 4;
                              if (*(code **)(*piVar11 + 0xc) == (code *)&UNK_0c8a4889) {
                                puVar5[4] = 0x2cda6d18;
                                FUN_0c7eb64c(puVar5 + 6,piVar7 + 6);
                              }
                              else {
                                (**(code **)(*piVar11 + 0xc))(piVar11,puVar5 + 4);
                              }
                            }
                            else {
                              if (*(code **)(*piVar11 + 8) == (code *)&UNK_0c8a3d61) {
                                puStack_2c = (undefined4 *)FUN_0c689664(0x28);
                                if (puStack_2c != (undefined4 *)0x0) {
                                  *puStack_2c = 0x2cda6d18;
                                  puStack_2c[2] = piVar11[2];
                                  piVar10 = (int *)piVar11[8];
                                  if (piVar10 == (int *)0x0) {
                                    puStack_2c[8] = 0;
                                  }
                                  else if (piVar10 == piVar11 + 4) {
                                    puStack_2c[8] = puStack_2c + 4;
                                    if (*(code **)(*piVar10 + 0xc) == (code *)&UNK_0c8a4889) {
                                      puStack_2c[4] = 0x2cda6d18;
                                      FUN_0c7eb64c(puStack_2c + 6,piVar11 + 6);
                                    }
                                    else {
                                      (**(code **)(*piVar10 + 0xc))(piVar10,puStack_2c + 4);
                                    }
                                  }
                                  else {
                                    if (*(code **)(*piVar10 + 8) == (code *)&UNK_0c8a3d61) {
                                      puVar6 = (undefined4 *)FUN_0c689664(0x28);
                                      if (puVar6 != (undefined4 *)0x0) {
                                        *puVar6 = 0x2cda6d18;
                                        FUN_0c7eb64c(puVar6 + 2,piVar10 + 2);
                                      }
                                    }
                                    else {
                                      puVar6 = (undefined4 *)(**(code **)(*piVar10 + 8))(piVar10);
                                    }
                                    puStack_2c[8] = puVar6;
                                  }
                                }
                              }
                              else {
                                puStack_2c = (undefined4 *)(**(code **)(*piVar11 + 8))(piVar11);
                              }
                              puVar5[8] = puStack_2c;
                            }
                          }
                        }
                        else {
                          puVar5 = (undefined4 *)(**(code **)(*piVar7 + 8))(piVar7);
                        }
                        puVar4[0xc] = puVar5;
                      }
                    }
                    else {
                      (**(code **)(*piVar10 + 0xc))(piVar10,puVar4 + 4);
                    }
                  }
                  else {
                    if (*(code **)(*piVar10 + 8) == (code *)&UNK_0c8a3d61) {
                      puVar5 = (undefined4 *)FUN_0c689664(0x28);
                      if (puVar5 != (undefined4 *)0x0) {
                        *puVar5 = 0x2cda6d18;
                        puVar5[2] = piVar10[2];
                        piVar11 = (int *)piVar10[8];
                        if (piVar11 == (int *)0x0) {
                          puVar5[8] = 0;
                        }
                        else if (piVar11 == piVar10 + 4) {
                          puVar5[8] = puVar5 + 4;
                          if (*(code **)(*piVar11 + 0xc) == (code *)&UNK_0c8a4889) {
                            puVar5[4] = 0x2cda6d18;
                            FUN_0c7eb64c(puVar5 + 6,piVar11 + 2);
                          }
                          else {
                            (**(code **)(*piVar11 + 0xc))(piVar11);
                          }
                        }
                        else {
                          if (*(code **)(*piVar11 + 8) == (code *)&UNK_0c8a3d61) {
                            puStack_2c = (undefined4 *)FUN_0c689664(0x28);
                            if (puStack_2c != (undefined4 *)0x0) {
                              *puStack_2c = 0x2cda6d18;
                              puStack_2c[2] = piVar11[2];
                              piVar10 = (int *)piVar11[8];
                              if (piVar10 == (int *)0x0) {
                                puStack_2c[8] = 0;
                              }
                              else if (piVar10 == piVar11 + 4) {
                                puStack_2c[8] = puStack_2c + 4;
                                if (*(code **)(*piVar10 + 0xc) == (code *)&UNK_0c8a4889) {
                                  puStack_2c[4] = 0x2cda6d18;
                                  FUN_0c7eb64c(puStack_2c + 6,piVar11 + 6);
                                }
                                else {
                                  (**(code **)(*piVar10 + 0xc))(piVar10);
                                }
                              }
                              else {
                                if (*(code **)(*piVar10 + 8) == (code *)&UNK_0c8a3d61) {
                                  puStack_30 = (undefined4 *)FUN_0c689664(0x28);
                                  if (puStack_30 != (undefined4 *)0x0) {
                                    *puStack_30 = 0x2cda6d18;
                                    puStack_30[2] = piVar10[2];
                                    piVar11 = (int *)piVar10[8];
                                    if (piVar11 == (int *)0x0) {
                                      puStack_30[8] = 0;
                                    }
                                    else if (piVar11 == piVar10 + 4) {
                                      puStack_30[8] = puStack_30 + 4;
                                      if (*(code **)(*piVar11 + 0xc) == (code *)&UNK_0c8a4889) {
                                        puStack_30[4] = 0x2cda6d18;
                                        FUN_0c7eb64c(puStack_30 + 6,piVar10 + 6);
                                      }
                                      else {
                                        (**(code **)(*piVar11 + 0xc))(piVar11);
                                      }
                                    }
                                    else {
                                      if (*(code **)(*piVar11 + 8) == (code *)&UNK_0c8a3d61) {
                                        puVar6 = (undefined4 *)FUN_0c689664(0x28);
                                        if (puVar6 != (undefined4 *)0x0) {
                                          *puVar6 = 0x2cda6d18;
                                          FUN_0c7eb64c(puVar6 + 2,piVar11 + 2);
                                        }
                                      }
                                      else {
                                        puVar6 = (undefined4 *)(**(code **)(*piVar11 + 8))(piVar11);
                                      }
                                      puStack_30[8] = puVar6;
                                    }
                                  }
                                }
                                else {
                                  puStack_30 = (undefined4 *)(**(code **)(*piVar10 + 8))(piVar10);
                                }
                                puStack_2c[8] = puStack_30;
                              }
                            }
                          }
                          else {
                            puStack_2c = (undefined4 *)(**(code **)(*piVar11 + 8))(piVar11);
                          }
                          puVar5[8] = puStack_2c;
                        }
                      }
                    }
                    else {
                      puVar5 = (undefined4 *)(**(code **)(*piVar10 + 8))(piVar10);
                    }
                    puVar4[8] = puVar5;
                  }
                }
              }
              else {
                puVar4 = (undefined4 *)(**(code **)(*piVar11 + 8))(piVar11);
              }
              puVar3[8] = puVar4;
            }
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
    puVar2 = (undefined4 *)(**(code **)(*piVar11 + 8))(piVar11);
  }
LAB_0c7e7e96:
  puVar1[8] = puVar2;
  return puVar1;
}


