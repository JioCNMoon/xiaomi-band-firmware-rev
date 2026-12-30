// FUN_0c14de14 @ 0xc14de14  (thumb)

undefined4 FUN_0c14de14(undefined4 param_1,undefined4 param_2,int param_3,uint param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  int *unaff_r7;
  uint unaff_r8;
  uint uVar8;
  uint uVar9;
  uint unaff_r11;
  
  do {
    unaff_r7[0xb] = param_3 + param_4;
LAB_0c14de18:
    do {
      do {
        unaff_r7[9] = unaff_r7[10] + unaff_r7[0xb];
        unaff_r7[7] = unaff_r7[10] + unaff_r7[0xb] + unaff_r8 + unaff_r6;
        iVar2 = FUN_0c14da68();
        if (iVar2 == 0) {
LAB_0c14dfee:
          FUN_0c14bca0();
          return 0xffffffff;
        }
        iVar7 = *(int *)(unaff_r5 + 0x18);
        unaff_r7[4] = iVar7;
        iVar7 = iVar7 + 0x38;
        unaff_r7[10] = unaff_r7[0xb];
        unaff_r7[6] = 1;
        unaff_r7[8] = 0;
        unaff_r7[1] = unaff_r7[0x22] & 0x10;
        unaff_r8 = unaff_r7[9];
        uVar8 = 0;
        while (unaff_r7[8] < *(int *)(unaff_r7[4] + 0x28)) {
          iVar6 = *(int *)(iVar7 + 4);
          uVar9 = unaff_r8;
          uVar5 = uVar8;
          if (iVar6 != 0) {
            unaff_r7[5] = ((uint)*(byte *)(iVar7 + 3) << 0x18) >> 0x1a & 4;
            *unaff_r7 = iVar6;
            unaff_r11 = FUN_0c14bff0();
            if (((unaff_r7[1] == 0) || (unaff_r7[5] != 0)) &&
               ((unaff_r7[0x22] >> (unaff_r11 & 0xff)) << 0x1f < 0)) {
              *unaff_r7 = *unaff_r7;
              iVar6 = FUN_0c14beec();
              if (iVar6 == 0) {
                if (unaff_r11 == 0) {
                  uVar8 = unaff_r7[10];
                  unaff_r7[10] = uVar8 + 1;
                  unaff_r8 = uVar8;
                }
                else {
                  uVar9 = unaff_r8 + 1;
                }
              }
              else {
                unaff_r7[6] = 0;
                uVar5 = uVar8 + 1;
                unaff_r8 = uVar8;
              }
              *unaff_r7 = iVar2 + unaff_r8 * 8;
              uVar4 = FUN_0c14ae6c();
              *(undefined4 *)(*unaff_r7 + 4) = uVar4;
              iVar6 = unaff_r7[5];
              if (iVar6 != 0) {
                iVar6 = 1;
              }
              *(int *)(iVar2 + unaff_r8 * 8) = iVar6;
              unaff_r11 = unaff_r8;
            }
          }
          iVar7 = iVar7 + 8;
          unaff_r7[8] = unaff_r7[8] + 1;
          unaff_r8 = uVar9;
          uVar8 = uVar5;
        }
        bVar1 = *(byte *)(unaff_r5 + 5);
        if ((bVar1 & 4) != 0) {
          uVar9 = bVar1 & 8;
          if ((bVar1 & 8) == 0) {
            if (*(short *)(unaff_r5 + 6) == 5) {
              if (unaff_r7[0x22] << 0x1f < 0) {
                if (*(int *)(unaff_r5 + 0x2c) == -7) {
                  uVar9 = *(uint *)(*(int *)(unaff_r5 + 0x28) + 4) & 0x7fffffff;
                }
                goto LAB_0c14de8c;
              }
            }
            else {
              unaff_r5 = unaff_r7[0x22] & 0x10;
              for (; uVar9 < (uint)unaff_r7[0xe]; uVar9 = uVar9 + 1) {
                unaff_r7[8] = *(int *)(unaff_r7[0xf] + uVar9 * 8 + 4);
                unaff_r11 = *(uint *)(unaff_r7[0xf] + uVar9 * 8);
                uVar5 = FUN_0c14bff0();
                if (((unaff_r5 == 0) || (unaff_r11 != 0)) &&
                   ((unaff_r7[0x22] >> (uVar5 & 0xff)) << 0x1f < 0)) {
                  *(int *)(iVar2 + unaff_r8 * 8 + 4) = unaff_r7[8];
                  *(uint *)(iVar2 + unaff_r8 * 8) = unaff_r11;
                  unaff_r8 = unaff_r8 + 1;
                }
                else {
                  FUN_0c14ae90();
                }
              }
              FUN_0c14ad84();
            }
          }
          else if (unaff_r7[0x22] << 0x1f < 0) {
            uVar9 = *(uint *)(unaff_r5 + 0x30);
LAB_0c14de8c:
            puVar3 = (undefined4 *)(iVar2 + uVar8 * 8);
            for (uVar5 = 0; (int)uVar5 < (int)uVar9; uVar5 = uVar5 + 1) {
              unaff_r5 = uVar5 | 0x80000000;
              *puVar3 = 1;
              puVar3[1] = unaff_r5;
              puVar3 = puVar3 + 2;
            }
            if (-1 < (int)uVar9) {
              uVar8 = uVar8 + uVar9;
            }
          }
        }
        if (unaff_r7[0xb] == uVar8) {
          if (unaff_r7[9] == unaff_r7[10]) {
            if (unaff_r8 == unaff_r7[7]) {
              if ((unaff_r7[0xb] != 0) && (unaff_r7[6] == 0)) {
                FUN_0c180ee4(iVar2,unaff_r7[0xb],8,&UNK_0c1cbf49);
              }
              iVar7 = unaff_r7[7];
              *(int *)unaff_r7[3] = iVar2;
              *(int *)unaff_r7[2] = iVar7;
              return 0;
            }
            uVar4 = 0x1fb3;
          }
          else {
            uVar4 = 0x1fb2;
          }
        }
        else {
          uVar4 = 0x1fb1;
        }
        FUN_0c064b8a(0x2c65dea0,uVar4,0);
        do {
          iVar7 = *(int *)(uVar8 + 4);
          if (iVar7 != 0) {
            unaff_r7[6] = (uint)(*(byte *)(uVar8 + 3) >> 2);
            unaff_r7[7] = iVar7;
            uVar9 = FUN_0c14bff0();
            if (((unaff_r7[9] == 0) || (unaff_r7[6] << 0x1d < 0)) &&
               ((unaff_r7[0x22] >> (uVar9 & 0xff)) << 0x1f < 0)) {
              if ((((unaff_r7[6] & 0x30U) == 0x20) && (unaff_r7[8] != 0)) &&
                 (*(int *)(*(int *)(*(int *)(*(int *)(unaff_r5 + 0x1c) + iVar2 * 8) + 0x18) + 4) ==
                  4)) {
                FUN_0c14d748();
                return 0xffffffff;
              }
              iVar7 = FUN_0c14beec();
              if (iVar7 == 0) {
                if (uVar9 == 0) {
                  unaff_r7[10] = unaff_r7[10] + 1;
                }
                else {
                  unaff_r8 = unaff_r8 + 1;
                }
              }
              else {
                unaff_r7[0xb] = unaff_r7[0xb] + 1;
              }
            }
          }
          iVar2 = iVar2 + 1;
          uVar8 = uVar8 + 8;
        } while (iVar2 < *(int *)(unaff_r11 + 0x28));
        bVar1 = *(byte *)(unaff_r5 + 5);
        unaff_r6 = bVar1 & 4;
      } while ((bVar1 & 4) == 0);
      param_4 = bVar1 & 8;
      if ((bVar1 & 8) == 0) {
        if (*(ushort *)(unaff_r5 + 6) == 5) {
          unaff_r6 = unaff_r7[0x22] & 1;
          if (unaff_r6 != 0) {
            if (*(int *)(unaff_r5 + 0x2c) == -7) {
              param_4 = *(uint *)(*(int *)(unaff_r5 + 0x28) + 4) & 0x7fffffff;
            }
            goto LAB_0c14de10;
          }
        }
        else {
          unaff_r6 = *(uint *)((uint)*(ushort *)(unaff_r5 + 6) * 0x18 +
                               *(int *)(*(int *)(unaff_r4 + 0x18) + 0x44) + 0x14);
          if (unaff_r6 != 0) {
            if (*(code **)(unaff_r6 + 4) == (code *)0x0) {
              unaff_r6 = 0;
            }
            else {
              iVar2 = (**(code **)(unaff_r6 + 4))();
              if (iVar2 != 0) {
                return 0xffffffff;
              }
              uVar9 = unaff_r7[0x22] & 0x30;
              unaff_r7[9] = unaff_r7[0x22] & 0x10;
              unaff_r6 = 0;
              for (uVar8 = 0; uVar8 < (uint)unaff_r7[0xe]; uVar8 = uVar8 + 1) {
                unaff_r11 = uVar8 * 8;
                unaff_r7[8] = *(int *)(unaff_r7[0xf] + uVar8 * 8 + 4);
                uVar5 = FUN_0c14bff0();
                if ((unaff_r7[0x22] >> (uVar5 & 0xff)) << 0x1f < 0) {
                  uVar5 = uVar9;
                  if (uVar9 != 0) {
                    uVar5 = FUN_0c14d7a0();
                    if ((int)uVar5 < 0) goto LAB_0c14dfee;
                    if (uVar5 != 0) {
                      unaff_r7[8] = (uint)(unaff_r7[0x10] << 0x1d) >> 0x1f;
                      FUN_0c1521ee();
                      uVar5 = unaff_r7[8];
                    }
                    *(uint *)(unaff_r7[0xf] + unaff_r11) = uVar5;
                  }
                  if ((unaff_r7[9] == 0) || (uVar5 != 0)) {
                    unaff_r6 = unaff_r6 + 1;
                  }
                }
              }
            }
          }
        }
        goto LAB_0c14de18;
      }
      unaff_r6 = unaff_r7[0x22] & 1;
    } while (unaff_r6 == 0);
    param_4 = *(uint *)(unaff_r5 + 0x30);
LAB_0c14de10:
    unaff_r6 = 0;
    param_3 = unaff_r7[0xb];
  } while( true );
}


