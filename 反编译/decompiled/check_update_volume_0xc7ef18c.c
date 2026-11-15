/* check_update_volume @ 0xc7ef18c */

void check_update_volume(void)

{
  code *pcVar1;
  code *pcVar2;
  code *pcVar3;
  int in_r3;
  code *pcVar4;
  int *piVar5;
  code *unaff_r5;
  code *pcVar6;
  int *piVar7;
  int unaff_r7;
  int *piVar8;
  code *unaff_r8;
  int *piVar9;
  int unaff_r9;
  code *pcVar10;
  int unaff_r11;
  
  *(undefined4 *)(unaff_r9 + 0x20) = *(undefined4 *)(unaff_r7 + 4);
  *(int *)(unaff_r11 + 0x20) = unaff_r9;
  *(int *)(in_r3 + 0x30) = unaff_r11;
  *(int *)(unaff_r7 + 0x20) = in_r3;
  (*unaff_r8)();
  pcVar4 = *(code **)(unaff_r7 + 0x20);
  if (pcVar4 == (code *)(unaff_r7 + 0x10)) {
    pcVar1 = *(code **)(*(int *)(unaff_r7 + 0x10) + 0x10);
    if (pcVar1 == pcRam0c7ee18c) {
      piVar7 = *(int **)(unaff_r7 + 0x30);
      if (piVar7 == (int *)(unaff_r7 + 0x20)) {
        if (pcVar4 == pcVar1) {
          piVar7 = *(int **)(unaff_r7 + 0x40);
          if (piVar7 != (int *)0x0) {
            if (*(code **)(*piVar7 + 0x14) == pcRam0c7ee4c4) {
              piVar5 = (int *)piVar7[8];
              if (piVar5 == piVar7 + 4) {
                if (*(code **)(*piVar5 + 0x10) == pcVar4) {
                  func_0x0c7eb5a8(piVar7 + 6);
                }
                else {
                  (**(code **)(*piVar5 + 0x10))(piVar5);
                }
              }
              else if (piVar5 != (int *)0x0) {
                if (*(code **)(*piVar5 + 0x14) == pcRam0c7ee4c4) {
                  piVar8 = (int *)piVar5[8];
                  if (piVar8 == piVar5 + 4) {
                    if (*(code **)(*piVar8 + 0x10) == pcRam0c7ee18c) {
                      func_0x0c7eb5a8(piVar8 + 2);
                    }
                    else {
                      (**(code **)(*piVar8 + 0x10))(piVar8);
                    }
                  }
                  else if (piVar8 != (int *)0x0) {
                    if (*(code **)(*piVar8 + 0x14) == pcRam0c7ee4c4) {
                      func_0x0c7eb5a8(piVar8 + 2);
                      func_0x0c6888b8(piVar8,0x28);
                    }
                    else {
                      (**(code **)(*piVar8 + 0x14))(piVar8);
                    }
                  }
                  func_0x0c6888b8(piVar5,0x28);
                }
                else {
                  (**(code **)(*piVar5 + 0x14))(piVar5);
                }
              }
              goto code_r0x0c7ee176;
            }
            (**(code **)(*piVar7 + 0x14))(piVar7);
          }
        }
        else {
          (*pcVar4)(piVar7);
        }
      }
      else if (piVar7 != (int *)0x0) {
        pcVar4 = *(code **)(*piVar7 + 0x14);
        if (pcVar4 == pcRam0c7ee190) {
          piVar5 = (int *)piVar7[8];
          if (piVar5 == piVar7 + 4) {
            pcVar6 = *(code **)(*piVar5 + 0x10);
            if (pcVar6 == pcVar1) {
              piVar8 = (int *)piVar5[8];
              if (piVar8 == piVar5 + 4) {
                if (*(code **)(*piVar8 + 0x10) == pcVar6) {
                  func_0x0c7eb5a8(piVar7 + 10);
                }
                else {
                  (**(code **)(*piVar8 + 0x10))(piVar8);
                }
              }
              else if (piVar8 != (int *)0x0) {
                if (*(code **)(*piVar8 + 0x14) == pcVar4) {
                  func_0x0c7eb5a8(piVar8 + 2);
                  func_0x0c6888b8(piVar8,0x28);
                }
                else {
                  (**(code **)(*piVar8 + 0x14))(piVar8);
                }
              }
            }
            else {
              (*pcVar6)(piVar5);
            }
          }
          else if (piVar5 != (int *)0x0) {
            if (*(code **)(*piVar5 + 0x14) == pcVar4) {
              piVar8 = (int *)piVar5[8];
              if (piVar8 == piVar5 + 4) {
                if (*(code **)(*piVar8 + 0x10) == pcVar1) {
                  func_0x0c7eb5a8(piVar8 + 2);
                }
                else {
                  (**(code **)(*piVar8 + 0x10))(piVar8);
                }
              }
              else if (piVar8 != (int *)0x0) {
                if (*(code **)(*piVar8 + 0x14) == pcRam0c7ee190) {
                  piVar9 = (int *)piVar8[8];
                  if (piVar9 == piVar8 + 4) {
                    if (*(code **)(*piVar9 + 0x10) == pcRam0c7ee18c) {
                      func_0x0c7eb5a8(piVar8 + 6);
                    }
                    else {
                      (**(code **)(*piVar9 + 0x10))(piVar9);
                    }
                  }
                  else if (piVar9 != (int *)0x0) {
                    if (*(code **)(*piVar9 + 0x14) == pcRam0c7ee190) {
                      func_0x0c7eb5a8(piVar9 + 2);
                      func_0x0c6888b8(piVar9,0x28);
                    }
                    else {
                      (**(code **)(*piVar9 + 0x14))(piVar9);
                    }
                  }
                  func_0x0c6888b8(piVar8,0x28);
                }
                else {
                  (**(code **)(*piVar8 + 0x14))(piVar8);
                }
              }
              func_0x0c6888b8(piVar5,0x28);
            }
            else {
              (**(code **)(*piVar5 + 0x14))(piVar5);
            }
          }
code_r0x0c7ee176:
          func_0x0c6888b8(piVar7,0x28);
        }
        else {
          (*pcVar4)(piVar7);
        }
      }
    }
    else {
code_r0x0c7ee3aa:
      (*pcVar1)(pcVar4);
    }
  }
  else if (pcVar4 != (code *)0x0) {
    pcVar1 = *(code **)(*(int *)pcVar4 + 0x14);
    if (pcVar1 != pcRam0c7edefc) goto code_r0x0c7ee3aa;
    pcVar6 = *(code **)(pcVar4 + 0x20);
    if (pcVar6 == pcVar4 + 0x10) {
      pcVar2 = *(code **)(*(int *)pcVar6 + 0x10);
      if (pcVar2 == pcRam0c7ee4c8) {
        pcVar3 = *(code **)(pcVar6 + 0x20);
        if (pcVar3 == pcVar6 + 0x10) {
          pcVar10 = *(code **)(*(int *)pcVar3 + 0x10);
          if (pcVar10 == pcVar2) {
            pcVar2 = *(code **)(pcVar3 + 0x20);
            if (pcVar2 == pcVar3 + 0x10) {
              if (*(code **)(*(int *)pcVar2 + 0x10) == pcVar10) {
                func_0x0c7eb5a8(pcVar6 + 0x28);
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
            (*pcVar10)(pcVar3);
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
                pcVar6 = *(code **)(pcVar1 + 0x20);
                if (pcVar6 == pcVar1 + 0x10) {
                  if (*(code **)(*(int *)pcVar6 + 0x10) == pcRam0c7ee4c8) {
                    func_0x0c7eb5a8(pcVar1 + 0x18);
                  }
                  else {
                    (**(code **)(*(int *)pcVar6 + 0x10))(pcVar6);
                  }
                }
                else if (pcVar6 != (code *)0x0) {
                  if (*(code **)(*(int *)pcVar6 + 0x14) == pcRam0c7edefc) {
                    func_0x0c7eb5a8(pcVar6 + 8);
                    func_0x0c6888b8(pcVar6,0x28);
                  }
                  else {
                    (**(code **)(*(int *)pcVar6 + 0x14))(pcVar6);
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
        (*pcVar2)(pcVar6);
      }
    }
    else if (pcVar6 != (code *)0x0) {
      if (*(code **)(*(int *)pcVar6 + 0x14) == pcRam0c7edefc) {
        pcVar1 = *(code **)(pcVar6 + 0x20);
        if (pcVar1 == pcVar6 + 0x10) {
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
                pcVar10 = *(code **)(pcVar2 + 0x20);
                if (pcVar10 == pcVar2 + 0x10) {
                  if (*(code **)(*(int *)pcVar10 + 0x10) == pcVar3) {
                    func_0x0c7eb5a8(pcVar2 + 0x18);
                  }
                  else {
                    (**(code **)(*(int *)pcVar10 + 0x10))(pcVar10);
                  }
                }
                else if (pcVar10 != (code *)0x0) {
                  if (*(code **)(*(int *)pcVar10 + 0x14) == pcRam0c7edefc) {
                    func_0x0c7eb5a8(pcVar10 + 8);
                    func_0x0c6888b8(pcVar10,0x28);
                  }
                  else {
                    (**(code **)(*(int *)pcVar10 + 0x14))(pcVar10);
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
                  pcVar10 = *(code **)(pcVar3 + 0x20);
                  if (pcVar10 == pcVar3 + 0x10) {
                    if (*(code **)(*(int *)pcVar10 + 0x10) == pcRam0c7eee6c) {
                      func_0x0c7eb5a8(pcVar3 + 0x18);
                    }
                    else {
                      (**(code **)(*(int *)pcVar10 + 0x10))(pcVar10);
                    }
                  }
                  else if (pcVar10 != (code *)0x0) {
                    if (*(code **)(*(int *)pcVar10 + 0x14) == pcRam0c7edefc) {
                      func_0x0c7eb5a8(pcVar10 + 8);
                      func_0x0c6888b8(pcVar10,0x28);
                    }
                    else {
                      (**(code **)(*(int *)pcVar10 + 0x14))(pcVar10);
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
        func_0x0c6888b8(pcVar6,0x28);
      }
      else {
        (**(code **)(*(int *)pcVar6 + 0x14))(pcVar6);
      }
    }
    func_0x0c6888b8(pcVar4,0x28);
  }
  pcVar4 = *(code **)(unaff_r7 + 0x40);
  if (pcVar4 == unaff_r5) {
    pcVar1 = *(code **)(*(int *)(unaff_r7 + 0x30) + 0x10);
    if (pcVar1 != pcRam0c7ee18c) {
      (*pcVar1)();
      return;
    }
    pcVar4 = *(code **)(unaff_r7 + 0x50);
    if (pcVar4 != (code *)(unaff_r7 + 0x40)) {
      if (pcVar4 == (code *)0x0) {
        return;
      }
      pcVar6 = *(code **)(*(int *)pcVar4 + 0x14);
      if (pcVar6 != pcRam0c7ee190) {
        (*pcVar6)(pcVar4);
        return;
      }
      pcVar3 = *(code **)(pcVar4 + 0x20);
      if (pcVar3 == pcVar4 + 0x10) {
        pcVar2 = *(code **)(*(int *)pcVar3 + 0x10);
        if (pcVar2 != pcVar1) {
          (*pcVar2)(pcVar3);
          goto code_r0x0c7ee0b8;
        }
        pcVar10 = *(code **)(pcVar3 + 0x20);
        if (pcVar10 == pcVar3 + 0x10) {
          pcVar1 = *(code **)(*(int *)pcVar10 + 0x10);
          if (pcVar1 == pcVar2) {
            func_0x0c7eb5a8(pcVar4 + 0x28);
            goto code_r0x0c7ee0b8;
          }
code_r0x0c7eee38:
          (*pcVar1)(pcVar10);
          goto code_r0x0c7ee0b8;
        }
        if (pcVar10 == (code *)0x0) goto code_r0x0c7ee0b8;
        pcVar2 = *(code **)(*(int *)pcVar10 + 0x14);
        if (pcVar2 != pcVar6) {
code_r0x0c7ee962:
          (*pcVar2)(pcVar10);
          goto code_r0x0c7ee0b8;
        }
code_r0x0c7ee8e4:
        func_0x0c7eb5a8(pcVar10 + 8);
        func_0x0c6888b8(pcVar10,0x28);
        goto code_r0x0c7ee0b8;
      }
      if (pcVar3 == (code *)0x0) goto code_r0x0c7ee0b8;
      pcVar10 = *(code **)(*(int *)pcVar3 + 0x14);
      if (pcVar10 == pcVar6) {
        pcVar6 = *(code **)(pcVar3 + 0x20);
        if (pcVar6 == pcVar3 + 0x10) {
          pcVar2 = *(code **)(*(int *)pcVar6 + 0x10);
          if (pcVar2 == pcVar1) {
            func_0x0c7eb5a8(pcVar6 + 8);
          }
          else {
code_r0x0c7eee1a:
            (*pcVar2)(pcVar6);
          }
        }
        else if (pcVar6 != (code *)0x0) {
          pcVar1 = *(code **)(*(int *)pcVar6 + 0x14);
          if (pcVar1 == pcRam0c7ee190) {
            pcVar1 = *(code **)(pcVar6 + 0x20);
            if (pcVar1 == pcVar6 + 0x10) {
              if (*(code **)(*(int *)pcVar1 + 0x10) == pcRam0c7ee18c) {
                func_0x0c7eb5a8(pcVar6 + 0x18);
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
      (*pcVar10)(pcVar3);
      goto code_r0x0c7ee0b8;
    }
    if (unaff_r5 != pcVar1) {
      (*unaff_r5)(pcVar4);
      return;
    }
    pcVar4 = *(code **)(unaff_r7 + 0x60);
    if (pcVar4 == (code *)0x0) {
      return;
    }
    pcVar1 = *(code **)(*(int *)pcVar4 + 0x14);
    if (pcVar1 != pcRam0c7ee4c4) goto code_r0x0c7ee4d0;
    pcVar6 = *(code **)(pcVar4 + 0x20);
    if (pcVar6 == pcVar4 + 0x10) {
      pcVar2 = *(code **)(*(int *)pcVar6 + 0x10);
      if (pcVar2 == unaff_r5) {
        func_0x0c7eb5a8(pcVar4 + 0x18);
        goto code_r0x0c7ee0b8;
      }
code_r0x0c7eeb6c:
      (*pcVar2)(pcVar6);
      goto code_r0x0c7ee0b8;
    }
    if (pcVar6 == (code *)0x0) goto code_r0x0c7ee0b8;
    if (*(code **)(*(int *)pcVar6 + 0x14) != pcRam0c7ee4c4) {
      (**(code **)(*(int *)pcVar6 + 0x14))(pcVar6);
      goto code_r0x0c7ee0b8;
    }
    pcVar1 = *(code **)(pcVar6 + 0x20);
    if (pcVar1 == pcVar6 + 0x10) {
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
    if (pcVar4 == (code *)0x0) {
      return;
    }
    pcVar1 = *(code **)(*(int *)pcVar4 + 0x14);
    if (pcVar1 != pcRam0c7edefc) {
code_r0x0c7ee4d0:
      (*pcVar1)(pcVar4);
      return;
    }
    pcVar3 = *(code **)(pcVar4 + 0x20);
    if (pcVar3 != pcVar4 + 0x10) {
      if (pcVar3 == (code *)0x0) goto code_r0x0c7ee0b8;
      if (*(code **)(*(int *)pcVar3 + 0x14) != pcRam0c7edefc) {
        (**(code **)(*(int *)pcVar3 + 0x14))(pcVar3);
        goto code_r0x0c7ee0b8;
      }
      pcVar6 = *(code **)(pcVar3 + 0x20);
      if (pcVar6 == pcVar3 + 0x10) {
        pcVar1 = *(code **)(*(int *)pcVar6 + 0x10);
        if (pcVar1 == pcRam0c7ee7a4) {
          pcVar1 = *(code **)(pcVar6 + 0x20);
          if (pcVar1 == pcVar6 + 0x10) {
            pcVar6 = *(code **)(*(int *)pcVar1 + 0x10);
            if (pcVar6 == pcRam0c7ee7a4) {
              pcVar6 = *(code **)(pcVar1 + 0x20);
              if (pcVar6 == pcVar1 + 0x10) {
                pcVar2 = *(code **)(*(int *)pcVar6 + 0x10);
                if (pcVar2 != pcRam0c7ee7a4) goto code_r0x0c7eee1a;
                func_0x0c7eb5a8(pcVar1 + 0x18);
              }
              else if (pcVar6 != (code *)0x0) {
                pcVar1 = *(code **)(*(int *)pcVar6 + 0x14);
                if (pcVar1 != pcRam0c7edefc) goto code_r0x0c7ee994;
                func_0x0c7eb5a8(pcVar6 + 8);
                func_0x0c6888b8(pcVar6,0x28);
              }
            }
            else {
code_r0x0c7eec0a:
              (*pcVar6)(pcVar1);
            }
          }
          else if (pcVar1 != (code *)0x0) {
            pcVar6 = *(code **)(*(int *)pcVar1 + 0x14);
            if (pcVar6 != pcRam0c7edefc) goto code_r0x0c7eec0a;
            pcVar6 = *(code **)(pcVar1 + 0x20);
            if (pcVar6 == pcVar1 + 0x10) {
              if (*(code **)(*(int *)pcVar6 + 0x10) == pcRam0c7ee7a4) {
                func_0x0c7eb5a8(pcVar1 + 0x18);
              }
              else {
                (**(code **)(*(int *)pcVar6 + 0x10))(pcVar6);
              }
            }
            else if (pcVar6 != (code *)0x0) {
              if (*(code **)(*(int *)pcVar6 + 0x14) == pcRam0c7edefc) {
                pcVar2 = *(code **)(pcVar6 + 0x20);
                if (pcVar2 == pcVar6 + 0x10) {
                  if (*(code **)(*(int *)pcVar2 + 0x10) == pcRam0c7ee7a4) {
                    func_0x0c7eb5a8(pcVar6 + 0x18);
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
                func_0x0c6888b8(pcVar6,0x28);
              }
              else {
                (**(code **)(*(int *)pcVar6 + 0x14))(pcVar6);
              }
            }
            func_0x0c6888b8(pcVar1,0x28);
          }
        }
        else {
code_r0x0c7ee9da:
          (*pcVar1)(pcVar6);
        }
      }
      else if (pcVar6 != (code *)0x0) {
        pcVar1 = *(code **)(*(int *)pcVar6 + 0x14);
        if (pcVar1 == pcRam0c7edefc) {
          pcVar1 = *(code **)(pcVar6 + 0x20);
          if (pcVar1 == pcVar6 + 0x10) {
            pcVar2 = *(code **)(*(int *)pcVar1 + 0x10);
            if (pcVar2 == pcRam0c7ee7a4) {
              pcVar10 = *(code **)(pcVar1 + 0x20);
              if (pcVar10 == pcVar1 + 0x10) {
                if (*(code **)(*(int *)pcVar10 + 0x10) == pcVar2) {
                  func_0x0c7eb5a8(pcVar1 + 0x18);
                }
                else {
                  (**(code **)(*(int *)pcVar10 + 0x10))(pcVar10);
                }
              }
              else if (pcVar10 != (code *)0x0) {
                if (*(code **)(*(int *)pcVar10 + 0x14) == pcRam0c7edefc) {
                  func_0x0c7eb5a8(pcVar10 + 8);
                  func_0x0c6888b8(pcVar10,0x28);
                }
                else {
                  (**(code **)(*(int *)pcVar10 + 0x14))(pcVar10);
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
                pcVar10 = *(code **)(pcVar2 + 0x20);
                if (pcVar10 == pcVar2 + 0x10) {
                  if (*(code **)(*(int *)pcVar10 + 0x10) == pcRam0c7eee6c) {
                    func_0x0c7eb5a8(pcVar2 + 0x18);
                  }
                  else {
                    (**(code **)(*(int *)pcVar10 + 0x10))(pcVar10);
                  }
                }
                else if (pcVar10 != (code *)0x0) {
                  if (*(code **)(*(int *)pcVar10 + 0x14) == pcRam0c7edefc) {
                    func_0x0c7eb5a8(pcVar10 + 8);
                    func_0x0c6888b8(pcVar10,0x28);
                  }
                  else {
                    (**(code **)(*(int *)pcVar10 + 0x14))(pcVar10);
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
          func_0x0c6888b8(pcVar6,0x28);
        }
        else {
code_r0x0c7ee994:
          (*pcVar1)(pcVar6);
        }
      }
code_r0x0c7ee0b0:
      func_0x0c6888b8(pcVar3,0x28);
      goto code_r0x0c7ee0b8;
    }
    pcVar10 = *(code **)(*(int *)pcVar3 + 0x10);
    if (pcVar10 != pcRam0c7ee4c8) goto code_r0x0c7ee87a;
    pcVar6 = *(code **)(pcVar3 + 0x20);
    if (pcVar6 == pcVar3 + 0x10) {
      pcVar2 = *(code **)(*(int *)pcVar6 + 0x10);
      if (pcVar2 != pcVar10) goto code_r0x0c7eeb6c;
      pcVar10 = *(code **)(pcVar6 + 0x20);
      if (pcVar10 == pcVar6 + 0x10) {
        pcVar1 = *(code **)(*(int *)pcVar10 + 0x10);
        if (pcVar1 == pcVar2) {
          func_0x0c7eb5a8(pcVar3 + 0x28);
          goto code_r0x0c7ee0b8;
        }
        goto code_r0x0c7eee38;
      }
      if (pcVar10 == (code *)0x0) goto code_r0x0c7ee0b8;
      pcVar2 = *(code **)(*(int *)pcVar10 + 0x14);
      if (pcVar2 != pcVar1) goto code_r0x0c7ee962;
      goto code_r0x0c7ee8e4;
    }
    if (pcVar6 == (code *)0x0) goto code_r0x0c7ee0b8;
    if (*(code **)(*(int *)pcVar6 + 0x14) != pcVar1) {
      (**(code **)(*(int *)pcVar6 + 0x14))(pcVar6);
      goto code_r0x0c7ee0b8;
    }
    pcVar1 = *(code **)(pcVar6 + 0x20);
    if (pcVar1 == pcVar6 + 0x10) {
      pcVar2 = *(code **)(*(int *)pcVar1 + 0x10);
      if (pcVar2 != pcVar10) goto code_r0x0c7eee4a;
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
  func_0x0c6888b8(pcVar6,0x28);
code_r0x0c7ee0b8:
  func_0x0c6888b8(pcVar4,0x28);
  return;
}

