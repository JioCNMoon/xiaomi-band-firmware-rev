// FUN_0c0ff04e @ 0xc0ff04e  (thumb)

int FUN_0c0ff04e(undefined4 param_1,uint param_2)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint unaff_r4;
  uint uVar5;
  uint uVar6;
  code *unaff_r5;
  uint unaff_r6;
  uint uVar7;
  uint *unaff_r7;
  uint *unaff_r8;
  uint unaff_r9;
  uint uVar8;
  uint unaff_r10;
  uint *unaff_r11;
  
  do {
    unaff_r11 = unaff_r11 + 3;
    if ((param_2 & 0x3ff) <= unaff_r4) goto LAB_0c0ff082;
LAB_0c0ff05a:
    iVar1 = (*unaff_r5)(unaff_r9,unaff_r11[2] | ((byte)*unaff_r11 + 0x300) * 0x100000 |
                                 (((param_2 << 0xc) >> 0x16) + unaff_r6) * 0x400,unaff_r11[1]);
    if (iVar1 < 0) {
      return iVar1;
    }
    if (iVar1 != 0) {
LAB_0c0ff082:
      uVar7 = unaff_r7[2];
      uVar8 = unaff_r7[3];
      uVar5 = *unaff_r7;
      uVar4 = unaff_r7[1];
      do {
        while( true ) {
          do {
            uVar6 = uVar5;
            if ((int)(uVar5 << 0x16) >> 0x16 == -1) {
              uVar6 = uVar5 + 1;
            }
            uVar6 = (uVar6 & 0x3ff) + uVar4 + 4;
            if (uVar6 < unaff_r8[3]) {
              uVar4 = unaff_r7[4];
              if (*(uint *)(*(int *)(uVar4 + 0x68) + 0x20) <= *unaff_r8) {
                return -0x54;
              }
              uVar3 = *(uint *)(*(int *)(uVar4 + 0x68) + 0x1c);
              unaff_r7[3] = uVar6 + 4;
              if (uVar3 < uVar6 + 4) {
                return -0x54;
              }
              iVar1 = FUN_0c0fe014(uVar4,0,uVar4);
              if (iVar1 != 0) {
                return iVar1;
              }
              uVar4 = unaff_r7[9];
              uVar5 = (uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                      uVar4 >> 0x18) ^ uVar5 | 0x80000000;
              unaff_r7[9] = uVar5;
              unaff_r7[10] = *unaff_r8;
              unaff_r7[0xb] = unaff_r7[3];
              unaff_r11 = unaff_r7 + 10;
              uVar4 = uVar6;
              param_2 = uVar5;
            }
            else {
              if ((int)unaff_r7[0x35] < 1) {
                iVar1 = 0;
                goto LAB_0c0fedf4;
              }
              unaff_r7[0x35] = unaff_r7[0x35] - 1;
              puVar2 = (uint *)unaff_r7[0x34];
              param_2 = *puVar2;
              unaff_r11 = (uint *)puVar2[1];
              unaff_r7[9] = param_2;
              unaff_r7[0x34] = (uint)(puVar2 + 2);
            }
          } while (((uVar8 ^ param_2) & unaff_r10 & 0x7ff00000) != 0);
          if ((unaff_r10 << 0xc) >> 0x16 == 0) break;
          if (2 < uVar7) {
            FUN_0c124180(0x2cb25a00,0x395);
            return -0x54;
          }
          unaff_r7[uVar7 * 0xf + 0xc] = (uint)unaff_r8;
          unaff_r7[uVar7 * 0xf + 0xd] = uVar4;
          unaff_r7[uVar7 * 0xf + 0xe] = uVar5;
          unaff_r7[uVar7 * 0xf + 0x11] = unaff_r10;
          unaff_r7[uVar7 * 0xf + 0x12] = uVar8;
          uVar6 = unaff_r7[0x34];
          *(short *)(unaff_r7 + uVar7 * 0xf + 0x13) = (short)unaff_r7[7];
          uVar8 = unaff_r7[6];
          unaff_r7[uVar7 * 0xf + 0xf] = uVar6;
          *(short *)((int)unaff_r7 + uVar7 * 0x3c + 0x4e) = (short)uVar8;
          uVar6 = unaff_r7[0x35];
          *(short *)(unaff_r7 + uVar7 * 0xf + 0x14) = (short)unaff_r7[5];
          uVar8 = unaff_r7[0x3a];
          unaff_r7[uVar7 * 0xf + 0x10] = uVar6;
          unaff_r7[uVar7 * 0xf + 0x15] = uVar8;
          unaff_r7[uVar7 * 0xf + 0x16] = unaff_r7[0x3b];
          unaff_r7[uVar7 * 0xf + 0x17] = param_2;
          unaff_r7[uVar7 * 0xf + 0x18] = (uint)unaff_r11;
          unaff_r7[0x3b] = (uint)(unaff_r7 + uVar7 * 0xf + 0x17);
          uVar8 = unaff_r7[0xb];
          unaff_r7[uVar7 * 0xf + 0x19] = unaff_r7[10];
          unaff_r7[uVar7 * 0xf + 0x1a] = uVar8;
          unaff_r7[5] = 0;
          unaff_r7[6] = 0;
          uVar7 = uVar7 + 1;
          unaff_r7[0x3a] = (uint)&UNK_0c1bdd65;
          unaff_r7[7] = 0;
          uVar8 = 0;
          unaff_r10 = 0;
        }
        while (uVar6 = (param_2 << 1) >> 0x15, uVar6 != 0) {
          if (uVar6 == 0x101) {
            if ((undefined *)unaff_r7[0x3a] != &UNK_0c1bdd65) {
              unaff_r7[1] = uVar4;
              unaff_r7[3] = uVar7 * 0x3c;
              unaff_r7[2] = (uint)(unaff_r7 + uVar7 * 0xf + 0x2a);
              func_0x0c4c8980(unaff_r7 + uVar7 * 0xf + 0x2a + -0x1e,0,0x3c);
              uVar4 = unaff_r7[3];
              uVar6 = unaff_r7[2];
              uVar3 = unaff_r7[1];
              *(uint **)(uVar6 - 0x78) = unaff_r8;
              *(uint *)((int)unaff_r7 + uVar4 + 0x34) = uVar3;
              *(uint *)((int)unaff_r7 + uVar4 + 0x38) = uVar5;
              uVar5 = unaff_r7[6];
              *(short *)(uVar6 - 0x5c) = (short)unaff_r7[7];
              uVar4 = unaff_r7[0x34];
              *(short *)(uVar6 - 0x5a) = (short)uVar5;
              *(uint *)(uVar6 - 0x6c) = uVar4;
              uVar3 = unaff_r7[0x3a];
              *(uint *)(uVar6 - 0x68) = unaff_r7[0x35];
              *(uint *)(uVar6 - 100) = unaff_r10;
              uVar4 = 0;
              uVar5 = unaff_r7[5];
              *(uint *)(uVar6 - 0x54) = uVar3;
              uVar3 = unaff_r7[0x3b];
              *(uint *)(uVar6 - 0x60) = uVar8;
              *(uint *)(uVar6 - 0x50) = uVar3;
              *(short *)(uVar6 - 0x58) = (short)uVar5;
              unaff_r7[5] = (int)(short)(((ushort)((param_2 << 0xc) >> 0x16) -
                                         (ushort)((param_2 << 0x16) >> 0x16)) + (short)uVar5);
              uVar5 = 0xffffffff;
              uVar8 = 0x20000000;
              unaff_r7[0x34] = 0;
              unaff_r7[0x35] = 0;
              unaff_r10 = 0x600ffc00;
              uVar7 = uVar7 + 1;
              unaff_r7[7] = param_2 & 0x3ff;
              unaff_r7[6] = (param_2 & 0x3ff) + 1;
              unaff_r8 = unaff_r11;
            }
            break;
          }
          if (uVar6 == 0x102) {
            if ((param_2 & 0x3ff) != 0) {
              unaff_r7[2] = uVar7;
              unaff_r7[3] = uVar8;
              unaff_r5 = (code *)unaff_r7[0x3a];
              unaff_r9 = unaff_r7[0x3b];
              *unaff_r7 = uVar5;
              unaff_r7[1] = uVar4;
              unaff_r6 = unaff_r7[5];
              unaff_r4 = 0;
              goto LAB_0c0ff05a;
            }
            break;
          }
          unaff_r7[3] = uVar4;
          iVar1 = (*(code *)unaff_r7[0x3a])(unaff_r7[0x3b],param_2 + unaff_r7[5] * 0x400,unaff_r11);
          if (iVar1 < 0) {
            return iVar1;
          }
          uVar4 = unaff_r7[3];
          if (iVar1 == 0) break;
LAB_0c0fedf4:
          if (uVar7 == 0) {
            return iVar1;
          }
          uVar7 = uVar7 - 1;
          uVar4 = unaff_r7[uVar7 * 0xf + 0xd];
          uVar5 = unaff_r7[uVar7 * 0xf + 0xe];
          uVar8 = unaff_r7[uVar7 * 0xf + 0x1a];
          unaff_r7[10] = unaff_r7[uVar7 * 0xf + 0x19];
          unaff_r7[0xb] = uVar8;
          unaff_r10 = unaff_r7[uVar7 * 0xf + 0x11];
          unaff_r7[0x34] = unaff_r7[uVar7 * 0xf + 0xf];
          param_2 = unaff_r7[uVar7 * 0xf + 0x17];
          unaff_r7[0x35] = unaff_r7[uVar7 * 0xf + 0x10];
          unaff_r7[7] = (uint)(ushort)unaff_r7[uVar7 * 0xf + 0x13];
          unaff_r8 = (uint *)unaff_r7[uVar7 * 0xf + 0xc];
          unaff_r7[6] = (uint)*(ushort *)((int)unaff_r7 + uVar7 * 0x3c + 0x4e);
          uVar8 = unaff_r7[uVar7 * 0xf + 0x12];
          unaff_r7[5] = (int)(short)unaff_r7[uVar7 * 0xf + 0x14];
          unaff_r11 = (uint *)unaff_r7[uVar7 * 0xf + 0x18];
          unaff_r7[0x3a] = unaff_r7[uVar7 * 0xf + 0x15];
          uVar6 = unaff_r7[uVar7 * 0xf + 0x16];
          unaff_r7[9] = param_2;
          unaff_r7[0x3b] = uVar6;
          if (((unaff_r10 << 0xc) >> 0x16 != 0) &&
             ((uVar6 = (param_2 << 0xc) >> 0x16, uVar6 < unaff_r7[7] || (unaff_r7[6] <= uVar6))))
          break;
        }
      } while( true );
    }
    param_2 = unaff_r7[9];
    unaff_r4 = unaff_r4 + 1;
  } while( true );
}


