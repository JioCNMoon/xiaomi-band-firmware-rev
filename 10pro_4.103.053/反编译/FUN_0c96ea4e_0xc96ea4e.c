// FUN_0c96ea4e @ 0xc96ea4e  (thumb)

void FUN_0c96ea4e(uint param_1,uint param_2,int *param_3,uint param_4)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  char cVar5;
  ushort *puVar6;
  uint uVar7;
  uint unaff_r4;
  int *piVar8;
  int *unaff_r5;
  uint *unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  uint uVar9;
  int unaff_r10;
  uint *puVar10;
  ushort *unaff_r11;
  int in_r12;
  uint in_lr;
  bool bVar11;
  
  do {
    unaff_r7[1] = param_2;
    uVar2 = in_lr;
    do {
      if (((int)(param_1 << 0x1e) < 0) && (unaff_r7[7] < uVar2)) {
        unaff_r7[7] = uVar2;
        unaff_r7[2] = 1;
      }
      if (((int)(param_1 << 0x1d) < 0) && (unaff_r7[8] < uVar2)) {
        unaff_r7[8] = uVar2;
        unaff_r7[3] = 1;
      }
      if (((int)(param_1 << 0x1c) < 0) && (unaff_r7[9] < uVar2)) {
        unaff_r7[9] = uVar2;
        unaff_r7[4] = 1;
      }
      if (((int)(param_1 << 0x1b) < 0) && (unaff_r7[10] < uVar2)) {
        unaff_r7[10] = uVar2;
        unaff_r7[5] = 1;
      }
      if ((int)(param_1 << 0x1a) < 0) {
        if (unaff_r7[0xb] < uVar2) {
          unaff_r10 = 1;
        }
        if (unaff_r7[0xb] < uVar2) {
          unaff_r7[0xb] = uVar2;
        }
      }
      if ((int)(param_1 << 0x19) < 0) {
        if (unaff_r7[0xc] < uVar2) {
          unaff_r9 = 1;
        }
        if (unaff_r7[0xc] < uVar2) {
          unaff_r7[0xc] = uVar2;
        }
      }
      if (param_1 >> 7 != 0) {
        if (unaff_r7[0xd] < uVar2) {
          in_r12 = 1;
        }
        if (unaff_r7[0xd] < uVar2) {
          unaff_r7[0xd] = uVar2;
        }
      }
      do {
        if (param_3 == unaff_r5) {
          uVar2 = *unaff_r7;
          if (in_r12 == 0) {
            unaff_r7[0xd] = 0;
          }
          else {
            *(short *)((int)unaff_r7 + 0x56) = (short)unaff_r7[0xd];
          }
          if (unaff_r9 == 0) {
            unaff_r7[0xc] = 0;
          }
          else {
            *(short *)(unaff_r7 + 0x15) = (short)unaff_r7[0xc];
          }
          if (unaff_r10 == 0) {
            unaff_r7[0xb] = 0;
          }
          else {
            *(short *)((int)unaff_r7 + 0x52) = (short)unaff_r7[0xb];
          }
          if (unaff_r7[5] == 0) {
            unaff_r7[10] = 0;
          }
          else {
            *(short *)(unaff_r7 + 0x14) = (short)unaff_r7[10];
          }
          if (unaff_r7[4] == 0) {
            unaff_r7[9] = 0;
          }
          else {
            *(short *)((int)unaff_r7 + 0x4e) = (short)unaff_r7[9];
          }
          if (unaff_r7[3] == 0) {
            unaff_r7[8] = 0;
          }
          else {
            *(short *)(unaff_r7 + 0x13) = (short)unaff_r7[8];
          }
          if (unaff_r7[2] == 0) {
            unaff_r7[7] = 0;
          }
          else {
            *(short *)((int)unaff_r7 + 0x4a) = (short)unaff_r7[7];
          }
          if (unaff_r7[1] == 0) {
            in_lr = 0;
          }
          else {
            *(short *)(unaff_r7 + 0x12) = (short)in_lr;
          }
          uVar9 = 0;
          puVar6 = (ushort *)((int)unaff_r7 + 0x46);
          unaff_r7[5] = in_lr;
          unaff_r7[4] = unaff_r4;
          bVar11 = false;
          puVar10 = unaff_r7 + 0x16;
          do {
            puVar6 = puVar6 + 1;
            uVar4 = (uint)*puVar6;
            unaff_r11 = unaff_r11 + 1;
            if ((*unaff_r11 != uVar4) && (uVar4 != 0)) {
              if (!bVar11) {
                unaff_r7[2] = uVar4;
                unaff_r7[3] = 0;
                uVar2 = FUN_0c971238(0);
                FUN_0c9711dc(unaff_r7[3],uVar2 & 0xfffe);
                uVar4 = unaff_r7[2];
              }
              *(ushort *)puVar10 =
                   (ushort)(byte)*puVar10 | ((short)(unaff_r7[6] / uVar4) + -1) * 0x100;
              FUN_0c970f1c(0xe,uVar9 & 0xff);
              bVar11 = true;
            }
            uVar9 = uVar9 + 1;
            puVar10 = (uint *)((int)puVar10 + 2);
          } while (uVar9 != 8);
          piVar8 = (int *)unaff_r7[4];
          uVar9 = unaff_r7[5];
          if (bVar11) {
            FUN_0c9711dc(0,uVar2);
          }
          uVar2 = 0;
          do {
            if (piVar8 == unaff_r5) {
              return;
            }
            while( true ) {
              uVar2 = uVar2 + 1;
              piVar8 = piVar8 + 1;
              iVar3 = *piVar8;
              if ((iVar3 == 0) || (-1 < (int)((unaff_r8 >> (uVar2 & 0xff)) << 0x1f))) break;
              puVar6 = *(ushort **)(iVar3 + 4);
              bVar1 = *(byte *)((int)puVar6 + 9);
              uVar4 = (uint)bVar1;
              if (puVar6[1] != 0) {
                *puVar6 = puVar6[1];
                puVar6 = *(ushort **)(iVar3 + 4);
              }
              uVar7 = uVar9;
              if ((bVar1 & 1) == 0) {
                uVar7 = 0xffff;
              }
              if ((int)(uVar4 << 0x1e) < 0) {
                if (unaff_r7[7] <= uVar7) {
                  uVar7 = unaff_r7[7];
                }
                uVar7 = uVar7 & 0xffff;
              }
              if ((int)(uVar4 << 0x1d) < 0) {
                if (unaff_r7[8] <= uVar7) {
                  uVar7 = unaff_r7[8];
                }
                uVar7 = uVar7 & 0xffff;
              }
              if ((int)(uVar4 << 0x1c) < 0) {
                if (unaff_r7[9] <= uVar7) {
                  uVar7 = unaff_r7[9];
                }
                uVar7 = uVar7 & 0xffff;
              }
              if ((int)(uVar4 << 0x1b) < 0) {
                if (unaff_r7[10] <= uVar7) {
                  uVar7 = unaff_r7[10];
                }
                uVar7 = uVar7 & 0xffff;
              }
              if ((int)(uVar4 << 0x1a) < 0) {
                if (unaff_r7[0xb] <= uVar7) {
                  uVar7 = unaff_r7[0xb];
                }
                uVar7 = uVar7 & 0xffff;
              }
              if ((int)(uVar4 << 0x19) < 0) {
                if (unaff_r7[0xc] <= uVar7) {
                  uVar7 = unaff_r7[0xc];
                }
                uVar7 = uVar7 & 0xffff;
              }
              if ((char)bVar1 < '\0') {
                if (unaff_r7[0xd] <= uVar7) {
                  uVar7 = unaff_r7[0xd];
                }
                uVar7 = uVar7 & 0xffff;
              }
              uVar4 = (uint)*puVar6;
              bVar11 = uVar4 < uVar7;
              if (bVar11) {
                uVar7 = uVar7 / uVar4;
              }
              if (bVar11) {
                cVar5 = (char)uVar7 + -1;
              }
              else {
                cVar5 = '\0';
              }
              **(char **)(iVar3 + 8) = cVar5;
              *(undefined1 *)(*(int *)(iVar3 + 8) + 1) = 0;
              if (piVar8 == unaff_r5) {
                return;
              }
            }
          } while( true );
        }
        param_4 = param_4 + 1;
        param_3 = param_3 + 1;
      } while ((*param_3 == 0) || ((unaff_r8 >> (param_4 & 0xff) & 1) == 0));
      puVar6 = *(ushort **)(*param_3 + 4);
      uVar2 = (uint)puVar6[1];
      if (uVar2 == 0) {
        uVar2 = (uint)*puVar6;
      }
      param_1 = (uint)*(byte *)((int)puVar6 + 9);
    } while ((-1 < (int)(param_1 << 0x1f)) || (uVar2 <= in_lr));
    param_2 = 1;
    in_lr = uVar2;
  } while( true );
}


