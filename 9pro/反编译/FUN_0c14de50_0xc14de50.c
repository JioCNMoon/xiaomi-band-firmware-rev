// FUN_0c14de50 @ 0xc14de50  (thumb)

undefined4 FUN_0c14de50(void)

{
  byte bVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int in_r3;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  int unaff_r10;
  uint uVar7;
  uint uVar8;
  uint unaff_r11;
  
  do {
    unaff_r7[10] = in_r3;
    unaff_r7[6] = 1;
    unaff_r7[8] = unaff_r9;
    unaff_r7[1] = unaff_r7[0x22] & 0x10;
    while (unaff_r7[8] < *(int *)(unaff_r7[4] + 0x28)) {
      iVar5 = *(int *)(unaff_r10 + 4);
      uVar7 = unaff_r8;
      uVar6 = unaff_r9;
      if (iVar5 != 0) {
        unaff_r7[5] = ((uint)*(byte *)(unaff_r10 + 3) << 0x18) >> 0x1a & 4;
        *unaff_r7 = iVar5;
        unaff_r11 = FUN_0c14bff0();
        if (((unaff_r7[1] == 0) || (unaff_r7[5] != 0)) &&
           ((unaff_r7[0x22] >> (unaff_r11 & 0xff)) << 0x1f < 0)) {
          *unaff_r7 = *unaff_r7;
          iVar5 = FUN_0c14beec();
          if (iVar5 == 0) {
            if (unaff_r11 == 0) {
              uVar8 = unaff_r7[10];
              unaff_r7[10] = uVar8 + 1;
              unaff_r8 = uVar8;
            }
            else {
              uVar7 = unaff_r8 + 1;
            }
          }
          else {
            unaff_r7[6] = 0;
            uVar6 = unaff_r9 + 1;
            unaff_r8 = unaff_r9;
          }
          *unaff_r7 = unaff_r6 + unaff_r8 * 8;
          uVar4 = FUN_0c14ae6c();
          *(undefined4 *)(*unaff_r7 + 4) = uVar4;
          iVar5 = unaff_r7[5];
          if (iVar5 != 0) {
            iVar5 = 1;
          }
          *(int *)(unaff_r6 + unaff_r8 * 8) = iVar5;
          unaff_r11 = unaff_r8;
        }
      }
      unaff_r10 = unaff_r10 + 8;
      unaff_r7[8] = unaff_r7[8] + 1;
      unaff_r8 = uVar7;
      unaff_r9 = uVar6;
    }
    bVar1 = *(byte *)(unaff_r5 + 5);
    if ((bVar1 & 4) != 0) {
      uVar7 = bVar1 & 8;
      if ((bVar1 & 8) == 0) {
        if (*(short *)(unaff_r5 + 6) == 5) {
          if (unaff_r7[0x22] << 0x1f < 0) {
            if (*(int *)(unaff_r5 + 0x2c) == -7) {
              uVar7 = *(uint *)(*(int *)(unaff_r5 + 0x28) + 4) & 0x7fffffff;
            }
            goto LAB_0c14de8c;
          }
        }
        else {
          unaff_r5 = unaff_r7[0x22] & 0x10;
          for (; uVar7 < (uint)unaff_r7[0xe]; uVar7 = uVar7 + 1) {
            unaff_r7[8] = *(int *)(unaff_r7[0xf] + uVar7 * 8 + 4);
            unaff_r11 = *(uint *)(unaff_r7[0xf] + uVar7 * 8);
            uVar6 = FUN_0c14bff0();
            if (((unaff_r5 == 0) || (unaff_r11 != 0)) &&
               ((unaff_r7[0x22] >> (uVar6 & 0xff)) << 0x1f < 0)) {
              *(int *)(unaff_r6 + unaff_r8 * 8 + 4) = unaff_r7[8];
              *(uint *)(unaff_r6 + unaff_r8 * 8) = unaff_r11;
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
        uVar7 = *(uint *)(unaff_r5 + 0x30);
LAB_0c14de8c:
        puVar3 = (undefined4 *)(unaff_r6 + unaff_r9 * 8);
        for (uVar6 = 0; (int)uVar6 < (int)uVar7; uVar6 = uVar6 + 1) {
          unaff_r5 = uVar6 | 0x80000000;
          *puVar3 = 1;
          puVar3[1] = unaff_r5;
          puVar3 = puVar3 + 2;
        }
        if (-1 < (int)uVar7) {
          unaff_r9 = unaff_r9 + uVar7;
        }
      }
    }
    if (unaff_r7[0xb] == unaff_r9) {
      if (unaff_r7[9] == unaff_r7[10]) {
        if (unaff_r8 == unaff_r7[7]) {
          if ((unaff_r7[0xb] != 0) && (unaff_r7[6] == 0)) {
            FUN_0c180ee4(unaff_r6,unaff_r7[0xb],8,&UNK_0c1cbf49);
          }
          iVar5 = unaff_r7[7];
          *(int *)unaff_r7[3] = unaff_r6;
          *(int *)unaff_r7[2] = iVar5;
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
      iVar5 = *(int *)(unaff_r9 + 4);
      if (iVar5 != 0) {
        unaff_r7[6] = (uint)(*(byte *)(unaff_r9 + 3) >> 2);
        unaff_r7[7] = iVar5;
        uVar7 = FUN_0c14bff0();
        if (((unaff_r7[9] == 0) || (unaff_r7[6] << 0x1d < 0)) &&
           ((unaff_r7[0x22] >> (uVar7 & 0xff)) << 0x1f < 0)) {
          if ((((unaff_r7[6] & 0x30U) == 0x20) && (unaff_r7[8] != 0)) &&
             (*(int *)(*(int *)(*(int *)(*(int *)(unaff_r5 + 0x1c) + unaff_r6 * 8) + 0x18) + 4) == 4
             )) {
            FUN_0c14d748();
            return 0xffffffff;
          }
          iVar5 = FUN_0c14beec();
          if (iVar5 == 0) {
            if (uVar7 == 0) {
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
    uVar7 = bVar1 & 4;
    if ((bVar1 & 4) != 0) {
      uVar6 = bVar1 & 8;
      if ((bVar1 & 8) == 0) {
        if (*(ushort *)(unaff_r5 + 6) == 5) {
          uVar7 = unaff_r7[0x22] & 1;
          if (uVar7 != 0) {
            if (*(int *)(unaff_r5 + 0x2c) == -7) {
              uVar6 = *(uint *)(*(int *)(unaff_r5 + 0x28) + 4) & 0x7fffffff;
            }
            goto LAB_0c14de10;
          }
        }
        else {
          uVar7 = *(uint *)((uint)*(ushort *)(unaff_r5 + 6) * 0x18 +
                            *(int *)(*(int *)(unaff_r4 + 0x18) + 0x44) + 0x14);
          if (uVar7 != 0) {
            if (*(code **)(uVar7 + 4) == (code *)0x0) {
              uVar7 = 0;
            }
            else {
              iVar5 = (**(code **)(uVar7 + 4))();
              if (iVar5 != 0) {
                return 0xffffffff;
              }
              uVar8 = unaff_r7[0x22] & 0x30;
              unaff_r7[9] = unaff_r7[0x22] & 0x10;
              uVar7 = 0;
              for (uVar6 = 0; uVar6 < (uint)unaff_r7[0xe]; uVar6 = uVar6 + 1) {
                unaff_r11 = uVar6 * 8;
                unaff_r7[8] = *(int *)(unaff_r7[0xf] + uVar6 * 8 + 4);
                uVar2 = FUN_0c14bff0();
                if ((unaff_r7[0x22] >> (uVar2 & 0xff)) << 0x1f < 0) {
                  uVar2 = uVar8;
                  if (uVar8 != 0) {
                    uVar2 = FUN_0c14d7a0();
                    if ((int)uVar2 < 0) goto LAB_0c14dfee;
                    if (uVar2 != 0) {
                      unaff_r7[8] = (uint)(unaff_r7[0x10] << 0x1d) >> 0x1f;
                      FUN_0c1521ee();
                      uVar2 = unaff_r7[8];
                    }
                    *(uint *)(unaff_r7[0xf] + unaff_r11) = uVar2;
                  }
                  if ((unaff_r7[9] == 0) || (uVar2 != 0)) {
                    uVar7 = uVar7 + 1;
                  }
                }
              }
            }
          }
        }
      }
      else {
        uVar7 = unaff_r7[0x22] & 1;
        if (uVar7 != 0) {
          uVar6 = *(uint *)(unaff_r5 + 0x30);
LAB_0c14de10:
          uVar7 = 0;
          unaff_r7[0xb] = unaff_r7[0xb] + uVar6;
        }
      }
    }
    unaff_r7[9] = unaff_r7[10] + unaff_r7[0xb];
    unaff_r7[7] = unaff_r7[10] + unaff_r7[0xb] + unaff_r8 + uVar7;
    unaff_r6 = FUN_0c14da68();
    if (unaff_r6 == 0) {
LAB_0c14dfee:
      FUN_0c14bca0();
      return 0xffffffff;
    }
    iVar5 = *(int *)(unaff_r5 + 0x18);
    unaff_r9 = 0;
    unaff_r7[4] = iVar5;
    unaff_r10 = iVar5 + 0x38;
    in_r3 = unaff_r7[0xb];
    unaff_r8 = unaff_r7[9];
  } while( true );
}


