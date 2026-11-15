/* check_update_audio_sw @ 0xc7eb4c8 */

undefined4 check_update_audio_sw(uint param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  code *pcVar2;
  code *unaff_r4;
  code *pcVar3;
  code *pcVar4;
  code *unaff_r6;
  undefined4 *unaff_r7;
  code *pcVar5;
  int unaff_r8;
  code *pcVar6;
  int unaff_r10;
  undefined4 unaff_r11;
  
  (*(code *)((param_1 >> 0x10) << 0x18 | (param_1 >> 0x18) << 0x10 | (param_1 & 0xff) << 8 |
            param_1 >> 8 & 0xfe))(*unaff_r7,param_3);
  *(undefined4 *)(unaff_r10 + 0x20) = unaff_r11;
  *(int *)(unaff_r8 + 0x30) = unaff_r10;
  unaff_r7[10] = unaff_r8;
  (*unaff_r6)();
  pcVar3 = (code *)unaff_r7[6];
  if (pcVar3 == unaff_r4) {
    pcVar1 = *(code **)(unaff_r7[2] + 0x10);
    if (pcVar1 != pcRam0c7eab40) {
      (*pcVar1)();
      return 0;
    }
    pcVar3 = (code *)unaff_r7[10];
    if (pcVar3 == (code *)(unaff_r7 + 6)) {
      if (unaff_r4 != pcVar1) goto code_r0x0c7eae24;
      pcVar3 = (code *)unaff_r7[0xe];
      if (pcVar3 == (code *)0x0) {
        return 0;
      }
      if (*(code **)(*(int *)pcVar3 + 0x14) != pcRam0c7eae30) {
        (**(code **)(*(int *)pcVar3 + 0x14))(pcVar3);
        return 0;
      }
      pcVar1 = *(code **)(pcVar3 + 0x20);
      if (pcVar1 == pcVar3 + 0x10) {
        pcVar2 = *(code **)(*(int *)pcVar1 + 0x10);
        if (pcVar2 == unaff_r4) {
          func_0x0c7eb5a8(pcVar3 + 0x18);
          goto code_r0x0c7ea958;
        }
code_r0x0c7eb208:
        (*pcVar2)(pcVar1);
        goto code_r0x0c7ea958;
      }
      if (pcVar1 == (code *)0x0) goto code_r0x0c7ea958;
      pcVar2 = *(code **)(*(int *)pcVar1 + 0x14);
      if (pcVar2 == pcRam0c7eae30) {
        pcVar2 = *(code **)(pcVar1 + 0x20);
        if (pcVar2 == pcVar1 + 0x10) {
          if (*(code **)(*(int *)pcVar2 + 0x10) == pcRam0c7eab40) {
            func_0x0c7eb5a8(pcVar2 + 8);
          }
          else {
            (**(code **)(*(int *)pcVar2 + 0x10))(pcVar2);
          }
        }
        else if (pcVar2 != (code *)0x0) {
          if (*(code **)(*(int *)pcVar2 + 0x14) == pcRam0c7eae30) {
            func_0x0c7eb5a8(pcVar2 + 8);
            func_0x0c6888b8(pcVar2,0x28);
          }
          else {
            (**(code **)(*(int *)pcVar2 + 0x14))(pcVar2);
          }
        }
        goto code_r0x0c7eaba6;
      }
    }
    else {
      if (pcVar3 == (code *)0x0) {
        return 0;
      }
      unaff_r4 = *(code **)(*(int *)pcVar3 + 0x14);
      if (unaff_r4 != pcRam0c7eab34) {
code_r0x0c7eae24:
        (*unaff_r4)(pcVar3);
        return 0;
      }
      pcVar2 = *(code **)(pcVar3 + 0x20);
      if (pcVar2 != pcVar3 + 0x10) {
        if (pcVar2 == (code *)0x0) goto code_r0x0c7ea958;
        pcVar1 = *(code **)(*(int *)pcVar2 + 0x14);
        if (pcVar1 != pcRam0c7eab34) goto code_r0x0c7eae2a;
        pcVar4 = *(code **)(pcVar2 + 0x20);
        pcVar1 = pcRam0c7eab40;
        if (pcVar4 == pcVar2 + 0x10) {
          pcVar5 = *(code **)(*(int *)pcVar4 + 0x10);
          if (pcVar5 != pcRam0c7eab40) goto code_r0x0c7eafc2;
          pcVar5 = *(code **)(pcVar4 + 0x20);
          if (pcVar5 != pcVar4 + 0x10) goto code_r0x0c7eacc8;
          pcVar6 = *(code **)(*(int *)pcVar5 + 0x10);
          if (pcVar6 != pcRam0c7eab40) goto code_r0x0c7eb0b8;
          pcVar1 = *(code **)(pcVar5 + 0x20);
          if (pcVar1 == pcVar5 + 0x10) {
            if (*(code **)(*(int *)pcVar1 + 0x10) == pcRam0c7eab40) {
              func_0x0c7eb5a8(pcVar4 + 0x28);
            }
            else {
              (**(code **)(*(int *)pcVar1 + 0x10))(pcVar1);
            }
          }
          else if (pcVar1 != (code *)0x0) {
            if (*(code **)(*(int *)pcVar1 + 0x14) == pcRam0c7eab34) {
              func_0x0c7eb5a8(pcVar1 + 8);
              func_0x0c6888b8(pcVar1,0x28);
            }
            else {
              (**(code **)(*(int *)pcVar1 + 0x14))(pcVar1);
            }
          }
        }
        else {
code_r0x0c7eaaf0:
          if (pcVar4 != (code *)0x0) {
            pcVar5 = *(code **)(*(int *)pcVar4 + 0x14);
            if (pcVar5 == pcRam0c7eab34) {
              pcVar5 = *(code **)(pcVar4 + 0x20);
              if (pcVar5 == pcVar4 + 0x10) {
                if (*(code **)(*(int *)pcVar5 + 0x10) == pcVar1) {
                  func_0x0c7eb5a8(pcVar4 + 0x18);
                }
                else {
                  (**(code **)(*(int *)pcVar5 + 0x10))(pcVar5);
                }
              }
              else if (pcVar5 != (code *)0x0) {
                pcVar1 = *(code **)(*(int *)pcVar5 + 0x14);
                if (pcVar1 != pcRam0c7eab34) goto code_r0x0c7eb0a8;
                func_0x0c7eb5a8(pcVar5 + 8);
                func_0x0c6888b8(pcVar5,0x28);
              }
              goto code_r0x0c7ea948;
            }
code_r0x0c7eafc2:
            (*pcVar5)(pcVar4);
          }
        }
code_r0x0c7ea950:
        func_0x0c6888b8(pcVar2,0x28);
        goto code_r0x0c7ea958;
      }
      pcVar4 = *(code **)(*(int *)pcVar2 + 0x10);
      if (pcVar4 != pcVar1) {
        (*pcVar4)(pcVar2);
        goto code_r0x0c7ea958;
      }
      pcVar1 = *(code **)(pcVar2 + 0x20);
      if (pcVar1 == pcVar2 + 0x10) {
        pcVar2 = *(code **)(*(int *)pcVar1 + 0x10);
        if (pcVar2 == pcVar4) {
          func_0x0c7eb5a8(pcVar3 + 0x28);
          goto code_r0x0c7ea958;
        }
        goto code_r0x0c7eb208;
      }
      if (pcVar1 == (code *)0x0) goto code_r0x0c7ea958;
      pcVar2 = *(code **)(*(int *)pcVar1 + 0x14);
      if (pcVar2 == pcRam0c7eab34) {
        pcVar4 = *(code **)(pcVar1 + 0x20);
        pcVar2 = pcRam0c7eab40;
        if (pcVar4 != pcVar1 + 0x10) goto code_r0x0c7eabe2;
        pcVar5 = *(code **)(*(int *)pcVar4 + 0x10);
        if (pcVar5 != pcRam0c7eab40) goto code_r0x0c7eb0b2;
        pcVar2 = *(code **)(pcVar4 + 0x20);
        if (pcVar2 != pcVar4 + 0x10) goto code_r0x0c7ead4e;
        pcVar5 = *(code **)(*(int *)pcVar2 + 0x10);
        if (pcVar5 != pcRam0c7eab40) goto code_r0x0c7eb3ac;
        func_0x0c7eb5a8(pcVar1 + 0x28);
        goto code_r0x0c7eaba6;
      }
    }
    goto code_r0x0c7eafb4;
  }
  if (pcVar3 == (code *)0x0) {
    return 0;
  }
  if (*(code **)(*(int *)pcVar3 + 0x14) != pcRam0c7eab34) {
    (**(code **)(*(int *)pcVar3 + 0x14))(pcVar3);
    return 0;
  }
  pcVar2 = *(code **)(pcVar3 + 0x20);
  if (pcVar2 != pcVar3 + 0x10) {
    if (pcVar2 == (code *)0x0) goto code_r0x0c7ea958;
    if (*(code **)(*(int *)pcVar2 + 0x14) != pcRam0c7eab34) {
      (**(code **)(*(int *)pcVar2 + 0x14))(pcVar2);
      goto code_r0x0c7ea958;
    }
    pcVar4 = *(code **)(pcVar2 + 0x20);
    if (pcVar4 == pcVar2 + 0x10) {
      pcVar5 = *(code **)(*(int *)pcVar4 + 0x10);
      if (pcVar5 != pcRam0c7eae34) goto code_r0x0c7eafc2;
      pcVar5 = *(code **)(pcVar4 + 0x20);
      pcVar1 = pcRam0c7eae34;
      if (pcVar5 == pcVar4 + 0x10) {
        pcVar6 = *(code **)(*(int *)pcVar5 + 0x10);
        if (pcVar6 == pcRam0c7eae34) {
          pcVar4 = *(code **)(pcVar5 + 0x20);
          if (pcVar4 == pcVar5 + 0x10) {
            pcVar1 = *(code **)(*(int *)pcVar4 + 0x10);
            if (pcVar1 != pcRam0c7eae34) goto code_r0x0c7eb356;
            func_0x0c7eb5a8(pcVar5 + 0x18);
          }
          else if (pcVar4 != (code *)0x0) {
            pcVar1 = *(code **)(*(int *)pcVar4 + 0x14);
            if (pcVar1 != pcRam0c7eab34) goto code_r0x0c7eafc8;
            func_0x0c7eb5a8(pcVar4 + 8);
            func_0x0c6888b8(pcVar4,0x28);
          }
        }
        else {
code_r0x0c7eb0b8:
          (*pcVar6)(pcVar5);
        }
      }
      else {
code_r0x0c7eacc8:
        if (pcVar5 != (code *)0x0) {
          pcVar6 = *(code **)(*(int *)pcVar5 + 0x14);
          if (pcVar6 != pcRam0c7eab34) goto code_r0x0c7eb0b8;
          pcVar4 = *(code **)(pcVar5 + 0x20);
          if (pcVar4 == pcVar5 + 0x10) {
            if (*(code **)(*(int *)pcVar4 + 0x10) == pcVar1) {
              func_0x0c7eb5a8(pcVar5 + 0x18);
            }
            else {
              (**(code **)(*(int *)pcVar4 + 0x10))(pcVar4);
            }
          }
          else if (pcVar4 != (code *)0x0) {
            if (*(code **)(*(int *)pcVar4 + 0x14) == pcRam0c7eab34) {
              pcVar6 = *(code **)(pcVar4 + 0x20);
              if (pcVar6 == pcVar4 + 0x10) {
                if (*(code **)(*(int *)pcVar6 + 0x10) == pcVar1) {
                  func_0x0c7eb5a8(pcVar4 + 0x18);
                }
                else {
                  (**(code **)(*(int *)pcVar6 + 0x10))(pcVar6);
                }
              }
              else if (pcVar6 != (code *)0x0) {
                if (*(code **)(*(int *)pcVar6 + 0x14) == pcRam0c7eab34) {
                  func_0x0c7eb5a8(pcVar6 + 8);
                  func_0x0c6888b8(pcVar6,0x28);
                }
                else {
                  (**(code **)(*(int *)pcVar6 + 0x14))(pcVar6);
                }
              }
              func_0x0c6888b8(pcVar4,0x28);
            }
            else {
              (**(code **)(*(int *)pcVar4 + 0x14))(pcVar4);
            }
          }
          func_0x0c6888b8(pcVar5,0x28);
        }
      }
    }
    else if (pcVar4 != (code *)0x0) {
      pcVar1 = *(code **)(*(int *)pcVar4 + 0x14);
      if (pcVar1 == pcRam0c7eab34) {
        pcVar5 = *(code **)(pcVar4 + 0x20);
        if (pcVar5 == pcVar4 + 0x10) {
          pcVar1 = *(code **)(*(int *)pcVar5 + 0x10);
          if (pcVar1 == pcRam0c7eae34) {
            pcVar6 = *(code **)(pcVar5 + 0x20);
            if (pcVar6 == pcVar5 + 0x10) {
              if (*(code **)(*(int *)pcVar6 + 0x10) == pcVar1) {
                func_0x0c7eb5a8(pcVar5 + 0x18);
              }
              else {
                (**(code **)(*(int *)pcVar6 + 0x10))(pcVar6);
              }
            }
            else if (pcVar6 != (code *)0x0) {
              if (*(code **)(*(int *)pcVar6 + 0x14) == pcRam0c7eab34) {
                func_0x0c7eb5a8(pcVar6 + 8);
                func_0x0c6888b8(pcVar6,0x28);
              }
              else {
                (**(code **)(*(int *)pcVar6 + 0x14))(pcVar6);
              }
            }
          }
          else {
code_r0x0c7eb0a8:
            (*pcVar1)(pcVar5);
          }
        }
        else if (pcVar5 != (code *)0x0) {
          pcVar1 = *(code **)(*(int *)pcVar5 + 0x14);
          if (pcVar1 != pcRam0c7eab34) goto code_r0x0c7eb0a8;
          pcVar1 = *(code **)(pcVar5 + 0x20);
          if (pcVar1 == pcVar5 + 0x10) {
            if (*(code **)(*(int *)pcVar1 + 0x10) == pcRam0c7eb144) {
              func_0x0c7eb5a8(pcVar5 + 0x18);
            }
            else {
              (**(code **)(*(int *)pcVar1 + 0x10))(pcVar1);
            }
          }
          else if (pcVar1 != (code *)0x0) {
            if (*(code **)(*(int *)pcVar1 + 0x14) == pcRam0c7eab34) {
              pcVar6 = *(code **)(pcVar1 + 0x20);
              if (pcVar6 == pcVar1 + 0x10) {
                if (*(code **)(*(int *)pcVar6 + 0x10) == pcRam0c7eb4d4) {
                  func_0x0c7eb5a8(pcVar1 + 0x18);
                }
                else {
                  (**(code **)(*(int *)pcVar6 + 0x10))(pcVar6);
                }
              }
              else if (pcVar6 != (code *)0x0) {
                if (*(code **)(*(int *)pcVar6 + 0x14) == pcRam0c7eab34) {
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
          func_0x0c6888b8(pcVar5,0x28);
        }
code_r0x0c7ea948:
        func_0x0c6888b8(pcVar4,0x28);
      }
      else {
code_r0x0c7eafc8:
        (*pcVar1)(pcVar4);
      }
    }
    goto code_r0x0c7ea950;
  }
  pcVar1 = *(code **)(*(int *)pcVar2 + 0x10);
  if (pcVar1 == pcRam0c7eae34) {
    pcVar1 = *(code **)(pcVar2 + 0x20);
    if (pcVar1 == pcVar2 + 0x10) {
      pcVar2 = *(code **)(*(int *)pcVar1 + 0x10);
      if (pcVar2 == pcRam0c7eae34) {
        pcVar2 = *(code **)(pcVar1 + 0x20);
        if (pcVar2 == pcVar1 + 0x10) {
          pcVar1 = *(code **)(*(int *)pcVar2 + 0x10);
          if (pcVar1 == pcRam0c7eae34) {
            pcVar1 = *(code **)(pcVar2 + 0x20);
            if (pcVar1 != pcVar2 + 0x10) {
              if (pcVar1 != (code *)0x0) {
                if (*(code **)(*(int *)pcVar1 + 0x14) == pcRam0c7eab34) {
                  func_0x0c7eb5a8(pcVar1 + 8);
                  func_0x0c6888b8(pcVar1,0x28);
                }
                else {
                  (**(code **)(*(int *)pcVar1 + 0x14))(pcVar1);
                }
              }
              goto code_r0x0c7ea958;
            }
            pcVar2 = *(code **)(*(int *)pcVar1 + 0x10);
            if (pcVar2 == pcRam0c7eae34) {
              func_0x0c7eb5a8(pcVar1 + 8);
              goto code_r0x0c7ea958;
            }
            goto code_r0x0c7eb208;
          }
        }
        else {
          if (pcVar2 == (code *)0x0) goto code_r0x0c7ea958;
          pcVar1 = *(code **)(*(int *)pcVar2 + 0x14);
          if (pcVar1 == pcRam0c7eab34) {
            pcVar4 = *(code **)(pcVar2 + 0x20);
            pcVar1 = pcRam0c7eae34;
            if (pcVar4 != pcVar2 + 0x10) goto code_r0x0c7eaaf0;
            pcVar1 = *(code **)(*(int *)pcVar4 + 0x10);
            if (pcVar1 == pcRam0c7eae34) {
              func_0x0c7eb5a8(pcVar2 + 0x18);
            }
            else {
code_r0x0c7eb356:
              (*pcVar1)(pcVar4);
            }
            goto code_r0x0c7ea950;
          }
        }
        goto code_r0x0c7eae2a;
      }
    }
    else {
      if (pcVar1 == (code *)0x0) goto code_r0x0c7ea958;
      pcVar2 = *(code **)(*(int *)pcVar1 + 0x14);
      if (pcVar2 == pcRam0c7eab34) {
        pcVar4 = *(code **)(pcVar1 + 0x20);
        pcVar2 = pcRam0c7eae34;
        if (pcVar4 == pcVar1 + 0x10) {
          pcVar5 = *(code **)(*(int *)pcVar4 + 0x10);
          if (pcVar5 == pcRam0c7eae34) {
            pcVar2 = *(code **)(pcVar4 + 0x20);
            if (pcVar2 == pcVar4 + 0x10) {
              pcVar5 = *(code **)(*(int *)pcVar2 + 0x10);
              if (pcVar5 == pcRam0c7eae34) {
                func_0x0c7eb5a8(pcVar4 + 0x18);
              }
              else {
code_r0x0c7eb3ac:
                (*pcVar5)(pcVar2);
              }
            }
            else {
code_r0x0c7ead4e:
              if (pcVar2 != (code *)0x0) {
                if (*(code **)(*(int *)pcVar2 + 0x14) == pcRam0c7eab34) {
                  func_0x0c7eb5a8(pcVar2 + 8);
                  func_0x0c6888b8(pcVar2,0x28);
                }
                else {
                  (**(code **)(*(int *)pcVar2 + 0x14))(pcVar2);
                }
              }
            }
          }
          else {
code_r0x0c7eb0b2:
            (*pcVar5)(pcVar4);
          }
        }
        else {
code_r0x0c7eabe2:
          if (pcVar4 != (code *)0x0) {
            pcVar5 = *(code **)(*(int *)pcVar4 + 0x14);
            if (pcVar5 != pcRam0c7eab34) goto code_r0x0c7eb0b2;
            pcVar5 = *(code **)(pcVar4 + 0x20);
            if (pcVar5 == pcVar4 + 0x10) {
              if (*(code **)(*(int *)pcVar5 + 0x10) == pcVar2) {
                func_0x0c7eb5a8(pcVar4 + 0x18);
              }
              else {
                (**(code **)(*(int *)pcVar5 + 0x10))(pcVar5);
              }
            }
            else if (pcVar5 != (code *)0x0) {
              if (*(code **)(*(int *)pcVar5 + 0x14) == pcRam0c7eab34) {
                pcVar6 = *(code **)(pcVar5 + 0x20);
                if (pcVar6 == pcVar5 + 0x10) {
                  if (*(code **)(*(int *)pcVar6 + 0x10) == pcVar2) {
                    func_0x0c7eb5a8(pcVar5 + 0x18);
                  }
                  else {
                    (**(code **)(*(int *)pcVar6 + 0x10))(pcVar6);
                  }
                }
                else if (pcVar6 != (code *)0x0) {
                  if (*(code **)(*(int *)pcVar6 + 0x14) == pcRam0c7eab34) {
                    func_0x0c7eb5a8(pcVar6 + 8);
                    func_0x0c6888b8(pcVar6,0x28);
                  }
                  else {
                    (**(code **)(*(int *)pcVar6 + 0x14))(pcVar6);
                  }
                }
                func_0x0c6888b8(pcVar5,0x28);
              }
              else {
                (**(code **)(*(int *)pcVar5 + 0x14))(pcVar5);
              }
            }
            func_0x0c6888b8(pcVar4,0x28);
          }
        }
code_r0x0c7eaba6:
        func_0x0c6888b8(pcVar1,0x28);
        goto code_r0x0c7ea958;
      }
    }
code_r0x0c7eafb4:
    (*pcVar2)(pcVar1);
  }
  else {
code_r0x0c7eae2a:
    (*pcVar1)(pcVar2);
  }
code_r0x0c7ea958:
  func_0x0c6888b8(pcVar3,0x28);
  return 0;
}

