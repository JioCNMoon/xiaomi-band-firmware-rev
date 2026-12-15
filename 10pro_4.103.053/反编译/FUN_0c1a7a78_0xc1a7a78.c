// FUN_0c1a7a78 @ 0xc1a7a78  (thumb)

void FUN_0c1a7a78(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  code *pcVar8;
  undefined4 *unaff_r5;
  uint uVar9;
  uint *unaff_r7;
  uint uVar10;
  uint uVar11;
  uint unaff_r11;
  int iVar12;
  
code_r0x0c1a7a78:
  unaff_r11 = unaff_r11 + 1;
  if (*unaff_r7 != unaff_r11) {
LAB_0c1a79e6:
    while( true ) {
      iVar2 = *(int *)(unaff_r7[1] + 0x30);
      puVar4 = (uint *)(iVar2 + unaff_r11 * 0x10);
      bVar1 = (byte)puVar4[2] & 0x3f;
      *(byte *)(unaff_r7 + 2) = bVar1;
      if (param_1 == 0) break;
      switch(bVar1) {
      default:
        goto code_r0x0c1a7a78;
      case 4:
      case 0x14:
        iVar2 = *(int *)(iVar2 + unaff_r11 * 0x10);
        if (iVar2 == 0) goto code_r0x0c1a7a78;
LAB_0c1a7ff0:
        if (*(char *)(iVar2 + 4) == '\x04') {
          uVar11 = (uint)*(byte *)(iVar2 + 7);
        }
        else {
          uVar11 = *(uint *)(iVar2 + 0xc);
        }
        uVar9 = uVar11 + 1;
        if (uVar9 >> 7 == 0) {
          iVar12 = 4;
          uVar5 = 1;
        }
        else {
          *(byte *)((int)unaff_r7 + 0xb) = (byte)(uVar9 >> 7) & 0x7f;
          if (uVar9 >> 0xe == 0) {
            iVar12 = 3;
            uVar5 = 2;
          }
          else {
            *(byte *)((int)unaff_r7 + 10) = (byte)(uVar9 >> 0xe) & 0x7f;
            if (uVar9 >> 0x15 == 0) {
              iVar12 = 2;
              uVar5 = 3;
            }
            else {
              *(byte *)((int)unaff_r7 + 9) = (byte)(uVar9 >> 0x15) & 0x7f;
              if (uVar9 >> 0x1c == 0) {
                iVar12 = 1;
                uVar5 = 4;
              }
              else {
                iVar12 = 0;
                uVar5 = 5;
                *(byte *)(unaff_r7 + 2) = (byte)(uVar9 >> 0x1c);
              }
            }
          }
        }
        *(byte *)(unaff_r7 + 3) = (byte)uVar9 & 0x7f | 0x80;
        if (param_1 != 0) goto code_r0x0c1a7a78;
        param_1 = (*(code *)unaff_r5[1])(*unaff_r5,(int)unaff_r7 + iVar12 + 8,uVar5,unaff_r5[2]);
        unaff_r5[4] = param_1;
        if ((param_1 != 0) || (uVar11 == 0)) goto code_r0x0c1a7a78;
        param_1 = (*(code *)unaff_r5[1])(*unaff_r5,iVar2 + 0x10,uVar11,unaff_r5[2]);
        uVar11 = *unaff_r7;
        unaff_r11 = unaff_r11 + 1;
        unaff_r5[4] = param_1;
        if (uVar11 == unaff_r11) goto LAB_0c1a7a82;
      }
    }
    param_1 = (*(code *)unaff_r5[1])(*unaff_r5,unaff_r7 + 2,1,unaff_r5[2]);
    unaff_r5[4] = param_1;
    switch(bVar1) {
    case 3:
      uVar11 = puVar4[1];
      unaff_r7[2] = *puVar4;
      unaff_r7[3] = uVar11;
      if (param_1 != 0) {
        unaff_r11 = unaff_r11 + 1;
        if (*unaff_r7 == unaff_r11) goto LAB_0c1a7a82;
        goto LAB_0c1a79e6;
      }
      break;
    case 4:
    case 0x14:
      iVar2 = *(int *)(iVar2 + unaff_r11 * 0x10);
      if (iVar2 != 0) goto LAB_0c1a7ff0;
      *(undefined1 *)(unaff_r7 + 3) = 0x80;
      if (param_1 == 0) goto code_r0x0c1a8120;
    default:
      goto code_r0x0c1a7a78;
    case 0x13:
      uVar11 = puVar4[1];
      unaff_r7[2] = *puVar4;
      unaff_r7[3] = uVar11;
      if (param_1 != 0) goto code_r0x0c1a7a78;
    }
    param_1 = (*(code *)unaff_r5[1])(*unaff_r5,unaff_r7 + 2,8,unaff_r5[2]);
    unaff_r5[4] = param_1;
    goto code_r0x0c1a7a78;
  }
LAB_0c1a7a82:
  uVar11 = *(uint *)(unaff_r7[1] + 0xc);
  if (uVar11 >> 7 == 0) {
    iVar2 = 4;
    uVar5 = 1;
  }
  else {
    *(byte *)((int)unaff_r7 + 0xb) = (byte)(uVar11 >> 7) & 0x7f;
    if (uVar11 >> 0xe == 0) {
      iVar2 = 3;
      uVar5 = 2;
    }
    else {
      *(byte *)((int)unaff_r7 + 10) = (byte)(uVar11 >> 0xe) & 0x7f;
      if (uVar11 >> 0x15 == 0) {
        iVar2 = 2;
        uVar5 = 3;
      }
      else {
        *(byte *)((int)unaff_r7 + 9) = (byte)(uVar11 >> 0x15) & 0x7f;
        if (uVar11 >> 0x1c == 0) {
          iVar2 = 1;
          uVar5 = 4;
        }
        else {
          *(byte *)(unaff_r7 + 2) = (byte)(uVar11 >> 0x1c);
          iVar2 = 0;
          uVar5 = 5;
        }
      }
    }
  }
  *(byte *)(unaff_r7 + 3) = (byte)uVar11 & 0x7f | 0x80;
  if (param_1 == 0) {
    param_1 = (*(code *)unaff_r5[1])(*unaff_r5,(int)unaff_r7 + iVar2 + 8,uVar5,unaff_r5[2]);
    unaff_r5[4] = param_1;
  }
  if (0 < (int)uVar11) {
    uVar10 = 0;
    uVar9 = unaff_r7[1];
    do {
      *(undefined1 *)(unaff_r7 + 2) = *(undefined1 *)(*(int *)(uVar9 + 0x3c) + uVar10 * 8 + 4);
      if (param_1 != 0) goto LAB_0c1a7b52;
      param_1 = (*(code *)unaff_r5[1])(*unaff_r5,unaff_r7 + 2,1,unaff_r5[2]);
      unaff_r5[4] = param_1;
      *(undefined1 *)(unaff_r7 + 2) = *(undefined1 *)(*(int *)(uVar9 + 0x3c) + uVar10 * 8 + 5);
      if (param_1 != 0) goto LAB_0c1a7b52;
      param_1 = (*(code *)unaff_r5[1])(*unaff_r5,unaff_r7 + 2,1,unaff_r5[2]);
      unaff_r5[4] = param_1;
      *(undefined1 *)(unaff_r7 + 2) = *(undefined1 *)(*(int *)(uVar9 + 0x3c) + uVar10 * 8 + 6);
      if (param_1 != 0) goto LAB_0c1a7b52;
      param_1 = (*(code *)unaff_r5[1])(*unaff_r5,unaff_r7 + 2,1,unaff_r5[2]);
      uVar10 = uVar10 + 1;
      unaff_r5[4] = param_1;
    } while (uVar10 != uVar11);
    unaff_r7[1] = uVar9;
  }
LAB_0c1a7b5c:
  uVar11 = *(uint *)(unaff_r7[1] + 0x1c);
  if (uVar11 >> 7 == 0) {
    iVar2 = 4;
    uVar5 = 1;
  }
  else {
    *(byte *)((int)unaff_r7 + 0xb) = (byte)(uVar11 >> 7) & 0x7f;
    if (uVar11 >> 0xe == 0) {
      iVar2 = 3;
      uVar5 = 2;
    }
    else {
      *(byte *)((int)unaff_r7 + 10) = (byte)(uVar11 >> 0xe) & 0x7f;
      if (uVar11 >> 0x15 == 0) {
        iVar2 = 2;
        uVar5 = 3;
      }
      else {
        *(byte *)((int)unaff_r7 + 9) = (byte)(uVar11 >> 0x15) & 0x7f;
        if (uVar11 >> 0x1c == 0) {
          iVar2 = 1;
          uVar5 = 4;
        }
        else {
          *(byte *)(unaff_r7 + 2) = (byte)(uVar11 >> 0x1c);
          iVar2 = 0;
          uVar5 = 5;
        }
      }
    }
  }
  *(byte *)(unaff_r7 + 3) = (byte)uVar11 & 0x7f | 0x80;
  if (param_1 == 0) {
    param_1 = (*(code *)unaff_r5[1])(*unaff_r5,(int)unaff_r7 + iVar2 + 8,uVar5,unaff_r5[2]);
    unaff_r5[4] = param_1;
  }
  if (0 < (int)uVar11) {
    uVar9 = 0;
    uVar10 = unaff_r7[1];
    do {
      uVar9 = uVar9 + 1;
      FUN_0c1a7790();
    } while (uVar11 != uVar9);
    param_1 = unaff_r5[4];
    unaff_r7[1] = uVar10;
  }
  iVar2 = unaff_r5[3];
  if (iVar2 == 0) {
    uVar11 = *(uint *)(unaff_r7[1] + 0x18);
    bVar1 = (byte)uVar11 & 0x7f;
    if (uVar11 >> 7 == 0) {
      iVar12 = 4;
      uVar5 = 1;
    }
    else {
      *(byte *)((int)unaff_r7 + 0xb) = (byte)(uVar11 >> 7) & 0x7f;
      if (uVar11 >> 0xe == 0) {
        iVar12 = 3;
        uVar5 = 2;
      }
      else {
        *(byte *)((int)unaff_r7 + 10) = (byte)(uVar11 >> 0xe) & 0x7f;
        if (uVar11 >> 0x15 == 0) {
          iVar12 = 2;
          uVar5 = 3;
        }
        else {
          *(byte *)((int)unaff_r7 + 9) = (byte)(uVar11 >> 0x15) & 0x7f;
          if (uVar11 >> 0x1c == 0) {
            iVar12 = 1;
            uVar5 = 4;
          }
          else {
            *(byte *)(unaff_r7 + 2) = (byte)(uVar11 >> 0x1c);
            uVar5 = 5;
            iVar12 = 0;
          }
        }
      }
    }
  }
  else {
    uVar11 = 0;
    bVar1 = 0;
    iVar12 = 4;
    uVar5 = 1;
  }
  *(byte *)(unaff_r7 + 3) = bVar1 | 0x80;
  if (param_1 != 0) {
    if (iVar2 != 0) {
      return;
    }
    goto LAB_0c1a7c36;
  }
  param_1 = (*(code *)unaff_r5[1])(*unaff_r5,(int)unaff_r7 + iVar12 + 8,uVar5,unaff_r5[2]);
  unaff_r5[4] = param_1;
  if (param_1 == 0) {
    if (uVar11 == 0) {
      param_1 = unaff_r5[3];
      if (param_1 == 0) goto LAB_0c1a7c36;
      *(undefined1 *)(unaff_r7 + 3) = 0x80;
LAB_0c1a82f2:
      uVar5 = 1;
      iVar2 = 4;
      uVar11 = 0;
LAB_0c1a82f6:
      param_1 = (*(code *)unaff_r5[1])(*unaff_r5,(int)unaff_r7 + iVar2 + 8,uVar5,unaff_r5[2]);
      unaff_r5[4] = param_1;
    }
    else {
      param_1 = (*(code *)unaff_r5[1])
                          (*unaff_r5,*(undefined4 *)(unaff_r7[1] + 0x40),uVar11,unaff_r5[2]);
      iVar2 = unaff_r5[3];
      unaff_r5[4] = param_1;
      if (iVar2 != 0) {
        *(undefined1 *)(unaff_r7 + 3) = 0x80;
        if (param_1 != 0) goto LAB_0c1a81f0;
        goto LAB_0c1a82f2;
      }
LAB_0c1a7c36:
      uVar11 = *(uint *)(unaff_r7[1] + 0x24);
      bVar1 = (byte)uVar11 & 0x7f;
      if (uVar11 >> 7 == 0) {
        iVar2 = 4;
        uVar5 = 1;
LAB_0c1a7c78:
        *(byte *)(unaff_r7 + 3) = bVar1 | 0x80;
      }
      else {
        *(byte *)((int)unaff_r7 + 0xb) = (byte)(uVar11 >> 7) & 0x7f;
        if (uVar11 >> 0xe != 0) {
          *(byte *)((int)unaff_r7 + 10) = (byte)(uVar11 >> 0xe) & 0x7f;
          if (uVar11 >> 0x15 == 0) {
            iVar2 = 2;
            uVar5 = 3;
          }
          else {
            *(byte *)((int)unaff_r7 + 9) = (byte)(uVar11 >> 0x15) & 0x7f;
            if (uVar11 >> 0x1c == 0) {
              iVar2 = 1;
              uVar5 = 4;
            }
            else {
              iVar2 = 0;
              uVar5 = 5;
              *(byte *)(unaff_r7 + 2) = (byte)(uVar11 >> 0x1c);
            }
          }
          goto LAB_0c1a7c78;
        }
        iVar2 = 3;
        uVar5 = 2;
        *(byte *)(unaff_r7 + 3) = bVar1 | 0x80;
      }
      if (param_1 == 0) goto LAB_0c1a82f6;
    }
    if (0 < (int)uVar11) {
      uVar10 = 0;
      uVar9 = unaff_r7[1];
      do {
        iVar2 = *(int *)(uVar9 + 0x44);
        while( true ) {
          uVar6 = *(uint *)(iVar2 + uVar10 * 8);
          iVar12 = iVar2 + uVar10 * 8;
          if (uVar6 >> 7 == 0) {
            iVar3 = 4;
            uVar5 = 1;
          }
          else {
            *(byte *)((int)unaff_r7 + 0xb) = (byte)(uVar6 >> 7) & 0x7f;
            if (uVar6 >> 0xe == 0) {
              iVar3 = 3;
              uVar5 = 2;
            }
            else {
              *(byte *)((int)unaff_r7 + 10) = (byte)(uVar6 >> 0xe) & 0x7f;
              if (uVar6 >> 0x15 == 0) {
                iVar3 = 2;
                uVar5 = 3;
              }
              else {
                *(byte *)((int)unaff_r7 + 9) = (byte)(uVar6 >> 0x15) & 0x7f;
                if (uVar6 >> 0x1c == 0) {
                  iVar3 = 1;
                  uVar5 = 4;
                }
                else {
                  iVar3 = 0;
                  uVar5 = 5;
                  *(byte *)(unaff_r7 + 2) = (byte)(uVar6 >> 0x1c);
                }
              }
            }
          }
          *(byte *)(unaff_r7 + 3) = (byte)uVar6 & 0x7f | 0x80;
          if (param_1 == 0) {
            param_1 = (*(code *)unaff_r5[1])(*unaff_r5,(int)unaff_r7 + iVar3 + 8,uVar5,unaff_r5[2]);
            unaff_r5[4] = param_1;
            iVar2 = *(int *)(uVar9 + 0x44);
            iVar12 = iVar2 + uVar10 * 8;
          }
          uVar6 = *(uint *)(iVar12 + 4);
          if (uVar6 >> 7 == 0) {
            iVar12 = 4;
            uVar5 = 1;
          }
          else {
            *(byte *)((int)unaff_r7 + 0xb) = (byte)(uVar6 >> 7) & 0x7f;
            if (uVar6 >> 0xe == 0) {
              iVar12 = 3;
              uVar5 = 2;
            }
            else {
              *(byte *)((int)unaff_r7 + 10) = (byte)(uVar6 >> 0xe) & 0x7f;
              if (uVar6 >> 0x15 == 0) {
                iVar12 = 2;
                uVar5 = 3;
              }
              else {
                *(byte *)((int)unaff_r7 + 9) = (byte)(uVar6 >> 0x15) & 0x7f;
                if (uVar6 >> 0x1c == 0) {
                  iVar12 = 1;
                  uVar5 = 4;
                }
                else {
                  iVar12 = 0;
                  uVar5 = 5;
                  *(byte *)(unaff_r7 + 2) = (byte)(uVar6 >> 0x1c);
                }
              }
            }
          }
          *(byte *)(unaff_r7 + 3) = (byte)uVar6 & 0x7f | 0x80;
          if (param_1 == 0) break;
          uVar10 = uVar10 + 1;
          if (uVar10 == uVar11) goto LAB_0c1a7d58;
        }
        param_1 = (*(code *)unaff_r5[1])(*unaff_r5,(int)unaff_r7 + iVar12 + 8,uVar5,unaff_r5[2]);
        uVar10 = uVar10 + 1;
        unaff_r5[4] = param_1;
      } while (uVar10 != uVar11);
LAB_0c1a7d58:
      unaff_r7[1] = uVar9;
    }
    iVar2 = unaff_r5[3];
    if (iVar2 == 0) goto LAB_0c1a81f6;
    *(undefined1 *)(unaff_r7 + 3) = 0x80;
    if (param_1 == 0) {
      uVar5 = 1;
      iVar2 = 4;
      uVar11 = 0;
      goto LAB_0c1a7d70;
    }
    if (iVar2 != 0) {
      return;
    }
LAB_0c1a8246:
    uVar11 = *(uint *)(unaff_r7[1] + 0xc);
    if (uVar11 >> 7 == 0) {
      iVar2 = 4;
      uVar5 = 1;
    }
    else {
      *(byte *)((int)unaff_r7 + 0xb) = (byte)(uVar11 >> 7) & 0x7f;
      if (uVar11 >> 0xe == 0) {
        iVar2 = 3;
        uVar5 = 2;
      }
      else {
        *(byte *)((int)unaff_r7 + 10) = (byte)(uVar11 >> 0xe) & 0x7f;
        if (uVar11 >> 0x15 == 0) {
          iVar2 = 2;
          uVar5 = 3;
        }
        else {
          *(byte *)((int)unaff_r7 + 9) = (byte)(uVar11 >> 0x15) & 0x7f;
          if (uVar11 >> 0x1c == 0) {
            iVar2 = 1;
            uVar5 = 4;
          }
          else {
            iVar2 = 0;
            uVar5 = 5;
            *(byte *)(unaff_r7 + 2) = (byte)(uVar11 >> 0x1c);
          }
        }
      }
    }
    *(byte *)(unaff_r7 + 3) = (byte)uVar11 & 0x7f | 0x80;
    if (param_1 != 0) goto LAB_0c1a7f22;
  }
  else {
    iVar2 = unaff_r5[3];
    if (iVar2 == 0) goto LAB_0c1a7c36;
LAB_0c1a81f0:
    if (iVar2 != 0) {
      return;
    }
LAB_0c1a81f6:
    uVar11 = *(uint *)(unaff_r7[1] + 0x20);
    *unaff_r7 = uVar11;
    if (uVar11 >> 7 == 0) {
      iVar2 = 4;
      uVar5 = 1;
    }
    else {
      *(byte *)((int)unaff_r7 + 0xb) = (byte)(uVar11 >> 7) & 0x7f;
      if (uVar11 >> 0xe == 0) {
        iVar2 = 3;
        uVar5 = 2;
      }
      else {
        *(byte *)((int)unaff_r7 + 10) = (byte)(uVar11 >> 0xe) & 0x7f;
        if (uVar11 >> 0x15 == 0) {
          iVar2 = 2;
          uVar5 = 3;
        }
        else {
          *(byte *)((int)unaff_r7 + 9) = (byte)(uVar11 >> 0x15) & 0x7f;
          if (uVar11 >> 0x1c == 0) {
            iVar2 = 1;
            uVar5 = 4;
          }
          else {
            iVar2 = 0;
            uVar5 = 5;
            *(byte *)(unaff_r7 + 2) = (byte)(uVar11 >> 0x1c);
          }
        }
      }
    }
    *(byte *)(unaff_r7 + 3) = (byte)uVar11 & 0x7f | 0x80;
    if (param_1 == 0) {
      uVar11 = *unaff_r7;
LAB_0c1a7d70:
      param_1 = (*(code *)unaff_r5[1])(*unaff_r5,(int)unaff_r7 + iVar2 + 8,uVar5,unaff_r5[2]);
      *unaff_r7 = uVar11;
      unaff_r5[4] = param_1;
    }
    if (0 < (int)*unaff_r7) {
      uVar9 = 0;
      uVar11 = unaff_r7[1];
LAB_0c1a7db2:
      iVar2 = *(int *)(uVar11 + 0x48);
      do {
        iVar3 = *(int *)(iVar2 + uVar9 * 0xc);
        iVar12 = iVar2 + uVar9 * 0xc;
        if (iVar3 == 0) {
          *(undefined1 *)(unaff_r7 + 3) = 0x80;
          if (param_1 == 0) {
            pcVar8 = (code *)unaff_r5[1];
            uVar7 = unaff_r5[2];
            uVar10 = 1;
            uVar5 = *unaff_r5;
            puVar4 = unaff_r7 + 3;
LAB_0c1a7e44:
            param_1 = (*pcVar8)(uVar5,puVar4,uVar10,uVar7);
            unaff_r5[4] = param_1;
            goto LAB_0c1a7e4a;
          }
        }
        else {
          if (*(char *)(iVar3 + 4) == '\x04') {
            uVar10 = (uint)*(byte *)(iVar3 + 7);
          }
          else {
            uVar10 = *(uint *)(iVar3 + 0xc);
          }
          uVar6 = uVar10 + 1;
          if (uVar6 >> 7 == 0) {
            iVar12 = 4;
            uVar5 = 1;
          }
          else {
            *(byte *)((int)unaff_r7 + 0xb) = (byte)(uVar6 >> 7) & 0x7f;
            if (uVar6 >> 0xe == 0) {
              iVar12 = 3;
              uVar5 = 2;
            }
            else {
              *(byte *)((int)unaff_r7 + 10) = (byte)(uVar6 >> 0xe) & 0x7f;
              if (uVar6 >> 0x15 == 0) {
                iVar12 = 2;
                uVar5 = 3;
              }
              else {
                *(byte *)((int)unaff_r7 + 9) = (byte)(uVar6 >> 0x15) & 0x7f;
                if (uVar6 >> 0x1c == 0) {
                  iVar12 = 1;
                  uVar5 = 4;
                }
                else {
                  iVar12 = 0;
                  uVar5 = 5;
                  *(byte *)(unaff_r7 + 2) = (byte)(uVar6 >> 0x1c);
                }
              }
            }
          }
          *(byte *)(unaff_r7 + 3) = (byte)uVar6 & 0x7f | 0x80;
          if (param_1 == 0) {
            param_1 = (*(code *)unaff_r5[1])(*unaff_r5,iVar12 + 8 + (int)unaff_r7,uVar5,unaff_r5[2])
            ;
            unaff_r5[4] = param_1;
            if ((param_1 == 0) && (uVar10 != 0)) {
              pcVar8 = (code *)unaff_r5[1];
              uVar7 = unaff_r5[2];
              uVar5 = *unaff_r5;
              puVar4 = (uint *)(iVar3 + 0x10);
              goto LAB_0c1a7e44;
            }
LAB_0c1a7e4a:
            iVar2 = *(int *)(uVar11 + 0x48);
          }
          iVar12 = iVar2 + uVar9 * 0xc;
        }
        uVar10 = *(uint *)(iVar12 + 4);
        if (uVar10 >> 7 == 0) {
          iVar3 = 4;
          uVar5 = 1;
        }
        else {
          *(byte *)((int)unaff_r7 + 0xb) = (byte)(uVar10 >> 7) & 0x7f;
          if (uVar10 >> 0xe == 0) {
            iVar3 = 3;
            uVar5 = 2;
          }
          else {
            *(byte *)((int)unaff_r7 + 10) = (byte)(uVar10 >> 0xe) & 0x7f;
            if (uVar10 >> 0x15 == 0) {
              iVar3 = 2;
              uVar5 = 3;
            }
            else {
              *(byte *)((int)unaff_r7 + 9) = (byte)(uVar10 >> 0x15) & 0x7f;
              if (uVar10 >> 0x1c == 0) {
                iVar3 = 1;
                uVar5 = 4;
              }
              else {
                iVar3 = 0;
                uVar5 = 5;
                *(byte *)(unaff_r7 + 2) = (byte)(uVar10 >> 0x1c);
              }
            }
          }
        }
        *(byte *)(unaff_r7 + 3) = (byte)uVar10 & 0x7f | 0x80;
        if (param_1 == 0) {
          param_1 = (*(code *)unaff_r5[1])(*unaff_r5,iVar3 + 8 + (int)unaff_r7,uVar5,unaff_r5[2]);
          unaff_r5[4] = param_1;
          iVar2 = *(int *)(uVar11 + 0x48);
          iVar12 = iVar2 + uVar9 * 0xc;
        }
        uVar10 = *(uint *)(iVar12 + 8);
        if (uVar10 >> 7 == 0) {
          iVar12 = 4;
          uVar5 = 1;
        }
        else {
          *(byte *)((int)unaff_r7 + 0xb) = (byte)(uVar10 >> 7) & 0x7f;
          if (uVar10 >> 0xe == 0) {
            iVar12 = 3;
            uVar5 = 2;
          }
          else {
            *(byte *)((int)unaff_r7 + 10) = (byte)(uVar10 >> 0xe) & 0x7f;
            if (uVar10 >> 0x15 == 0) {
              iVar12 = 2;
              uVar5 = 3;
            }
            else {
              *(byte *)((int)unaff_r7 + 9) = (byte)(uVar10 >> 0x15) & 0x7f;
              if (uVar10 >> 0x1c == 0) {
                iVar12 = 1;
                uVar5 = 4;
              }
              else {
                iVar12 = 0;
                uVar5 = 5;
                *(byte *)(unaff_r7 + 2) = (byte)(uVar10 >> 0x1c);
              }
            }
          }
        }
        *(byte *)(unaff_r7 + 3) = (byte)uVar10 & 0x7f | 0x80;
        if (param_1 == 0) goto LAB_0c1a7d94;
        uVar9 = uVar9 + 1;
        if (uVar9 == *unaff_r7) goto LAB_0c1a7ef8;
      } while( true );
    }
LAB_0c1a7efa:
    if (unaff_r5[3] == 0) goto LAB_0c1a8246;
    *(undefined1 *)(unaff_r7 + 3) = 0x80;
    if (param_1 != 0) {
      return;
    }
    uVar5 = 1;
    iVar2 = 4;
    uVar11 = 0;
  }
  param_1 = (*(code *)unaff_r5[1])(*unaff_r5,(int)unaff_r7 + iVar2 + 8,uVar5,unaff_r5[2]);
  unaff_r5[4] = param_1;
LAB_0c1a7f22:
  if (0 < (int)uVar11) {
    iVar2 = 0;
    uVar9 = unaff_r7[1];
    while( true ) {
      iVar12 = *(int *)(*(int *)(uVar9 + 0x3c) + iVar2 * 8);
      if (iVar12 == 0) {
        *(undefined1 *)(unaff_r7 + 3) = 0x80;
        if (param_1 == 0) {
          uVar5 = (*(code *)unaff_r5[1])(*unaff_r5,unaff_r7 + 3,1,unaff_r5[2]);
          unaff_r5[4] = uVar5;
        }
      }
      else {
        if (*(char *)(iVar12 + 4) == '\x04') {
          uVar10 = (uint)*(byte *)(iVar12 + 7);
        }
        else {
          uVar10 = *(uint *)(iVar12 + 0xc);
        }
        uVar6 = uVar10 + 1;
        if (uVar6 >> 7 == 0) {
          iVar3 = 4;
          uVar5 = 1;
        }
        else {
          *(byte *)((int)unaff_r7 + 0xb) = (byte)(uVar6 >> 7) & 0x7f;
          if (uVar6 >> 0xe == 0) {
            iVar3 = 3;
            uVar5 = 2;
          }
          else {
            *(byte *)((int)unaff_r7 + 10) = (byte)(uVar6 >> 0xe) & 0x7f;
            if (uVar6 >> 0x15 == 0) {
              iVar3 = 2;
              uVar5 = 3;
            }
            else {
              *(byte *)((int)unaff_r7 + 9) = (byte)(uVar6 >> 0x15) & 0x7f;
              if (uVar6 >> 0x1c == 0) {
                iVar3 = 1;
                uVar5 = 4;
              }
              else {
                iVar3 = 0;
                uVar5 = 5;
                *(byte *)(unaff_r7 + 2) = (byte)(uVar6 >> 0x1c);
              }
            }
          }
        }
        *(byte *)(unaff_r7 + 3) = (byte)uVar6 & 0x7f | 0x80;
        if (param_1 == 0) {
          iVar3 = (*(code *)unaff_r5[1])(*unaff_r5,(int)unaff_r7 + iVar3 + 8,uVar5,unaff_r5[2]);
          unaff_r5[4] = iVar3;
          if ((iVar3 == 0) && (uVar10 != 0)) {
            uVar5 = (*(code *)unaff_r5[1])(*unaff_r5,iVar12 + 0x10,uVar10,unaff_r5[2]);
            unaff_r5[4] = uVar5;
          }
        }
      }
      if (iVar2 + 1U == uVar11) break;
      iVar2 = iVar2 + 1;
      param_1 = unaff_r5[4];
    }
  }
  return;
code_r0x0c1a8120:
  param_1 = (*(code *)unaff_r5[1])(*unaff_r5,unaff_r7 + 3,1,unaff_r5[2]);
  uVar11 = *unaff_r7;
  unaff_r11 = unaff_r11 + 1;
  unaff_r5[4] = param_1;
  if (uVar11 == unaff_r11) goto LAB_0c1a7a82;
  goto LAB_0c1a79e6;
LAB_0c1a7b52:
  do {
    uVar10 = uVar10 + 1;
  } while (uVar11 != uVar10);
  unaff_r7[1] = uVar9;
  goto LAB_0c1a7b5c;
LAB_0c1a7d94:
  param_1 = (*(code *)unaff_r5[1])(*unaff_r5,iVar12 + 8 + (int)unaff_r7,uVar5,unaff_r5[2]);
  uVar10 = *unaff_r7;
  uVar9 = uVar9 + 1;
  unaff_r5[4] = param_1;
  if (uVar9 == uVar10) goto LAB_0c1a7ef8;
  goto LAB_0c1a7db2;
LAB_0c1a7ef8:
  unaff_r7[1] = uVar11;
  goto LAB_0c1a7efa;
}


