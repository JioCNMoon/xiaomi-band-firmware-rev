/* add_obj @ 0xc7ef180 */

void add_obj(undefined4 param_1,undefined4 param_2,code *param_3,undefined4 param_4)

{
  code *pcVar1;
  code *pcVar2;
  code *pcVar3;
  int iVar4;
  code *pcVar5;
  int *piVar6;
  code *unaff_r5;
  code *pcVar7;
  int *piVar8;
  int unaff_r7;
  int *piVar9;
  code *unaff_r8;
  int *piVar10;
  int unaff_r9;
  code *pcVar11;
  int unaff_r11;
  undefined4 in_r12;
  
  *(undefined4 *)(unaff_r7 + 4) = in_r12;
  *(undefined4 *)(unaff_r7 + 0xc) = param_4;
  (*param_3)(*(undefined4 *)(unaff_r7 + 8));
  iVar4 = *(int *)(unaff_r7 + 0xc);
  *(undefined4 *)(unaff_r9 + 0x20) = *(undefined4 *)(unaff_r7 + 4);
  *(int *)(unaff_r11 + 0x20) = unaff_r9;
  *(int *)(iVar4 + 0x30) = unaff_r11;
  *(int *)(unaff_r7 + 0x20) = iVar4;
  (*unaff_r8)();
  pcVar5 = *(code **)(unaff_r7 + 0x20);
  if (pcVar5 == (code *)(unaff_r7 + 0x10)) {
    pcVar1 = *(code **)(*(int *)(unaff_r7 + 0x10) + 0x10);
    if (pcVar1 == pcRam0c7ee18c) {
      piVar8 = *(int **)(unaff_r7 + 0x30);
      if (piVar8 == (int *)(unaff_r7 + 0x20)) {
        if (pcVar5 == pcVar1) {
          piVar8 = *(int **)(unaff_r7 + 0x40);
          if (piVar8 != (int *)0x0) {
            if (*(code **)(*piVar8 + 0x14) == pcRam0c7ee4c4) {
              piVar6 = (int *)piVar8[8];
              if (piVar6 == piVar8 + 4) {
                if (*(code **)(*piVar6 + 0x10) == pcVar5) {
                  func_0x0c7eb5a8(piVar8 + 6);
                }
                else {
                  (**(code **)(*piVar6 + 0x10))(piVar6);
                }
              }
              else if (piVar6 != (int *)0x0) {
                if (*(code **)(*piVar6 + 0x14) == pcRam0c7ee4c4) {
                  piVar9 = (int *)piVar6[8];
                  if (piVar9 == piVar6 + 4) {
                    if (*(code **)(*piVar9 + 0x10) == pcRam0c7ee18c) {
                      func_0x0c7eb5a8(piVar9 + 2);
                    }
                    else {
                      (**(code **)(*piVar9 + 0x10))(piVar9);
                    }
                  }
                  else if (piVar9 != (int *)0x0) {
                    if (*(code **)(*piVar9 + 0x14) == pcRam0c7ee4c4) {
                      func_0x0c7eb5a8(piVar9 + 2);
                      func_0x0c6888b8(piVar9,0x28);
                    }
                    else {
                      (**(code **)(*piVar9 + 0x14))(piVar9);
                    }
                  }
                  func_0x0c6888b8(piVar6,0x28);
                }
                else {
                  (**(code **)(*piVar6 + 0x14))(piVar6);
                }
              }
              goto code_r0x0c7ee176;
            }
            (**(code **)(*piVar8 + 0x14))(piVar8);
          }
        }
        else {
          (*pcVar5)(piVar8);
        }
      }
      else if (piVar8 != (int *)0x0) {
        pcVar5 = *(code **)(*piVar8 + 0x14);
        if (pcVar5 == pcRam0c7ee190) {
          piVar6 = (int *)piVar8[8];
          if (piVar6 == piVar8 + 4) {
            pcVar7 = *(code **)(*piVar6 + 0x10);
            if (pcVar7 == pcVar1) {
              piVar9 = (int *)piVar6[8];
              if (piVar9 == piVar6 + 4) {
                if (*(code **)(*piVar9 + 0x10) == pcVar7) {
                  func_0x0c7eb5a8(piVar8 + 10);
                }
                else {
                  (**(code **)(*piVar9 + 0x10))(piVar9);
                }
              }
              else if (piVar9 != (int *)0x0) {
                if (*(code **)(*piVar9 + 0x14) == pcVar5) {
                  func_0x0c7eb5a8(piVar9 + 2);
                  func_0x0c6888b8(piVar9,0x28);
                }
                else {
                  (**(code **)(*piVar9 + 0x14))(piVar9);
                }
              }
            }
            else {
              (*pcVar7)(piVar6);
            }
          }
          else if (piVar6 != (int *)0x0) {
            if (*(code **)(*piVar6 + 0x14) == pcVar5) {
              piVar9 = (int *)piVar6[8];
              if (piVar9 == piVar6 + 4) {
                if (*(code **)(*piVar9 + 0x10) == pcVar1) {
                  func_0x0c7eb5a8(piVar9 + 2);
                }
                else {
                  (**(code **)(*piVar9 + 0x10))(piVar9);
                }
              }
              else if (piVar9 != (int *)0x0) {
                if (*(code **)(*piVar9 + 0x14) == pcRam0c7ee190) {
                  piVar10 = (int *)piVar9[8];
                  if (piVar10 == piVar9 + 4) {
                    if (*(code **)(*piVar10 + 0x10) == pcRam0c7ee18c) {
                      func_0x0c7eb5a8(piVar9 + 6);
                    }
                    else {
                      (**(code **)(*piVar10 + 0x10))(piVar10);
                    }
                  }
                  else if (piVar10 != (int *)0x0) {
                    if (*(code **)(*piVar10 + 0x14) == pcRam0c7ee190) {
                      func_0x0c7eb5a8(piVar10 + 2);
                      func_0x0c6888b8(piVar10,0x28);
                    }
                    else {
                      (**(code **)(*piVar10 + 0x14))(piVar10);
                    }
                  }
                  func_0x0c6888b8(piVar9,0x28);
                }
                else {
                  (**(code **)(*piVar9 + 0x14))(piVar9);
                }
              }
              func_0x0c6888b8(piVar6,0x28);
            }
            else {
              (**(code **)(*piVar6 + 0x14))(piVar6);
            }
          }
code_r0x0c7ee176:
          func_0x0c6888b8(piVar8,0x28);
        }
        else {
          (*pcVar5)(piVar8);
        }
      }
    }
    else {
code_r0x0c7ee3aa:
      (*pcVar1)(pcVar5);
    }
  }
  else if (pcVar5 != (code *)0x0) {
    pcVar1 = *(code **)(*(int *)pcVar5 + 0x14);
    if (pcVar1 != pcRam0c7edefc) goto code_r0x0c7ee3aa;
    pcVar7 = *(code **)(pcVar5 + 0x20);
    if (pcVar7 == pcVar5 + 0x10) {
      pcVar2 = *(code **)(*(int *)pcVar7 + 0x10);
      if (pcVar2 == pcRam0c7ee4c8) {
        pcVar3 = *(code **)(pcVar7 + 0x20);
        if (pcVar3 == pcVar7 + 0x10) {
          pcVar11 = *(code **)(*(int *)pcVar3 + 0x10);
          if (pcVar11 == pcVar2) {
            pcVar2 = *(code **)(pcVar3 + 0x20);
            if (pcVar2 == pcVar3 + 0x10) {
              if (*(code **)(*(int *)pcVar2 + 0x10) == pcVar11) {
                func_0x0c7eb5a8(pcVar7 + 0x28);
              }
              else {
                (**(code **)(*(int *)pcVar2 + 0x10))(pcVar2);
              }
            }
            else if (pcVar2 != (code *)0x0) {
              if (*(code **)(*(int *)pcVar2 + 0x14) == pcVar1) {
                func_0x0c7eb5a8(pcVar2 + 8);
                func_0x0c6888b8(pcVar2,0x28);
              }
              else {
                (**(code **)(*(int *)pcVar2 + 0x14))(pcVar2);
              }
            }
          }
          else {
            (*pcVar11)(pcVar3);
          }
        }
        else if (pcVar3 != (code *)0x0) {
          if (*(code **)(*(int *)pcVar3 + 0x14) == pcVar1) {
            pcVar1 = *(code **)(pcVar3 + 0x20);
            if (pcVar1 == pcVar3 + 0x10) {
              if (*(code **)(*(int *)pcVar1 + 0x10) == pcVar2) {
                func_0x0c7eb5a8(pcVar1 + 8);
              }
              else {
                (**(code **)(*(int *)pcVar1 + 0x10))(pcVar1);
              }
            }
            else if (pcVar1 != (code *)0x0) {
              if (*(code **)(*(int *)pcVar1 + 0x14) == pcRam0c7edefc) {
                pcVar7 = *(code **)(pcVar1 + 0x20);
                if (pcVar7 == pcVar1 + 0x10) {
                  if (*(code **)(*(int *)pcVar7 + 0x10) == pcRam0c7ee4c8) {
                    func_0x0c7eb5a8(pcVar1 + 0x18);
                  }
                  else {
                    (**(code **)(*(int *)pcVar7 + 0x10))(pcVar7);
                  }
                }
                else if (pcVar7 != (code *)0x0) {
                  if (*(code **)(*(int *)pcVar7 + 0x14) == pcRam0c7edefc) {
                    func_0x0c7eb5a8(pcVar7 + 8);
                    func_0x0c6888b8(pcVar7,0x28);
                  }
                  else {
                    (**(code **)(*(int *)pcVar7 + 0x14))(pcVar7);
                  }
                }
                func_0x0c6888b8(pcVar1,0x28);
              }
              else {
                (**(code **)(*(int *)pcVar1 + 0x14))(pcVar1);
              }
            }
            func_0x0c6888b8(pcVar3,0x28);
          }
          else {
            (**(code **)(*(int *)pcVar3 + 0x14))(pcVar3);
          }
        }
      }
      else {
        (*pcVar2)(pcVar7);
      }
    }
    else if (pcVar7 != (code *)0x0) {
      if (*(code **)(*(int *)pcVar7 + 0x14) == pcRam0c7edefc) {
        pcVar1 = *(code **)(pcVar7 + 0x20);
        if (pcVar1 == pcVar7 + 0x10) {
          if (*(code **)(*(int *)pcVar1 + 0x10) == pcRam0c7ee7a4) {
            pcVar2 = *(code **)(pcVar1 + 0x20);
            if (pcVar2 == pcVar1 + 0x10) {
              pcVar1 = *(code **)(*(int *)pcVar2 + 0x10);
              if (pcVar1 == pcRam0c7ee7a4) {
                pcVar1 = *(code **)(pcVar2 + 0x20);
                if (pcVar1 == pcVar2 + 0x10) {
                  if (*(code **)(*(int *)pcVar1 + 0x10) == pcRam0c7ee7a4) {
                    func_0x0c7eb5a8(pcVar2 + 0x18);
                  }
                  else {
                    (**(code **)(*(int *)pcVar1 + 0x10))(pcVar1);
                  }
                }
                else if (pcVar1 != (code *)0x0) {
                  pcVar2 = *(code **)(*(int *)pcVar1 + 0x14);
                  if (pcVar2 != pcRam0c7edefc) goto code_r0x0c7ee99c;
                  func_0x0c7eb5a8(pcVar1 + 8);
                  func_0x0c6888b8(pcVar1,0x28);
                }
              }
              else {
code_r0x0c7eec12:
                (*pcVar1)(pcVar2);
              }
            }
            else if (pcVar2 != (code *)0x0) {
              pcVar1 = *(code **)(*(int *)pcVar2 + 0x14);
              if (pcVar1 != pcRam0c7edefc) goto code_r0x0c7eec12;
              pcVar1 = *(code **)(pcVar2 + 0x20);
              if (pcVar1 == pcVar2 + 0x10) {
                if (*(code **)(*(int *)pcVar1 + 0x10) == pcRam0c7ee7a4) {
                  func_0x0c7eb5a8(pcVar2 + 0x18);
                }
                else {
                  (**(code **)(*(int *)pcVar1 + 0x10))(pcVar1);
                }
              }
              else if (pcVar1 != (code *)0x0) {
                if (*(code **)(*(int *)pcVar1 + 0x14) == pcRam0c7edefc) {
                  pcVar3 = *(code **)(pcVar1 + 0x20);
                  if (pcVar3 == pcVar1 + 0x10) {
                    if (*(code **)(*(int *)pcVar3 + 0x10) == pcRam0c7ee7a4) {
                      func_0x0c7eb5a8(pcVar1 + 0x18);
                    }
                    else {
                      (**(code **)(*(int *)pcVar3 + 0x10))(pcVar3);
                    }
                  }
                  else if (pcVar3 != (code *)0x0) {
                    if (*(code **)(*(int *)pcVar3 + 0x14) == pcRam0c7edefc) {
                      func_0x0c7eb5a8(pcVar3 + 8);
                      func_0x0c6888b8(pcVar3,0x28);
                    }
                    else {
                      (**(code **)(*(int *)pcVar3 + 0x14))(pcVar3);
                    }
                  }
                  func_0x0c6888b8(pcVar1,0x28);
                }
                else {
                  (**(code **)(*(int *)pcVar1 + 0x14))(pcVar1);
                }
              }
              func_0x0c6888b8(pcVar2,0x28);
            }
          }
          else {
            (**(code **)(*(int *)pcVar1 + 0x10))(pcVar1);
          }
        }
        else if (pcVar1 != (code *)0x0) {
          pcVar2 = *(code **)(*(int *)pcVar1 + 0x14);
          if (pcVar2 == pcRam0c7edefc) {
            pcVar2 = *(code **)(pcVar1 + 0x20);
            if (pcVar2 == pcVar1 + 0x10) {
              pcVar3 = *(code **)(*(int *)pcVar2 + 0x10);
              if (pcVar3 == pcRam0c7ee7a4) {
                pcVar11 = *(code **)(pcVar2 + 0x20);
                if (pcVar11 == pcVar2 + 0x10) {
                  if (*(code **)(*(int *)pcVar11 + 0x10) == pcVar3) {
                    func_0x0c7eb5a8(pcVar2 + 0x18);
                  }
                  else {
                    (**(code **)(*(int *)pcVar11 + 0x10))(pcVar11);
                  }
                }
                else if (pcVar11 != (code *)0x0) {
                  if (*(code **)(*(int *)pcVar11 + 0x14) == pcRam0c7edefc) {
                    func_0x0c7eb5a8(pcVar11 + 8);
                    func_0x0c6888b8(pcVar11,0x28);
                  }
                  else {
                    (**(code **)(*(int *)pcVar11 + 0x14))(pcVar11);
                  }
                }
              }
              else {
code_r0x0c7eeac4:
                (*pcVar3)(pcVar2);
              }
            }
            else if (pcVar2 != (code *)0x0) {
              pcVar3 = *(code **)(*(int *)pcVar2 + 0x14);
              if (pcVar3 != pcRam0c7edefc) goto code_r0x0c7eeac4;
              pcVar3 = *(code **)(pcVar2 + 0x20);
              if (pcVar3 == pcVar2 + 0x10) {
                if (*(code **)(*(int *)pcVar3 + 0x10) == pcRam0c7eee6c) {
                  func_0x0c7eb5a8(pcVar2 + 0x18);
                }
                else {
                  (**(code **)(*(int *)pcVar3 + 0x10))(pcVar3);
                }
              }
              else if (pcVar3 != (code *)0x0) {
                if (*(code **)(*(int *)pcVar3 + 0x14) == pcRam0c7edefc) {
                  pcVar11 = *(code **)(pcVar3 + 0x20);
                  if (pcVar11 == pcVar3 + 0x10) {
                    if (*(code **)(*(int *)pcVar11 + 0x10) == pcRam0c7eee6c) {
                      func_0x0c7eb5a8(pcVar3 + 0x18);
                    }
                    else {
                      (**(code **)(*(int *)pcVar11 + 0x10))(pcVar11);
                    }
                  }
                  else if (pcVar11 != (code *)0x0) {
                    if (*(code **)(*(int *)pcVar11 + 0x14) == pcRam0c7edefc) {
                      func_0x0c7eb5a8(pcVar11 + 8);
                      func_0x0c6888b8(pcVar11,0x28);
                    }
                    else {
                      (**(code **)(*(int *)pcVar11 + 0x14))(pcVar11);
                    }
                  }
                  func_0x0c6888b8(pcVar3,0x28);
                }
                else {
                  (**(code **)(*(int *)pcVar3 + 0x14))(pcVar3);
                }
              }
              func_0x0c6888b8(pcVar2,0x28);
            }
            func_0x0c6888b8(pcVar1,0x28);
          }
          else {
code_r0x0c7ee99c:
            (*pcVar2)(pcVar1);
          }
        }
        func_0x0c6888b8(pcVar7,0x28);
      }
      else {
        (**(code **)(*(int *)pcVar7 + 0x14))(pcVar7);
      }
    }
    func_0x0c6888b8(pcVar5,0x28);
  }
  pcVar5 = *(code **)(unaff_r7 + 0x40);
  if (pcVar5 == unaff_r5) {
    pcVar1 = *(code **)(*(int *)(unaff_r7 + 0x30) + 0x10);
    if (pcVar1 != pcRam0c7ee18c) {
      (*pcVar1)();
      return;
    }
    pcVar5 = *(code **)(unaff_r7 + 0x50);
    if (pcVar5 != (code *)(unaff_r7 + 0x40)) {
      if (pcVar5 == (code *)0x0) {
        return;
      }
      pcVar7 = *(code **)(*(int *)pcVar5 + 0x14);
      if (pcVar7 != pcRam0c7ee190) {
        (*pcVar7)(pcVar5);
        return;
      }
      pcVar3 = *(code **)(pcVar5 + 0x20);
      if (pcVar3 == pcVar5 + 0x10) {
        pcVar2 = *(code **)(*(int *)pcVar3 + 0x10);
        if (pcVar2 != pcVar1) {
          (*pcVar2)(pcVar3);
          goto code_r0x0c7ee0b8;
        }
        pcVar11 = *(code **)(pcVar3 + 0x20);
        if (pcVar11 == pcVar3 + 0x10) {
          pcVar1 = *(code **)(*(int *)pcVar11 + 0x10);
          if (pcVar1 == pcVar2) {
            func_0x0c7eb5a8(pcVar5 + 0x28);
            goto code_r0x0c7ee0b8;
          }
code_r0x0c7eee38:
          (*pcVar1)(pcVar11);
          goto code_r0x0c7ee0b8;
        }
        if (pcVar11 == (code *)0x0) goto code_r0x0c7ee0b8;
        pcVar2 = *(code **)(*(int *)pcVar11 + 0x14);
        if (pcVar2 != pcVar7) {
code_r0x0c7ee962:
          (*pcVar2)(pcVar11);
          goto code_r0x0c7ee0b8;
        }
code_r0x0c7ee8e4:
        func_0x0c7eb5a8(pcVar11 + 8);
        func_0x0c6888b8(pcVar11,0x28);
        goto code_r0x0c7ee0b8;
      }
      if (pcVar3 == (code *)0x0) goto code_r0x0c7ee0b8;
      pcVar11 = *(code **)(*(int *)pcVar3 + 0x14);
      if (pcVar11 == pcVar7) {
        pcVar7 = *(code **)(pcVar3 + 0x20);
        if (pcVar7 == pcVar3 + 0x10) {
          pcVar2 = *(code **)(*(int *)pcVar7 + 0x10);
          if (pcVar2 == pcVar1) {
            func_0x0c7eb5a8(pcVar7 + 8);
          }
          else {
code_r0x0c7eee1a:
            (*pcVar2)(pcVar7);
          }
        }
        else if (pcVar7 != (code *)0x0) {
          pcVar1 = *(code **)(*(int *)pcVar7 + 0x14);
          if (pcVar1 == pcRam0c7ee190) {
            pcVar1 = *(code **)(pcVar7 + 0x20);
            if (pcVar1 == pcVar7 + 0x10) {
              if (*(code **)(*(int *)pcVar1 + 0x10) == pcRam0c7ee18c) {
                func_0x0c7eb5a8(pcVar7 + 0x18);
              }
              else {
                (**(code **)(*(int *)pcVar1 + 0x10))(pcVar1);
              }
            }
            else if (pcVar1 != (code *)0x0) {
              pcVar2 = *(code **)(*(int *)pcVar1 + 0x14);
              if (pcVar2 != pcRam0c7ee190) goto code_r0x0c7eeab6;
              func_0x0c7eb5a8(pcVar1 + 8);
              func_0x0c6888b8(pcVar1,0x28);
            }
            goto code_r0x0c7ee0a8;
          }
          goto code_r0x0c7ee9da;
        }
        goto code_r0x0c7ee0b0;
      }
code_r0x0c7ee87a:
      (*pcVar11)(pcVar3);
      goto code_r0x0c7ee0b8;
    }
    if (unaff_r5 != pcVar1) {
      (*unaff_r5)(pcVar5);
      return;
    }
    pcVar5 = *(code **)(unaff_r7 + 0x60);
    if (pcVar5 == (code *)0x0) {
      return;
    }
    pcVar1 = *(code **)(*(int *)pcVar5 + 0x14);
    if (pcVar1 != pcRam0c7ee4c4) goto code_r0x0c7ee4d0;
    pcVar7 = *(code **)(pcVar5 + 0x20);
    if (pcVar7 == pcVar5 + 0x10) {
      pcVar2 = *(code **)(*(int *)pcVar7 + 0x10);
      if (pcVar2 == unaff_r5) {
        func_0x0c7eb5a8(pcVar5 + 0x18);
        goto code_r0x0c7ee0b8;
      }
code_r0x0c7eeb6c:
      (*pcVar2)(pcVar7);
      goto code_r0x0c7ee0b8;
    }
    if (pcVar7 == (code *)0x0) goto code_r0x0c7ee0b8;
    if (*(code **)(*(int *)pcVar7 + 0x14) != pcRam0c7ee4c4) {
      (**(code **)(*(int *)pcVar7 + 0x14))(pcVar7);
      goto code_r0x0c7ee0b8;
    }
    pcVar1 = *(code **)(pcVar7 + 0x20);
    if (pcVar1 == pcVar7 + 0x10) {
      pcVar2 = *(code **)(*(int *)pcVar1 + 0x10);
      if (pcVar2 == pcRam0c7ee18c) goto code_r0x0c7eea00;
code_r0x0c7eee4a:
      (*pcVar2)(pcVar1);
    }
    else if (pcVar1 != (code *)0x0) {
      if (*(code **)(*(int *)pcVar1 + 0x14) == pcRam0c7ee4c4) {
        func_0x0c7eb5a8(pcVar1 + 8);
        func_0x0c6888b8(pcVar1,0x28);
      }
      else {
        (**(code **)(*(int *)pcVar1 + 0x14))(pcVar1);
      }
    }
  }
  else {
    if (pcVar5 == (code *)0x0) {
      return;
    }
    pcVar1 = *(code **)(*(int *)pcVar5 + 0x14);
    if (pcVar1 != pcRam0c7edefc) {
code_r0x0c7ee4d0:
      (*pcVar1)(pcVar5);
      return;
    }
    pcVar3 = *(code **)(pcVar5 + 0x20);
    if (pcVar3 != pcVar5 + 0x10) {
      if (pcVar3 == (code *)0x0) goto code_r0x0c7ee0b8;
      if (*(code **)(*(int *)pcVar3 + 0x14) != pcRam0c7edefc) {
        (**(code **)(*(int *)pcVar3 + 0x14))(pcVar3);
        goto code_r0x0c7ee0b8;
      }
      pcVar7 = *(code **)(pcVar3 + 0x20);
      if (pcVar7 == pcVar3 + 0x10) {
        pcVar1 = *(code **)(*(int *)pcVar7 + 0x10);
        if (pcVar1 == pcRam0c7ee7a4) {
          pcVar1 = *(code **)(pcVar7 + 0x20);
          if (pcVar1 == pcVar7 + 0x10) {
            pcVar7 = *(code **)(*(int *)pcVar1 + 0x10);
            if (pcVar7 == pcRam0c7ee7a4) {
              pcVar7 = *(code **)(pcVar1 + 0x20);
              if (pcVar7 == pcVar1 + 0x10) {
                pcVar2 = *(code **)(*(int *)pcVar7 + 0x10);
                if (pcVar2 != pcRam0c7ee7a4) goto code_r0x0c7eee1a;
                func_0x0c7eb5a8(pcVar1 + 0x18);
              }
              else if (pcVar7 != (code *)0x0) {
                pcVar1 = *(code **)(*(int *)pcVar7 + 0x14);
                if (pcVar1 != pcRam0c7edefc) goto code_r0x0c7ee994;
                func_0x0c7eb5a8(pcVar7 + 8);
                func_0x0c6888b8(pcVar7,0x28);
              }
            }
            else {
code_r0x0c7eec0a:
              (*pcVar7)(pcVar1);
            }
          }
          else if (pcVar1 != (code *)0x0) {
            pcVar7 = *(code **)(*(int *)pcVar1 + 0x14);
            if (pcVar7 != pcRam0c7edefc) goto code_r0x0c7eec0a;
            pcVar7 = *(code **)(pcVar1 + 0x20);
            if (pcVar7 == pcVar1 + 0x10) {
              if (*(code **)(*(int *)pcVar7 + 0x10) == pcRam0c7ee7a4) {
                func_0x0c7eb5a8(pcVar1 + 0x18);
              }
              else {
                (**(code **)(*(int *)pcVar7 + 0x10))(pcVar7);
              }
            }
            else if (pcVar7 != (code *)0x0) {
              if (*(code **)(*(int *)pcVar7 + 0x14) == pcRam0c7edefc) {
                pcVar2 = *(code **)(pcVar7 + 0x20);
                if (pcVar2 == pcVar7 + 0x10) {
                  if (*(code **)(*(int *)pcVar2 + 0x10) == pcRam0c7ee7a4) {
                    func_0x0c7eb5a8(pcVar7 + 0x18);
                  }
                  else {
                    (**(code **)(*(int *)pcVar2 + 0x10))(pcVar2);
                  }
                }
                else if (pcVar2 != (code *)0x0) {
                  if (*(code **)(*(int *)pcVar2 + 0x14) == pcRam0c7edefc) {
                    func_0x0c7eb5a8(pcVar2 + 8);
                    func_0x0c6888b8(pcVar2,0x28);
                  }
                  else {
                    (**(code **)(*(int *)pcVar2 + 0x14))(pcVar2);
                  }
                }
                func_0x0c6888b8(pcVar7,0x28);
              }
              else {
                (**(code **)(*(int *)pcVar7 + 0x14))(pcVar7);
              }
            }
            func_0x0c6888b8(pcVar1,0x28);
          }
        }
        else {
code_r0x0c7ee9da:
          (*pcVar1)(pcVar7);
        }
      }
      else if (pcVar7 != (code *)0x0) {
        pcVar1 = *(code **)(*(int *)pcVar7 + 0x14);
        if (pcVar1 == pcRam0c7edefc) {
          pcVar1 = *(code **)(pcVar7 + 0x20);
          if (pcVar1 == pcVar7 + 0x10) {
            pcVar2 = *(code **)(*(int *)pcVar1 + 0x10);
            if (pcVar2 == pcRam0c7ee7a4) {
              pcVar11 = *(code **)(pcVar1 + 0x20);
              if (pcVar11 == pcVar1 + 0x10) {
                if (*(code **)(*(int *)pcVar11 + 0x10) == pcVar2) {
                  func_0x0c7eb5a8(pcVar1 + 0x18);
                }
                else {
                  (**(code **)(*(int *)pcVar11 + 0x10))(pcVar11);
                }
              }
              else if (pcVar11 != (code *)0x0) {
                if (*(code **)(*(int *)pcVar11 + 0x14) == pcRam0c7edefc) {
                  func_0x0c7eb5a8(pcVar11 + 8);
                  func_0x0c6888b8(pcVar11,0x28);
                }
                else {
                  (**(code **)(*(int *)pcVar11 + 0x14))(pcVar11);
                }
              }
            }
            else {
code_r0x0c7eeab6:
              (*pcVar2)(pcVar1);
            }
          }
          else if (pcVar1 != (code *)0x0) {
            pcVar2 = *(code **)(*(int *)pcVar1 + 0x14);
            if (pcVar2 != pcRam0c7edefc) goto code_r0x0c7eeab6;
            pcVar2 = *(code **)(pcVar1 + 0x20);
            if (pcVar2 == pcVar1 + 0x10) {
              if (*(code **)(*(int *)pcVar2 + 0x10) == pcRam0c7eee6c) {
                func_0x0c7eb5a8(pcVar1 + 0x18);
              }
              else {
                (**(code **)(*(int *)pcVar2 + 0x10))(pcVar2);
              }
            }
            else if (pcVar2 != (code *)0x0) {
              if (*(code **)(*(int *)pcVar2 + 0x14) == pcRam0c7edefc) {
                pcVar11 = *(code **)(pcVar2 + 0x20);
                if (pcVar11 == pcVar2 + 0x10) {
                  if (*(code **)(*(int *)pcVar11 + 0x10) == pcRam0c7eee6c) {
                    func_0x0c7eb5a8(pcVar2 + 0x18);
                  }
                  else {
                    (**(code **)(*(int *)pcVar11 + 0x10))(pcVar11);
                  }
                }
                else if (pcVar11 != (code *)0x0) {
                  if (*(code **)(*(int *)pcVar11 + 0x14) == pcRam0c7edefc) {
                    func_0x0c7eb5a8(pcVar11 + 8);
                    func_0x0c6888b8(pcVar11,0x28);
                  }
                  else {
                    (**(code **)(*(int *)pcVar11 + 0x14))(pcVar11);
                  }
                }
                func_0x0c6888b8(pcVar2,0x28);
              }
              else {
                (**(code **)(*(int *)pcVar2 + 0x14))(pcVar2);
              }
            }
            func_0x0c6888b8(pcVar1,0x28);
          }
code_r0x0c7ee0a8:
          func_0x0c6888b8(pcVar7,0x28);
        }
        else {
code_r0x0c7ee994:
          (*pcVar1)(pcVar7);
        }
      }
code_r0x0c7ee0b0:
      func_0x0c6888b8(pcVar3,0x28);
      goto code_r0x0c7ee0b8;
    }
    pcVar11 = *(code **)(*(int *)pcVar3 + 0x10);
    if (pcVar11 != pcRam0c7ee4c8) goto code_r0x0c7ee87a;
    pcVar7 = *(code **)(pcVar3 + 0x20);
    if (pcVar7 == pcVar3 + 0x10) {
      pcVar2 = *(code **)(*(int *)pcVar7 + 0x10);
      if (pcVar2 != pcVar11) goto code_r0x0c7eeb6c;
      pcVar11 = *(code **)(pcVar7 + 0x20);
      if (pcVar11 == pcVar7 + 0x10) {
        pcVar1 = *(code **)(*(int *)pcVar11 + 0x10);
        if (pcVar1 == pcVar2) {
          func_0x0c7eb5a8(pcVar3 + 0x28);
          goto code_r0x0c7ee0b8;
        }
        goto code_r0x0c7eee38;
      }
      if (pcVar11 == (code *)0x0) goto code_r0x0c7ee0b8;
      pcVar2 = *(code **)(*(int *)pcVar11 + 0x14);
      if (pcVar2 != pcVar1) goto code_r0x0c7ee962;
      goto code_r0x0c7ee8e4;
    }
    if (pcVar7 == (code *)0x0) goto code_r0x0c7ee0b8;
    if (*(code **)(*(int *)pcVar7 + 0x14) != pcVar1) {
      (**(code **)(*(int *)pcVar7 + 0x14))(pcVar7);
      goto code_r0x0c7ee0b8;
    }
    pcVar1 = *(code **)(pcVar7 + 0x20);
    if (pcVar1 == pcVar7 + 0x10) {
      pcVar2 = *(code **)(*(int *)pcVar1 + 0x10);
      if (pcVar2 != pcVar11) goto code_r0x0c7eee4a;
code_r0x0c7eea00:
      func_0x0c7eb5a8(pcVar1 + 8);
    }
    else if (pcVar1 != (code *)0x0) {
      if (*(code **)(*(int *)pcVar1 + 0x14) == pcRam0c7edefc) {
        pcVar2 = *(code **)(pcVar1 + 0x20);
        if (pcVar2 == pcVar1 + 0x10) {
          if (*(code **)(*(int *)pcVar2 + 0x10) == pcRam0c7ee4c8) {
            func_0x0c7eb5a8(pcVar1 + 0x18);
          }
          else {
            (**(code **)(*(int *)pcVar2 + 0x10))(pcVar2);
          }
        }
        else if (pcVar2 != (code *)0x0) {
          if (*(code **)(*(int *)pcVar2 + 0x14) == pcRam0c7edefc) {
            func_0x0c7eb5a8(pcVar2 + 8);
            func_0x0c6888b8(pcVar2,0x28);
          }
          else {
            (**(code **)(*(int *)pcVar2 + 0x14))(pcVar2);
          }
        }
        func_0x0c6888b8(pcVar1,0x28);
      }
      else {
        (**(code **)(*(int *)pcVar1 + 0x14))(pcVar1);
      }
    }
  }
  func_0x0c6888b8(pcVar7,0x28);
code_r0x0c7ee0b8:
  func_0x0c6888b8(pcVar5,0x28);
  return;
}

