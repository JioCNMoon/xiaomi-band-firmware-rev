/* update_snap_audio_sw @ 0xc7eb4a0 */

undefined4 update_snap_audio_sw(void)

{
  undefined4 uVar1;
  code *pcVar2;
  code *in_r3;
  code *pcVar3;
  code *unaff_r4;
  code *pcVar4;
  code *pcVar5;
  code *unaff_r6;
  int unaff_r7;
  code *pcVar6;
  int unaff_r8;
  code *pcVar7;
  int unaff_r10;
  
  uVar1 = (*in_r3)((int)(short)((ushort)(((uint)unaff_r6 & 0xff) << 8) |
                               (ushort)((uint)unaff_r6 >> 8) & 0xff));
  *(undefined4 *)(unaff_r8 + 0x20) = uVar1;
  *(int *)(unaff_r10 + 0x20) = unaff_r8;
  *(int *)(unaff_r7 + 0x38) = unaff_r10;
  (*unaff_r6)();
  pcVar4 = *(code **)(unaff_r7 + 0x18);
  if (pcVar4 == unaff_r4) {
    pcVar2 = *(code **)(*(int *)(unaff_r7 + 8) + 0x10);
    if (pcVar2 != pcRam0c7eab40) {
      (*pcVar2)();
      return 0;
    }
    pcVar4 = *(code **)(unaff_r7 + 0x28);
    if (pcVar4 == (code *)(unaff_r7 + 0x18)) {
      if (unaff_r4 != pcVar2) goto code_r0x0c7eae24;
      pcVar4 = *(code **)(unaff_r7 + 0x38);
      if (pcVar4 == (code *)0x0) {
        return 0;
      }
      if (*(code **)(*(int *)pcVar4 + 0x14) != pcRam0c7eae30) {
        (**(code **)(*(int *)pcVar4 + 0x14))(pcVar4);
        return 0;
      }
      pcVar2 = *(code **)(pcVar4 + 0x20);
      if (pcVar2 == pcVar4 + 0x10) {
        pcVar3 = *(code **)(*(int *)pcVar2 + 0x10);
        if (pcVar3 == unaff_r4) {
          func_0x0c7eb5a8(pcVar4 + 0x18);
          goto code_r0x0c7ea958;
        }
code_r0x0c7eb208:
        (*pcVar3)(pcVar2);
        goto code_r0x0c7ea958;
      }
      if (pcVar2 == (code *)0x0) goto code_r0x0c7ea958;
      pcVar3 = *(code **)(*(int *)pcVar2 + 0x14);
      if (pcVar3 == pcRam0c7eae30) {
        pcVar3 = *(code **)(pcVar2 + 0x20);
        if (pcVar3 == pcVar2 + 0x10) {
          if (*(code **)(*(int *)pcVar3 + 0x10) == pcRam0c7eab40) {
            func_0x0c7eb5a8(pcVar3 + 8);
          }
          else {
            (**(code **)(*(int *)pcVar3 + 0x10))(pcVar3);
          }
        }
        else if (pcVar3 != (code *)0x0) {
          if (*(code **)(*(int *)pcVar3 + 0x14) == pcRam0c7eae30) {
            func_0x0c7eb5a8(pcVar3 + 8);
            func_0x0c6888b8(pcVar3,0x28);
          }
          else {
            (**(code **)(*(int *)pcVar3 + 0x14))(pcVar3);
          }
        }
        goto code_r0x0c7eaba6;
      }
    }
    else {
      if (pcVar4 == (code *)0x0) {
        return 0;
      }
      unaff_r4 = *(code **)(*(int *)pcVar4 + 0x14);
      if (unaff_r4 != pcRam0c7eab34) {
code_r0x0c7eae24:
        (*unaff_r4)(pcVar4);
        return 0;
      }
      pcVar3 = *(code **)(pcVar4 + 0x20);
      if (pcVar3 != pcVar4 + 0x10) {
        if (pcVar3 == (code *)0x0) goto code_r0x0c7ea958;
        pcVar2 = *(code **)(*(int *)pcVar3 + 0x14);
        if (pcVar2 != pcRam0c7eab34) goto code_r0x0c7eae2a;
        pcVar5 = *(code **)(pcVar3 + 0x20);
        pcVar2 = pcRam0c7eab40;
        if (pcVar5 == pcVar3 + 0x10) {
          pcVar6 = *(code **)(*(int *)pcVar5 + 0x10);
          if (pcVar6 != pcRam0c7eab40) goto code_r0x0c7eafc2;
          pcVar6 = *(code **)(pcVar5 + 0x20);
          if (pcVar6 != pcVar5 + 0x10) goto code_r0x0c7eacc8;
          pcVar7 = *(code **)(*(int *)pcVar6 + 0x10);
          if (pcVar7 != pcRam0c7eab40) goto code_r0x0c7eb0b8;
          pcVar2 = *(code **)(pcVar6 + 0x20);
          if (pcVar2 == pcVar6 + 0x10) {
            if (*(code **)(*(int *)pcVar2 + 0x10) == pcRam0c7eab40) {
              func_0x0c7eb5a8(pcVar5 + 0x28);
            }
            else {
              (**(code **)(*(int *)pcVar2 + 0x10))(pcVar2);
            }
          }
          else if (pcVar2 != (code *)0x0) {
            if (*(code **)(*(int *)pcVar2 + 0x14) == pcRam0c7eab34) {
              func_0x0c7eb5a8(pcVar2 + 8);
              func_0x0c6888b8(pcVar2,0x28);
            }
            else {
              (**(code **)(*(int *)pcVar2 + 0x14))(pcVar2);
            }
          }
        }
        else {
code_r0x0c7eaaf0:
          if (pcVar5 != (code *)0x0) {
            pcVar6 = *(code **)(*(int *)pcVar5 + 0x14);
            if (pcVar6 == pcRam0c7eab34) {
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
                pcVar2 = *(code **)(*(int *)pcVar6 + 0x14);
                if (pcVar2 != pcRam0c7eab34) goto code_r0x0c7eb0a8;
                func_0x0c7eb5a8(pcVar6 + 8);
                func_0x0c6888b8(pcVar6,0x28);
              }
              goto code_r0x0c7ea948;
            }
code_r0x0c7eafc2:
            (*pcVar6)(pcVar5);
          }
        }
code_r0x0c7ea950:
        func_0x0c6888b8(pcVar3,0x28);
        goto code_r0x0c7ea958;
      }
      pcVar5 = *(code **)(*(int *)pcVar3 + 0x10);
      if (pcVar5 != pcVar2) {
        (*pcVar5)(pcVar3);
        goto code_r0x0c7ea958;
      }
      pcVar2 = *(code **)(pcVar3 + 0x20);
      if (pcVar2 == pcVar3 + 0x10) {
        pcVar3 = *(code **)(*(int *)pcVar2 + 0x10);
        if (pcVar3 == pcVar5) {
          func_0x0c7eb5a8(pcVar4 + 0x28);
          goto code_r0x0c7ea958;
        }
        goto code_r0x0c7eb208;
      }
      if (pcVar2 == (code *)0x0) goto code_r0x0c7ea958;
      pcVar3 = *(code **)(*(int *)pcVar2 + 0x14);
      if (pcVar3 == pcRam0c7eab34) {
        pcVar5 = *(code **)(pcVar2 + 0x20);
        pcVar3 = pcRam0c7eab40;
        if (pcVar5 != pcVar2 + 0x10) goto code_r0x0c7eabe2;
        pcVar6 = *(code **)(*(int *)pcVar5 + 0x10);
        if (pcVar6 != pcRam0c7eab40) goto code_r0x0c7eb0b2;
        pcVar3 = *(code **)(pcVar5 + 0x20);
        if (pcVar3 != pcVar5 + 0x10) goto code_r0x0c7ead4e;
        pcVar6 = *(code **)(*(int *)pcVar3 + 0x10);
        if (pcVar6 != pcRam0c7eab40) goto code_r0x0c7eb3ac;
        func_0x0c7eb5a8(pcVar2 + 0x28);
        goto code_r0x0c7eaba6;
      }
    }
    goto code_r0x0c7eafb4;
  }
  if (pcVar4 == (code *)0x0) {
    return 0;
  }
  if (*(code **)(*(int *)pcVar4 + 0x14) != pcRam0c7eab34) {
    (**(code **)(*(int *)pcVar4 + 0x14))(pcVar4);
    return 0;
  }
  pcVar3 = *(code **)(pcVar4 + 0x20);
  if (pcVar3 != pcVar4 + 0x10) {
    if (pcVar3 == (code *)0x0) goto code_r0x0c7ea958;
    if (*(code **)(*(int *)pcVar3 + 0x14) != pcRam0c7eab34) {
      (**(code **)(*(int *)pcVar3 + 0x14))(pcVar3);
      goto code_r0x0c7ea958;
    }
    pcVar5 = *(code **)(pcVar3 + 0x20);
    if (pcVar5 == pcVar3 + 0x10) {
      pcVar6 = *(code **)(*(int *)pcVar5 + 0x10);
      if (pcVar6 != pcRam0c7eae34) goto code_r0x0c7eafc2;
      pcVar6 = *(code **)(pcVar5 + 0x20);
      pcVar2 = pcRam0c7eae34;
      if (pcVar6 == pcVar5 + 0x10) {
        pcVar7 = *(code **)(*(int *)pcVar6 + 0x10);
        if (pcVar7 == pcRam0c7eae34) {
          pcVar5 = *(code **)(pcVar6 + 0x20);
          if (pcVar5 == pcVar6 + 0x10) {
            pcVar2 = *(code **)(*(int *)pcVar5 + 0x10);
            if (pcVar2 != pcRam0c7eae34) goto code_r0x0c7eb356;
            func_0x0c7eb5a8(pcVar6 + 0x18);
          }
          else if (pcVar5 != (code *)0x0) {
            pcVar2 = *(code **)(*(int *)pcVar5 + 0x14);
            if (pcVar2 != pcRam0c7eab34) goto code_r0x0c7eafc8;
            func_0x0c7eb5a8(pcVar5 + 8);
            func_0x0c6888b8(pcVar5,0x28);
          }
        }
        else {
code_r0x0c7eb0b8:
          (*pcVar7)(pcVar6);
        }
      }
      else {
code_r0x0c7eacc8:
        if (pcVar6 != (code *)0x0) {
          pcVar7 = *(code **)(*(int *)pcVar6 + 0x14);
          if (pcVar7 != pcRam0c7eab34) goto code_r0x0c7eb0b8;
          pcVar5 = *(code **)(pcVar6 + 0x20);
          if (pcVar5 == pcVar6 + 0x10) {
            if (*(code **)(*(int *)pcVar5 + 0x10) == pcVar2) {
              func_0x0c7eb5a8(pcVar6 + 0x18);
            }
            else {
              (**(code **)(*(int *)pcVar5 + 0x10))(pcVar5);
            }
          }
          else if (pcVar5 != (code *)0x0) {
            if (*(code **)(*(int *)pcVar5 + 0x14) == pcRam0c7eab34) {
              pcVar7 = *(code **)(pcVar5 + 0x20);
              if (pcVar7 == pcVar5 + 0x10) {
                if (*(code **)(*(int *)pcVar7 + 0x10) == pcVar2) {
                  func_0x0c7eb5a8(pcVar5 + 0x18);
                }
                else {
                  (**(code **)(*(int *)pcVar7 + 0x10))(pcVar7);
                }
              }
              else if (pcVar7 != (code *)0x0) {
                if (*(code **)(*(int *)pcVar7 + 0x14) == pcRam0c7eab34) {
                  func_0x0c7eb5a8(pcVar7 + 8);
                  func_0x0c6888b8(pcVar7,0x28);
                }
                else {
                  (**(code **)(*(int *)pcVar7 + 0x14))(pcVar7);
                }
              }
              func_0x0c6888b8(pcVar5,0x28);
            }
            else {
              (**(code **)(*(int *)pcVar5 + 0x14))(pcVar5);
            }
          }
          func_0x0c6888b8(pcVar6,0x28);
        }
      }
    }
    else if (pcVar5 != (code *)0x0) {
      pcVar2 = *(code **)(*(int *)pcVar5 + 0x14);
      if (pcVar2 == pcRam0c7eab34) {
        pcVar6 = *(code **)(pcVar5 + 0x20);
        if (pcVar6 == pcVar5 + 0x10) {
          pcVar2 = *(code **)(*(int *)pcVar6 + 0x10);
          if (pcVar2 == pcRam0c7eae34) {
            pcVar7 = *(code **)(pcVar6 + 0x20);
            if (pcVar7 == pcVar6 + 0x10) {
              if (*(code **)(*(int *)pcVar7 + 0x10) == pcVar2) {
                func_0x0c7eb5a8(pcVar6 + 0x18);
              }
              else {
                (**(code **)(*(int *)pcVar7 + 0x10))(pcVar7);
              }
            }
            else if (pcVar7 != (code *)0x0) {
              if (*(code **)(*(int *)pcVar7 + 0x14) == pcRam0c7eab34) {
                func_0x0c7eb5a8(pcVar7 + 8);
                func_0x0c6888b8(pcVar7,0x28);
              }
              else {
                (**(code **)(*(int *)pcVar7 + 0x14))(pcVar7);
              }
            }
          }
          else {
code_r0x0c7eb0a8:
            (*pcVar2)(pcVar6);
          }
        }
        else if (pcVar6 != (code *)0x0) {
          pcVar2 = *(code **)(*(int *)pcVar6 + 0x14);
          if (pcVar2 != pcRam0c7eab34) goto code_r0x0c7eb0a8;
          pcVar2 = *(code **)(pcVar6 + 0x20);
          if (pcVar2 == pcVar6 + 0x10) {
            if (*(code **)(*(int *)pcVar2 + 0x10) == pcRam0c7eb144) {
              func_0x0c7eb5a8(pcVar6 + 0x18);
            }
            else {
              (**(code **)(*(int *)pcVar2 + 0x10))(pcVar2);
            }
          }
          else if (pcVar2 != (code *)0x0) {
            if (*(code **)(*(int *)pcVar2 + 0x14) == pcRam0c7eab34) {
              pcVar7 = *(code **)(pcVar2 + 0x20);
              if (pcVar7 == pcVar2 + 0x10) {
                if (*(code **)(*(int *)pcVar7 + 0x10) == pcRam0c7eb4d4) {
                  func_0x0c7eb5a8(pcVar2 + 0x18);
                }
                else {
                  (**(code **)(*(int *)pcVar7 + 0x10))(pcVar7);
                }
              }
              else if (pcVar7 != (code *)0x0) {
                if (*(code **)(*(int *)pcVar7 + 0x14) == pcRam0c7eab34) {
                  func_0x0c7eb5a8(pcVar7 + 8);
                  func_0x0c6888b8(pcVar7,0x28);
                }
                else {
                  (**(code **)(*(int *)pcVar7 + 0x14))(pcVar7);
                }
              }
              func_0x0c6888b8(pcVar2,0x28);
            }
            else {
              (**(code **)(*(int *)pcVar2 + 0x14))(pcVar2);
            }
          }
          func_0x0c6888b8(pcVar6,0x28);
        }
code_r0x0c7ea948:
        func_0x0c6888b8(pcVar5,0x28);
      }
      else {
code_r0x0c7eafc8:
        (*pcVar2)(pcVar5);
      }
    }
    goto code_r0x0c7ea950;
  }
  pcVar2 = *(code **)(*(int *)pcVar3 + 0x10);
  if (pcVar2 == pcRam0c7eae34) {
    pcVar2 = *(code **)(pcVar3 + 0x20);
    if (pcVar2 == pcVar3 + 0x10) {
      pcVar3 = *(code **)(*(int *)pcVar2 + 0x10);
      if (pcVar3 == pcRam0c7eae34) {
        pcVar3 = *(code **)(pcVar2 + 0x20);
        if (pcVar3 == pcVar2 + 0x10) {
          pcVar2 = *(code **)(*(int *)pcVar3 + 0x10);
          if (pcVar2 == pcRam0c7eae34) {
            pcVar2 = *(code **)(pcVar3 + 0x20);
            if (pcVar2 != pcVar3 + 0x10) {
              if (pcVar2 != (code *)0x0) {
                if (*(code **)(*(int *)pcVar2 + 0x14) == pcRam0c7eab34) {
                  func_0x0c7eb5a8(pcVar2 + 8);
                  func_0x0c6888b8(pcVar2,0x28);
                }
                else {
                  (**(code **)(*(int *)pcVar2 + 0x14))(pcVar2);
                }
              }
              goto code_r0x0c7ea958;
            }
            pcVar3 = *(code **)(*(int *)pcVar2 + 0x10);
            if (pcVar3 == pcRam0c7eae34) {
              func_0x0c7eb5a8(pcVar2 + 8);
              goto code_r0x0c7ea958;
            }
            goto code_r0x0c7eb208;
          }
        }
        else {
          if (pcVar3 == (code *)0x0) goto code_r0x0c7ea958;
          pcVar2 = *(code **)(*(int *)pcVar3 + 0x14);
          if (pcVar2 == pcRam0c7eab34) {
            pcVar5 = *(code **)(pcVar3 + 0x20);
            pcVar2 = pcRam0c7eae34;
            if (pcVar5 != pcVar3 + 0x10) goto code_r0x0c7eaaf0;
            pcVar2 = *(code **)(*(int *)pcVar5 + 0x10);
            if (pcVar2 == pcRam0c7eae34) {
              func_0x0c7eb5a8(pcVar3 + 0x18);
            }
            else {
code_r0x0c7eb356:
              (*pcVar2)(pcVar5);
            }
            goto code_r0x0c7ea950;
          }
        }
        goto code_r0x0c7eae2a;
      }
    }
    else {
      if (pcVar2 == (code *)0x0) goto code_r0x0c7ea958;
      pcVar3 = *(code **)(*(int *)pcVar2 + 0x14);
      if (pcVar3 == pcRam0c7eab34) {
        pcVar5 = *(code **)(pcVar2 + 0x20);
        pcVar3 = pcRam0c7eae34;
        if (pcVar5 == pcVar2 + 0x10) {
          pcVar6 = *(code **)(*(int *)pcVar5 + 0x10);
          if (pcVar6 == pcRam0c7eae34) {
            pcVar3 = *(code **)(pcVar5 + 0x20);
            if (pcVar3 == pcVar5 + 0x10) {
              pcVar6 = *(code **)(*(int *)pcVar3 + 0x10);
              if (pcVar6 == pcRam0c7eae34) {
                func_0x0c7eb5a8(pcVar5 + 0x18);
              }
              else {
code_r0x0c7eb3ac:
                (*pcVar6)(pcVar3);
              }
            }
            else {
code_r0x0c7ead4e:
              if (pcVar3 != (code *)0x0) {
                if (*(code **)(*(int *)pcVar3 + 0x14) == pcRam0c7eab34) {
                  func_0x0c7eb5a8(pcVar3 + 8);
                  func_0x0c6888b8(pcVar3,0x28);
                }
                else {
                  (**(code **)(*(int *)pcVar3 + 0x14))(pcVar3);
                }
              }
            }
          }
          else {
code_r0x0c7eb0b2:
            (*pcVar6)(pcVar5);
          }
        }
        else {
code_r0x0c7eabe2:
          if (pcVar5 != (code *)0x0) {
            pcVar6 = *(code **)(*(int *)pcVar5 + 0x14);
            if (pcVar6 != pcRam0c7eab34) goto code_r0x0c7eb0b2;
            pcVar6 = *(code **)(pcVar5 + 0x20);
            if (pcVar6 == pcVar5 + 0x10) {
              if (*(code **)(*(int *)pcVar6 + 0x10) == pcVar3) {
                func_0x0c7eb5a8(pcVar5 + 0x18);
              }
              else {
                (**(code **)(*(int *)pcVar6 + 0x10))(pcVar6);
              }
            }
            else if (pcVar6 != (code *)0x0) {
              if (*(code **)(*(int *)pcVar6 + 0x14) == pcRam0c7eab34) {
                pcVar7 = *(code **)(pcVar6 + 0x20);
                if (pcVar7 == pcVar6 + 0x10) {
                  if (*(code **)(*(int *)pcVar7 + 0x10) == pcVar3) {
                    func_0x0c7eb5a8(pcVar6 + 0x18);
                  }
                  else {
                    (**(code **)(*(int *)pcVar7 + 0x10))(pcVar7);
                  }
                }
                else if (pcVar7 != (code *)0x0) {
                  if (*(code **)(*(int *)pcVar7 + 0x14) == pcRam0c7eab34) {
                    func_0x0c7eb5a8(pcVar7 + 8);
                    func_0x0c6888b8(pcVar7,0x28);
                  }
                  else {
                    (**(code **)(*(int *)pcVar7 + 0x14))(pcVar7);
                  }
                }
                func_0x0c6888b8(pcVar6,0x28);
              }
              else {
                (**(code **)(*(int *)pcVar6 + 0x14))(pcVar6);
              }
            }
            func_0x0c6888b8(pcVar5,0x28);
          }
        }
code_r0x0c7eaba6:
        func_0x0c6888b8(pcVar2,0x28);
        goto code_r0x0c7ea958;
      }
    }
code_r0x0c7eafb4:
    (*pcVar3)(pcVar2);
  }
  else {
code_r0x0c7eae2a:
    (*pcVar2)(pcVar3);
  }
code_r0x0c7ea958:
  func_0x0c6888b8(pcVar4,0x28);
  return 0;
}

