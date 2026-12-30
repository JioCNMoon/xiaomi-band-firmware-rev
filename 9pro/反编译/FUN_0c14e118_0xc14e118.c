// FUN_0c14e118 @ 0xc14e118  (thumb)

undefined4 FUN_0c14e118(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  uint unaff_r10;
  uint uVar9;
  uint unaff_r11;
  
code_r0x0c14e118:
  *(int *)(param_4 + 4) = param_2;
  *(uint *)(unaff_r6 + unaff_r8 * 8) = unaff_r11;
  unaff_r8 = unaff_r8 + 1;
  do {
    unaff_r10 = unaff_r10 + 1;
LAB_0c14e126:
    if ((uint)unaff_r7[0xe] <= unaff_r10) {
      FUN_0c14ad84();
LAB_0c14dea4:
      do {
        if (unaff_r7[0xb] == unaff_r9) {
          if (unaff_r7[9] == unaff_r7[10]) {
            if (unaff_r8 == unaff_r7[7]) {
              if ((unaff_r7[0xb] != 0) && (unaff_r7[6] == 0)) {
                FUN_0c180ee4(unaff_r6,unaff_r7[0xb],8,&UNK_0c1cbf49);
              }
              iVar6 = unaff_r7[7];
              *(int *)unaff_r7[3] = unaff_r6;
              *(int *)unaff_r7[2] = iVar6;
              return 0;
            }
            uVar5 = 0x1fb3;
          }
          else {
            uVar5 = 0x1fb2;
          }
        }
        else {
          uVar5 = 0x1fb1;
        }
        FUN_0c064b8a(0x2c65dea0,uVar5,0);
        do {
          iVar6 = *(int *)(unaff_r9 + 4);
          if (iVar6 != 0) {
            unaff_r7[6] = (uint)(*(byte *)(unaff_r9 + 3) >> 2);
            unaff_r7[7] = iVar6;
            uVar2 = FUN_0c14bff0();
            if (((unaff_r7[9] == 0) || (unaff_r7[6] << 0x1d < 0)) &&
               ((unaff_r7[0x22] >> (uVar2 & 0xff)) << 0x1f < 0)) {
              if ((((unaff_r7[6] & 0x30U) == 0x20) && (unaff_r7[8] != 0)) &&
                 (*(int *)(*(int *)(*(int *)(*(int *)(unaff_r5 + 0x1c) + unaff_r6 * 8) + 0x18) + 4)
                  == 4)) {
                FUN_0c14d748();
                return 0xffffffff;
              }
              iVar6 = FUN_0c14beec();
              if (iVar6 == 0) {
                if (uVar2 == 0) {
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
          unaff_r6 = unaff_r6 + 1;
          unaff_r9 = unaff_r9 + 8;
        } while (unaff_r6 < *(int *)(unaff_r11 + 0x28));
        bVar1 = *(byte *)(unaff_r5 + 5);
        uVar2 = bVar1 & 4;
        if ((bVar1 & 4) != 0) {
          uVar8 = bVar1 & 8;
          if ((bVar1 & 8) == 0) {
            if (*(ushort *)(unaff_r5 + 6) == 5) {
              uVar2 = unaff_r7[0x22] & 1;
              if (uVar2 != 0) {
                if (*(int *)(unaff_r5 + 0x2c) == -7) {
                  uVar8 = *(uint *)(*(int *)(unaff_r5 + 0x28) + 4) & 0x7fffffff;
                }
                goto LAB_0c14de10;
              }
            }
            else {
              uVar2 = *(uint *)((uint)*(ushort *)(unaff_r5 + 6) * 0x18 +
                                *(int *)(*(int *)(unaff_r4 + 0x18) + 0x44) + 0x14);
              if (uVar2 != 0) {
                if (*(code **)(uVar2 + 4) == (code *)0x0) {
                  uVar2 = 0;
                }
                else {
                  iVar6 = (**(code **)(uVar2 + 4))();
                  if (iVar6 != 0) {
                    return 0xffffffff;
                  }
                  uVar9 = unaff_r7[0x22] & 0x30;
                  unaff_r7[9] = unaff_r7[0x22] & 0x10;
                  uVar2 = 0;
                  for (uVar8 = 0; uVar8 < (uint)unaff_r7[0xe]; uVar8 = uVar8 + 1) {
                    unaff_r11 = uVar8 * 8;
                    unaff_r7[8] = *(int *)(unaff_r7[0xf] + uVar8 * 8 + 4);
                    uVar3 = FUN_0c14bff0();
                    if ((unaff_r7[0x22] >> (uVar3 & 0xff)) << 0x1f < 0) {
                      uVar3 = uVar9;
                      if (uVar9 != 0) {
                        uVar3 = FUN_0c14d7a0();
                        if ((int)uVar3 < 0) goto LAB_0c14dfee;
                        if (uVar3 != 0) {
                          unaff_r7[8] = (uint)(unaff_r7[0x10] << 0x1d) >> 0x1f;
                          FUN_0c1521ee();
                          uVar3 = unaff_r7[8];
                        }
                        *(uint *)(unaff_r7[0xf] + unaff_r11) = uVar3;
                      }
                      if ((unaff_r7[9] == 0) || (uVar3 != 0)) {
                        uVar2 = uVar2 + 1;
                      }
                    }
                  }
                }
              }
            }
          }
          else {
            uVar2 = unaff_r7[0x22] & 1;
            if (uVar2 != 0) {
              uVar8 = *(uint *)(unaff_r5 + 0x30);
LAB_0c14de10:
              uVar2 = 0;
              unaff_r7[0xb] = unaff_r7[0xb] + uVar8;
            }
          }
        }
        unaff_r7[9] = unaff_r7[10] + unaff_r7[0xb];
        unaff_r7[7] = unaff_r7[10] + unaff_r7[0xb] + unaff_r8 + uVar2;
        unaff_r6 = FUN_0c14da68();
        if (unaff_r6 == 0) {
LAB_0c14dfee:
          FUN_0c14bca0();
          return 0xffffffff;
        }
        iVar6 = *(int *)(unaff_r5 + 0x18);
        unaff_r7[4] = iVar6;
        iVar6 = iVar6 + 0x38;
        unaff_r7[10] = unaff_r7[0xb];
        unaff_r7[6] = 1;
        unaff_r7[8] = 0;
        unaff_r7[1] = unaff_r7[0x22] & 0x10;
        unaff_r8 = unaff_r7[9];
        unaff_r9 = 0;
        while (unaff_r7[8] < *(int *)(unaff_r7[4] + 0x28)) {
          iVar7 = *(int *)(iVar6 + 4);
          uVar2 = unaff_r8;
          uVar8 = unaff_r9;
          if (iVar7 != 0) {
            unaff_r7[5] = ((uint)*(byte *)(iVar6 + 3) << 0x18) >> 0x1a & 4;
            *unaff_r7 = iVar7;
            unaff_r11 = FUN_0c14bff0();
            if (((unaff_r7[1] == 0) || (unaff_r7[5] != 0)) &&
               ((unaff_r7[0x22] >> (unaff_r11 & 0xff)) << 0x1f < 0)) {
              *unaff_r7 = *unaff_r7;
              iVar7 = FUN_0c14beec();
              if (iVar7 == 0) {
                if (unaff_r11 == 0) {
                  uVar9 = unaff_r7[10];
                  unaff_r7[10] = uVar9 + 1;
                  unaff_r8 = uVar9;
                }
                else {
                  uVar2 = unaff_r8 + 1;
                }
              }
              else {
                unaff_r7[6] = 0;
                uVar8 = unaff_r9 + 1;
                unaff_r8 = unaff_r9;
              }
              *unaff_r7 = unaff_r6 + unaff_r8 * 8;
              uVar5 = FUN_0c14ae6c();
              *(undefined4 *)(*unaff_r7 + 4) = uVar5;
              iVar7 = unaff_r7[5];
              if (iVar7 != 0) {
                iVar7 = 1;
              }
              *(int *)(unaff_r6 + unaff_r8 * 8) = iVar7;
              unaff_r11 = unaff_r8;
            }
          }
          iVar6 = iVar6 + 8;
          unaff_r7[8] = unaff_r7[8] + 1;
          unaff_r8 = uVar2;
          unaff_r9 = uVar8;
        }
        bVar1 = *(byte *)(unaff_r5 + 5);
      } while ((bVar1 & 4) == 0);
      unaff_r10 = bVar1 & 8;
      if ((bVar1 & 8) == 0) {
        if (*(short *)(unaff_r5 + 6) != 5) break;
        if (-1 < unaff_r7[0x22] << 0x1f) goto LAB_0c14dea4;
        if (*(int *)(unaff_r5 + 0x2c) == -7) {
          unaff_r10 = *(uint *)(*(int *)(unaff_r5 + 0x28) + 4) & 0x7fffffff;
        }
      }
      else {
        if (-1 < unaff_r7[0x22] << 0x1f) goto LAB_0c14dea4;
        unaff_r10 = *(uint *)(unaff_r5 + 0x30);
      }
      puVar4 = (undefined4 *)(unaff_r6 + unaff_r9 * 8);
      for (uVar2 = 0; (int)uVar2 < (int)unaff_r10; uVar2 = uVar2 + 1) {
        unaff_r5 = uVar2 | 0x80000000;
        *puVar4 = 1;
        puVar4[1] = unaff_r5;
        puVar4 = puVar4 + 2;
      }
      if (-1 < (int)unaff_r10) {
        unaff_r9 = unaff_r9 + unaff_r10;
      }
      goto LAB_0c14dea4;
    }
    unaff_r7[8] = *(int *)(unaff_r7[0xf] + unaff_r10 * 8 + 4);
    unaff_r11 = *(uint *)(unaff_r7[0xf] + unaff_r10 * 8);
    uVar2 = FUN_0c14bff0();
    param_2 = unaff_r7[8];
    if (((unaff_r5 == 0) || (unaff_r11 != 0)) && ((unaff_r7[0x22] >> (uVar2 & 0xff)) << 0x1f < 0))
    goto code_r0x0c14e114;
    FUN_0c14ae90();
  } while( true );
  unaff_r5 = unaff_r7[0x22] & 0x10;
  goto LAB_0c14e126;
code_r0x0c14e114:
  param_4 = unaff_r6 + unaff_r8 * 8;
  goto code_r0x0c14e118;
}


