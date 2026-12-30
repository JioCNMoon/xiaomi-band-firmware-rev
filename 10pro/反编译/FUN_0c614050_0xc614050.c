// FUN_0c614050 @ 0xc614050  (thumb)

void FUN_0c614050(uint param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  code *pcVar8;
  int unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  int iVar9;
  int unaff_r9;
  uint uVar10;
  int unaff_r10;
  uint unaff_r11;
  int iVar11;
  int in_r12;
  
LAB_0c613cb2:
  *(byte *)(unaff_r7 + 3) = (byte)param_1 | 0x80;
  if (unaff_r4 != 0) goto LAB_0c613ce8;
  unaff_r4 = (*(code *)unaff_r5[1])(*unaff_r5,in_r12 + 8 + (int)unaff_r7,param_3,unaff_r5[2]);
  unaff_r5[4] = unaff_r4;
  if (unaff_r4 != 0) goto LAB_0c613ce6;
  if (unaff_r11 == 0) goto LAB_0c613ce6;
  pcVar8 = (code *)unaff_r5[1];
  uVar5 = unaff_r5[2];
  uVar1 = *unaff_r5;
  piVar3 = (int *)(unaff_r10 + 0x10);
  do {
    unaff_r4 = (*pcVar8)(uVar1,piVar3,unaff_r11,uVar5);
    unaff_r5[4] = unaff_r4;
LAB_0c613ce6:
    param_2 = *(int *)(unaff_r6 + 0x48);
LAB_0c613ce8:
    iVar2 = param_2 + unaff_r9;
    do {
      uVar6 = *(uint *)(iVar2 + 4);
      if (uVar6 >> 7 == 0) {
        iVar11 = 4;
        uVar1 = 1;
      }
      else {
        *(byte *)((int)unaff_r7 + 0xb) = (byte)(uVar6 >> 7) & 0x7f;
        if (uVar6 >> 0xe == 0) {
          iVar11 = 3;
          uVar1 = 2;
        }
        else {
          *(byte *)((int)unaff_r7 + 10) = (byte)(uVar6 >> 0xe) & 0x7f;
          if (uVar6 >> 0x15 == 0) {
            iVar11 = 2;
            uVar1 = 3;
          }
          else {
            *(byte *)((int)unaff_r7 + 9) = (byte)(uVar6 >> 0x15) & 0x7f;
            if (uVar6 >> 0x1c == 0) {
              iVar11 = 1;
              uVar1 = 4;
            }
            else {
              iVar11 = 0;
              uVar1 = 5;
              *(byte *)(unaff_r7 + 2) = (byte)(uVar6 >> 0x1c);
            }
          }
        }
      }
      *(byte *)(unaff_r7 + 3) = (byte)uVar6 & 0x7f | 0x80;
      if (unaff_r4 == 0) {
        unaff_r4 = (*(code *)unaff_r5[1])(*unaff_r5,iVar11 + 8 + (int)unaff_r7,uVar1,unaff_r5[2]);
        unaff_r5[4] = unaff_r4;
        param_2 = *(int *)(unaff_r6 + 0x48);
        iVar2 = param_2 + unaff_r9;
      }
      uVar6 = *(uint *)(iVar2 + 8);
      if (uVar6 >> 7 == 0) {
        iVar2 = 4;
        uVar1 = 1;
      }
      else {
        *(byte *)((int)unaff_r7 + 0xb) = (byte)(uVar6 >> 7) & 0x7f;
        if (uVar6 >> 0xe == 0) {
          iVar2 = 3;
          uVar1 = 2;
        }
        else {
          *(byte *)((int)unaff_r7 + 10) = (byte)(uVar6 >> 0xe) & 0x7f;
          if (uVar6 >> 0x15 == 0) {
            iVar2 = 2;
            uVar1 = 3;
          }
          else {
            *(byte *)((int)unaff_r7 + 9) = (byte)(uVar6 >> 0x15) & 0x7f;
            if (uVar6 >> 0x1c == 0) {
              iVar2 = 1;
              uVar1 = 4;
            }
            else {
              iVar2 = 0;
              uVar1 = 5;
              *(byte *)(unaff_r7 + 2) = (byte)(uVar6 >> 0x1c);
            }
          }
        }
      }
      *(byte *)(unaff_r7 + 3) = (byte)uVar6 & 0x7f | 0x80;
      if (unaff_r4 == 0) {
        unaff_r4 = (*(code *)unaff_r5[1])(*unaff_r5,iVar2 + 8 + (int)unaff_r7,uVar1,unaff_r5[2]);
        iVar2 = *unaff_r7;
        unaff_r5[4] = unaff_r4;
        if (unaff_r8 + 1 == iVar2) goto LAB_0c613d94;
        param_2 = *(int *)(unaff_r6 + 0x48);
      }
      else if (unaff_r8 + 1 == *unaff_r7) {
LAB_0c613d94:
        unaff_r7[1] = unaff_r6;
        if (unaff_r5[3] == 0) {
          uVar6 = *(uint *)(unaff_r7[1] + 0xc);
          if (uVar6 >> 7 == 0) {
            iVar2 = 4;
            uVar1 = 1;
          }
          else {
            *(byte *)((int)unaff_r7 + 0xb) = (byte)(uVar6 >> 7) & 0x7f;
            if (uVar6 >> 0xe == 0) {
              iVar2 = 3;
              uVar1 = 2;
            }
            else {
              *(byte *)((int)unaff_r7 + 10) = (byte)(uVar6 >> 0xe) & 0x7f;
              if (uVar6 >> 0x15 == 0) {
                iVar2 = 2;
                uVar1 = 3;
              }
              else {
                *(byte *)((int)unaff_r7 + 9) = (byte)(uVar6 >> 0x15) & 0x7f;
                if (uVar6 >> 0x1c == 0) {
                  iVar2 = 1;
                  uVar1 = 4;
                }
                else {
                  iVar2 = 0;
                  uVar1 = 5;
                  *(byte *)(unaff_r7 + 2) = (byte)(uVar6 >> 0x1c);
                }
              }
            }
          }
          *(byte *)(unaff_r7 + 3) = (byte)uVar6 & 0x7f | 0x80;
          if (unaff_r4 != 0) goto LAB_0c613dbe;
        }
        else {
          *(undefined1 *)(unaff_r7 + 3) = 0x80;
          if (unaff_r4 != 0) {
            return;
          }
          uVar1 = 1;
          iVar2 = 4;
          uVar6 = 0;
        }
        unaff_r4 = (*(code *)unaff_r5[1])(*unaff_r5,(int)unaff_r7 + iVar2 + 8,uVar1,unaff_r5[2]);
        unaff_r5[4] = unaff_r4;
LAB_0c613dbe:
        if (0 < (int)uVar6) {
          iVar11 = 0;
          iVar2 = unaff_r7[1];
          while( true ) {
            iVar9 = *(int *)(*(int *)(iVar2 + 0x3c) + iVar11 * 8);
            if (iVar9 == 0) {
              *(undefined1 *)(unaff_r7 + 3) = 0x80;
              if (unaff_r4 == 0) {
                uVar1 = (*(code *)unaff_r5[1])(*unaff_r5,unaff_r7 + 3,1,unaff_r5[2]);
                unaff_r5[4] = uVar1;
              }
            }
            else {
              if (*(char *)(iVar9 + 4) == '\x04') {
                uVar10 = (uint)*(byte *)(iVar9 + 7);
              }
              else {
                uVar10 = *(uint *)(iVar9 + 0xc);
              }
              uVar7 = uVar10 + 1;
              if (uVar7 >> 7 == 0) {
                iVar4 = 4;
                uVar1 = 1;
              }
              else {
                *(byte *)((int)unaff_r7 + 0xb) = (byte)(uVar7 >> 7) & 0x7f;
                if (uVar7 >> 0xe == 0) {
                  iVar4 = 3;
                  uVar1 = 2;
                }
                else {
                  *(byte *)((int)unaff_r7 + 10) = (byte)(uVar7 >> 0xe) & 0x7f;
                  if (uVar7 >> 0x15 == 0) {
                    iVar4 = 2;
                    uVar1 = 3;
                  }
                  else {
                    *(byte *)((int)unaff_r7 + 9) = (byte)(uVar7 >> 0x15) & 0x7f;
                    if (uVar7 >> 0x1c == 0) {
                      iVar4 = 1;
                      uVar1 = 4;
                    }
                    else {
                      iVar4 = 0;
                      uVar1 = 5;
                      *(byte *)(unaff_r7 + 2) = (byte)(uVar7 >> 0x1c);
                    }
                  }
                }
              }
              *(byte *)(unaff_r7 + 3) = (byte)uVar7 & 0x7f | 0x80;
              if (unaff_r4 == 0) {
                iVar4 = (*(code *)unaff_r5[1])
                                  (*unaff_r5,(int)unaff_r7 + iVar4 + 8,uVar1,unaff_r5[2]);
                unaff_r5[4] = iVar4;
                if ((iVar4 == 0) && (uVar10 != 0)) {
                  uVar1 = (*(code *)unaff_r5[1])(*unaff_r5,iVar9 + 0x10,uVar10,unaff_r5[2]);
                  unaff_r5[4] = uVar1;
                }
              }
            }
            if (iVar11 + 1U == uVar6) break;
            iVar11 = iVar11 + 1;
            unaff_r4 = unaff_r5[4];
          }
        }
        return;
      }
      unaff_r8 = unaff_r8 + 1;
      unaff_r10 = *(int *)(param_2 + unaff_r8 * 0xc);
      unaff_r9 = unaff_r8 * 0xc;
      iVar2 = param_2 + unaff_r8 * 0xc;
      if (unaff_r10 != 0) {
        if (*(char *)(unaff_r10 + 4) == '\x04') {
          unaff_r11 = (uint)*(byte *)(unaff_r10 + 7);
        }
        else {
          unaff_r11 = *(uint *)(unaff_r10 + 0xc);
        }
        uVar6 = unaff_r11 + 1;
        param_1 = uVar6 & 0x7f;
        if (uVar6 >> 7 == 0) {
          in_r12 = 4;
          param_3 = 1;
        }
        else {
          *(byte *)((int)unaff_r7 + 0xb) = (byte)(uVar6 >> 7) & 0x7f;
          if (uVar6 >> 0xe == 0) {
            in_r12 = 3;
            param_3 = 2;
          }
          else {
            *(byte *)((int)unaff_r7 + 10) = (byte)(uVar6 >> 0xe) & 0x7f;
            if (uVar6 >> 0x15 == 0) {
              in_r12 = 2;
              param_3 = 3;
            }
            else {
              *(byte *)((int)unaff_r7 + 9) = (byte)(uVar6 >> 0x15) & 0x7f;
              if (uVar6 >> 0x1c == 0) {
                in_r12 = 1;
                param_3 = 4;
              }
              else {
                in_r12 = 0;
                param_3 = 5;
                *(byte *)(unaff_r7 + 2) = (byte)(uVar6 >> 0x1c);
              }
            }
          }
        }
        goto LAB_0c613cb2;
      }
      *(undefined1 *)(unaff_r7 + 3) = 0x80;
    } while (unaff_r4 != 0);
    pcVar8 = (code *)unaff_r5[1];
    uVar5 = unaff_r5[2];
    unaff_r11 = 1;
    uVar1 = *unaff_r5;
    piVar3 = unaff_r7 + 3;
  } while( true );
}


