// FUN_0c613af8 @ 0xc613af8  (thumb)

void FUN_0c613af8(byte param_1)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  int unaff_r4;
  code *pcVar8;
  undefined4 *unaff_r5;
  uint uVar9;
  uint *unaff_r7;
  uint unaff_r8;
  uint uVar10;
  int iVar11;
  
  if (unaff_r8 >> 0x15 == 0) {
    iVar1 = 2;
    uVar4 = 3;
  }
  else {
    *(byte *)((int)unaff_r7 + 9) = (byte)(unaff_r8 >> 0x15) & 0x7f;
    if (unaff_r8 >> 0x1c == 0) {
      iVar1 = 1;
      uVar4 = 4;
    }
    else {
      iVar1 = 0;
      uVar4 = 5;
      *(byte *)(unaff_r7 + 2) = (byte)(unaff_r8 >> 0x1c);
    }
  }
  *(byte *)(unaff_r7 + 3) = param_1 | 0x80;
  if (unaff_r4 == 0) {
    unaff_r4 = (*(code *)unaff_r5[1])(*unaff_r5,(int)unaff_r7 + iVar1 + 8,uVar4,unaff_r5[2]);
    unaff_r5[4] = unaff_r4;
  }
  if (0 < (int)unaff_r8) {
    uVar10 = 0;
    uVar9 = unaff_r7[1];
    do {
      iVar1 = *(int *)(uVar9 + 0x44);
      while( true ) {
        uVar5 = *(uint *)(iVar1 + uVar10 * 8);
        iVar11 = iVar1 + uVar10 * 8;
        if (uVar5 >> 7 == 0) {
          iVar2 = 4;
          uVar4 = 1;
        }
        else {
          *(byte *)((int)unaff_r7 + 0xb) = (byte)(uVar5 >> 7) & 0x7f;
          if (uVar5 >> 0xe == 0) {
            iVar2 = 3;
            uVar4 = 2;
          }
          else {
            *(byte *)((int)unaff_r7 + 10) = (byte)(uVar5 >> 0xe) & 0x7f;
            if (uVar5 >> 0x15 == 0) {
              iVar2 = 2;
              uVar4 = 3;
            }
            else {
              *(byte *)((int)unaff_r7 + 9) = (byte)(uVar5 >> 0x15) & 0x7f;
              if (uVar5 >> 0x1c == 0) {
                iVar2 = 1;
                uVar4 = 4;
              }
              else {
                iVar2 = 0;
                uVar4 = 5;
                *(byte *)(unaff_r7 + 2) = (byte)(uVar5 >> 0x1c);
              }
            }
          }
        }
        *(byte *)(unaff_r7 + 3) = (byte)uVar5 & 0x7f | 0x80;
        if (unaff_r4 == 0) {
          unaff_r4 = (*(code *)unaff_r5[1])(*unaff_r5,(int)unaff_r7 + iVar2 + 8,uVar4,unaff_r5[2]);
          unaff_r5[4] = unaff_r4;
          iVar1 = *(int *)(uVar9 + 0x44);
          iVar11 = iVar1 + uVar10 * 8;
        }
        uVar5 = *(uint *)(iVar11 + 4);
        if (uVar5 >> 7 == 0) {
          iVar11 = 4;
          uVar4 = 1;
        }
        else {
          *(byte *)((int)unaff_r7 + 0xb) = (byte)(uVar5 >> 7) & 0x7f;
          if (uVar5 >> 0xe == 0) {
            iVar11 = 3;
            uVar4 = 2;
          }
          else {
            *(byte *)((int)unaff_r7 + 10) = (byte)(uVar5 >> 0xe) & 0x7f;
            if (uVar5 >> 0x15 == 0) {
              iVar11 = 2;
              uVar4 = 3;
            }
            else {
              *(byte *)((int)unaff_r7 + 9) = (byte)(uVar5 >> 0x15) & 0x7f;
              if (uVar5 >> 0x1c == 0) {
                iVar11 = 1;
                uVar4 = 4;
              }
              else {
                iVar11 = 0;
                uVar4 = 5;
                *(byte *)(unaff_r7 + 2) = (byte)(uVar5 >> 0x1c);
              }
            }
          }
        }
        *(byte *)(unaff_r7 + 3) = (byte)uVar5 & 0x7f | 0x80;
        if (unaff_r4 == 0) break;
        uVar10 = uVar10 + 1;
        if (uVar10 == unaff_r8) goto LAB_0c613bf4;
      }
      unaff_r4 = (*(code *)unaff_r5[1])(*unaff_r5,(int)unaff_r7 + iVar11 + 8,uVar4,unaff_r5[2]);
      uVar10 = uVar10 + 1;
      unaff_r5[4] = unaff_r4;
    } while (uVar10 != unaff_r8);
LAB_0c613bf4:
    unaff_r7[1] = uVar9;
  }
  iVar1 = unaff_r5[3];
  if (iVar1 == 0) {
    uVar9 = *(uint *)(unaff_r7[1] + 0x20);
    *unaff_r7 = uVar9;
    if (uVar9 >> 7 == 0) {
      iVar1 = 4;
      uVar4 = 1;
    }
    else {
      *(byte *)((int)unaff_r7 + 0xb) = (byte)(uVar9 >> 7) & 0x7f;
      if (uVar9 >> 0xe == 0) {
        iVar1 = 3;
        uVar4 = 2;
      }
      else {
        *(byte *)((int)unaff_r7 + 10) = (byte)(uVar9 >> 0xe) & 0x7f;
        if (uVar9 >> 0x15 == 0) {
          iVar1 = 2;
          uVar4 = 3;
        }
        else {
          *(byte *)((int)unaff_r7 + 9) = (byte)(uVar9 >> 0x15) & 0x7f;
          if (uVar9 >> 0x1c == 0) {
            iVar1 = 1;
            uVar4 = 4;
          }
          else {
            iVar1 = 0;
            uVar4 = 5;
            *(byte *)(unaff_r7 + 2) = (byte)(uVar9 >> 0x1c);
          }
        }
      }
    }
    *(byte *)(unaff_r7 + 3) = (byte)uVar9 & 0x7f | 0x80;
    if (unaff_r4 == 0) {
      uVar9 = *unaff_r7;
      goto LAB_0c613c0c;
    }
LAB_0c613c20:
    if (0 < (int)*unaff_r7) {
      uVar10 = 0;
      uVar9 = unaff_r7[1];
LAB_0c613c4e:
      iVar1 = *(int *)(uVar9 + 0x48);
      do {
        iVar2 = *(int *)(iVar1 + uVar10 * 0xc);
        iVar11 = iVar1 + uVar10 * 0xc;
        if (iVar2 == 0) {
          *(undefined1 *)(unaff_r7 + 3) = 0x80;
          if (unaff_r4 == 0) {
            pcVar8 = (code *)unaff_r5[1];
            uVar7 = unaff_r5[2];
            uVar5 = 1;
            uVar4 = *unaff_r5;
            puVar3 = unaff_r7 + 3;
LAB_0c613ce0:
            unaff_r4 = (*pcVar8)(uVar4,puVar3,uVar5,uVar7);
            unaff_r5[4] = unaff_r4;
            goto LAB_0c613ce6;
          }
        }
        else {
          if (*(char *)(iVar2 + 4) == '\x04') {
            uVar5 = (uint)*(byte *)(iVar2 + 7);
          }
          else {
            uVar5 = *(uint *)(iVar2 + 0xc);
          }
          uVar6 = uVar5 + 1;
          if (uVar6 >> 7 == 0) {
            iVar11 = 4;
            uVar4 = 1;
          }
          else {
            *(byte *)((int)unaff_r7 + 0xb) = (byte)(uVar6 >> 7) & 0x7f;
            if (uVar6 >> 0xe == 0) {
              iVar11 = 3;
              uVar4 = 2;
            }
            else {
              *(byte *)((int)unaff_r7 + 10) = (byte)(uVar6 >> 0xe) & 0x7f;
              if (uVar6 >> 0x15 == 0) {
                iVar11 = 2;
                uVar4 = 3;
              }
              else {
                *(byte *)((int)unaff_r7 + 9) = (byte)(uVar6 >> 0x15) & 0x7f;
                if (uVar6 >> 0x1c == 0) {
                  iVar11 = 1;
                  uVar4 = 4;
                }
                else {
                  iVar11 = 0;
                  uVar4 = 5;
                  *(byte *)(unaff_r7 + 2) = (byte)(uVar6 >> 0x1c);
                }
              }
            }
          }
          *(byte *)(unaff_r7 + 3) = (byte)uVar6 & 0x7f | 0x80;
          if (unaff_r4 == 0) {
            unaff_r4 = (*(code *)unaff_r5[1])
                                 (*unaff_r5,iVar11 + 8 + (int)unaff_r7,uVar4,unaff_r5[2]);
            unaff_r5[4] = unaff_r4;
            if ((unaff_r4 == 0) && (uVar5 != 0)) {
              pcVar8 = (code *)unaff_r5[1];
              uVar7 = unaff_r5[2];
              uVar4 = *unaff_r5;
              puVar3 = (uint *)(iVar2 + 0x10);
              goto LAB_0c613ce0;
            }
LAB_0c613ce6:
            iVar1 = *(int *)(uVar9 + 0x48);
          }
          iVar11 = iVar1 + uVar10 * 0xc;
        }
        uVar5 = *(uint *)(iVar11 + 4);
        if (uVar5 >> 7 == 0) {
          iVar2 = 4;
          uVar4 = 1;
        }
        else {
          *(byte *)((int)unaff_r7 + 0xb) = (byte)(uVar5 >> 7) & 0x7f;
          if (uVar5 >> 0xe == 0) {
            iVar2 = 3;
            uVar4 = 2;
          }
          else {
            *(byte *)((int)unaff_r7 + 10) = (byte)(uVar5 >> 0xe) & 0x7f;
            if (uVar5 >> 0x15 == 0) {
              iVar2 = 2;
              uVar4 = 3;
            }
            else {
              *(byte *)((int)unaff_r7 + 9) = (byte)(uVar5 >> 0x15) & 0x7f;
              if (uVar5 >> 0x1c == 0) {
                iVar2 = 1;
                uVar4 = 4;
              }
              else {
                iVar2 = 0;
                uVar4 = 5;
                *(byte *)(unaff_r7 + 2) = (byte)(uVar5 >> 0x1c);
              }
            }
          }
        }
        *(byte *)(unaff_r7 + 3) = (byte)uVar5 & 0x7f | 0x80;
        if (unaff_r4 == 0) {
          unaff_r4 = (*(code *)unaff_r5[1])(*unaff_r5,iVar2 + 8 + (int)unaff_r7,uVar4,unaff_r5[2]);
          unaff_r5[4] = unaff_r4;
          iVar1 = *(int *)(uVar9 + 0x48);
          iVar11 = iVar1 + uVar10 * 0xc;
        }
        uVar5 = *(uint *)(iVar11 + 8);
        if (uVar5 >> 7 == 0) {
          iVar11 = 4;
          uVar4 = 1;
        }
        else {
          *(byte *)((int)unaff_r7 + 0xb) = (byte)(uVar5 >> 7) & 0x7f;
          if (uVar5 >> 0xe == 0) {
            iVar11 = 3;
            uVar4 = 2;
          }
          else {
            *(byte *)((int)unaff_r7 + 10) = (byte)(uVar5 >> 0xe) & 0x7f;
            if (uVar5 >> 0x15 == 0) {
              iVar11 = 2;
              uVar4 = 3;
            }
            else {
              *(byte *)((int)unaff_r7 + 9) = (byte)(uVar5 >> 0x15) & 0x7f;
              if (uVar5 >> 0x1c == 0) {
                iVar11 = 1;
                uVar4 = 4;
              }
              else {
                iVar11 = 0;
                uVar4 = 5;
                *(byte *)(unaff_r7 + 2) = (byte)(uVar5 >> 0x1c);
              }
            }
          }
        }
        *(byte *)(unaff_r7 + 3) = (byte)uVar5 & 0x7f | 0x80;
        if (unaff_r4 == 0) goto LAB_0c613c30;
        uVar10 = uVar10 + 1;
        if (uVar10 == *unaff_r7) goto LAB_0c613d94;
      } while( true );
    }
    goto LAB_0c613d96;
  }
  *(undefined1 *)(unaff_r7 + 3) = 0x80;
  if (unaff_r4 == 0) {
    uVar4 = 1;
    iVar1 = 4;
    uVar9 = 0;
LAB_0c613c0c:
    unaff_r4 = (*(code *)unaff_r5[1])(*unaff_r5,(int)unaff_r7 + iVar1 + 8,uVar4,unaff_r5[2]);
    *unaff_r7 = uVar9;
    unaff_r5[4] = unaff_r4;
    goto LAB_0c613c20;
  }
  if (iVar1 != 0) {
    return;
  }
LAB_0c6140e2:
  uVar9 = *(uint *)(unaff_r7[1] + 0xc);
  if (uVar9 >> 7 == 0) {
    iVar1 = 4;
    uVar4 = 1;
  }
  else {
    *(byte *)((int)unaff_r7 + 0xb) = (byte)(uVar9 >> 7) & 0x7f;
    if (uVar9 >> 0xe == 0) {
      iVar1 = 3;
      uVar4 = 2;
    }
    else {
      *(byte *)((int)unaff_r7 + 10) = (byte)(uVar9 >> 0xe) & 0x7f;
      if (uVar9 >> 0x15 == 0) {
        iVar1 = 2;
        uVar4 = 3;
      }
      else {
        *(byte *)((int)unaff_r7 + 9) = (byte)(uVar9 >> 0x15) & 0x7f;
        if (uVar9 >> 0x1c == 0) {
          iVar1 = 1;
          uVar4 = 4;
        }
        else {
          iVar1 = 0;
          uVar4 = 5;
          *(byte *)(unaff_r7 + 2) = (byte)(uVar9 >> 0x1c);
        }
      }
    }
  }
  *(byte *)(unaff_r7 + 3) = (byte)uVar9 & 0x7f | 0x80;
  if (unaff_r4 != 0) goto LAB_0c613dbe;
LAB_0c613daa:
  unaff_r4 = (*(code *)unaff_r5[1])(*unaff_r5,(int)unaff_r7 + iVar1 + 8,uVar4,unaff_r5[2]);
  unaff_r5[4] = unaff_r4;
LAB_0c613dbe:
  if (0 < (int)uVar9) {
    iVar1 = 0;
    uVar10 = unaff_r7[1];
    while( true ) {
      iVar11 = *(int *)(*(int *)(uVar10 + 0x3c) + iVar1 * 8);
      if (iVar11 == 0) {
        *(undefined1 *)(unaff_r7 + 3) = 0x80;
        if (unaff_r4 == 0) {
          uVar4 = (*(code *)unaff_r5[1])(*unaff_r5,unaff_r7 + 3,1,unaff_r5[2]);
          unaff_r5[4] = uVar4;
        }
      }
      else {
        if (*(char *)(iVar11 + 4) == '\x04') {
          uVar5 = (uint)*(byte *)(iVar11 + 7);
        }
        else {
          uVar5 = *(uint *)(iVar11 + 0xc);
        }
        uVar6 = uVar5 + 1;
        if (uVar6 >> 7 == 0) {
          iVar2 = 4;
          uVar4 = 1;
        }
        else {
          *(byte *)((int)unaff_r7 + 0xb) = (byte)(uVar6 >> 7) & 0x7f;
          if (uVar6 >> 0xe == 0) {
            iVar2 = 3;
            uVar4 = 2;
          }
          else {
            *(byte *)((int)unaff_r7 + 10) = (byte)(uVar6 >> 0xe) & 0x7f;
            if (uVar6 >> 0x15 == 0) {
              iVar2 = 2;
              uVar4 = 3;
            }
            else {
              *(byte *)((int)unaff_r7 + 9) = (byte)(uVar6 >> 0x15) & 0x7f;
              if (uVar6 >> 0x1c == 0) {
                iVar2 = 1;
                uVar4 = 4;
              }
              else {
                iVar2 = 0;
                uVar4 = 5;
                *(byte *)(unaff_r7 + 2) = (byte)(uVar6 >> 0x1c);
              }
            }
          }
        }
        *(byte *)(unaff_r7 + 3) = (byte)uVar6 & 0x7f | 0x80;
        if (unaff_r4 == 0) {
          iVar2 = (*(code *)unaff_r5[1])(*unaff_r5,(int)unaff_r7 + iVar2 + 8,uVar4,unaff_r5[2]);
          unaff_r5[4] = iVar2;
          if ((iVar2 == 0) && (uVar5 != 0)) {
            uVar4 = (*(code *)unaff_r5[1])(*unaff_r5,iVar11 + 0x10,uVar5,unaff_r5[2]);
            unaff_r5[4] = uVar4;
          }
        }
      }
      if (iVar1 + 1U == uVar9) break;
      iVar1 = iVar1 + 1;
      unaff_r4 = unaff_r5[4];
    }
  }
  return;
LAB_0c613c30:
  unaff_r4 = (*(code *)unaff_r5[1])(*unaff_r5,iVar11 + 8 + (int)unaff_r7,uVar4,unaff_r5[2]);
  uVar5 = *unaff_r7;
  uVar10 = uVar10 + 1;
  unaff_r5[4] = unaff_r4;
  if (uVar10 == uVar5) goto LAB_0c613d94;
  goto LAB_0c613c4e;
LAB_0c613d94:
  unaff_r7[1] = uVar9;
LAB_0c613d96:
  if (unaff_r5[3] == 0) goto LAB_0c6140e2;
  *(undefined1 *)(unaff_r7 + 3) = 0x80;
  if (unaff_r4 != 0) {
    return;
  }
  uVar4 = 1;
  iVar1 = 4;
  uVar9 = 0;
  goto LAB_0c613daa;
}


