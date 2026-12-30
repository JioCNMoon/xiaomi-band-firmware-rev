// FUN_0c14ddcc @ 0xc14ddcc  (thumb)

undefined4 FUN_0c14ddcc(void)

{
  byte bVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int in_r3;
  uint uVar7;
  int iVar8;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  uint unaff_r8;
  uint uVar9;
  uint uVar10;
  
  unaff_r7[10] = in_r3;
  unaff_r7[0xb] = in_r3;
  uVar10 = *(uint *)(unaff_r5 + 0x18);
  unaff_r7[9] = unaff_r7[0x22] & 0x10;
  uVar9 = uVar10 + 0x38;
  unaff_r7[8] = unaff_r7[0x22] & 0x30;
  do {
    if (*(int *)(uVar10 + 0x28) <= unaff_r6) {
      bVar1 = *(byte *)(unaff_r5 + 5);
      uVar9 = bVar1 & 4;
      if ((bVar1 & 4) != 0) {
        uVar7 = bVar1 & 8;
        if ((bVar1 & 8) == 0) {
          if (*(ushort *)(unaff_r5 + 6) == 5) {
            uVar9 = unaff_r7[0x22] & 1;
            if (uVar9 != 0) {
              if (*(int *)(unaff_r5 + 0x2c) == -7) {
                uVar7 = *(uint *)(*(int *)(unaff_r5 + 0x28) + 4) & 0x7fffffff;
              }
              goto LAB_0c14de10;
            }
          }
          else {
            uVar9 = *(uint *)((uint)*(ushort *)(unaff_r5 + 6) * 0x18 +
                              *(int *)(*(int *)(unaff_r4 + 0x18) + 0x44) + 0x14);
            if (uVar9 != 0) {
              if (*(code **)(uVar9 + 4) == (code *)0x0) {
                uVar9 = 0;
              }
              else {
                iVar8 = (**(code **)(uVar9 + 4))();
                if (iVar8 != 0) {
                  return 0xffffffff;
                }
                uVar5 = unaff_r7[0x22] & 0x30;
                unaff_r7[9] = unaff_r7[0x22] & 0x10;
                uVar9 = 0;
                for (uVar7 = 0; uVar7 < (uint)unaff_r7[0xe]; uVar7 = uVar7 + 1) {
                  uVar10 = uVar7 * 8;
                  unaff_r7[8] = *(int *)(unaff_r7[0xf] + uVar7 * 8 + 4);
                  uVar2 = FUN_0c14bff0();
                  if ((unaff_r7[0x22] >> (uVar2 & 0xff)) << 0x1f < 0) {
                    uVar2 = uVar5;
                    if (uVar5 != 0) {
                      uVar2 = FUN_0c14d7a0();
                      if ((int)uVar2 < 0) goto LAB_0c14dfee;
                      if (uVar2 != 0) {
                        unaff_r7[8] = (uint)(unaff_r7[0x10] << 0x1d) >> 0x1f;
                        FUN_0c1521ee();
                        uVar2 = unaff_r7[8];
                      }
                      *(uint *)(unaff_r7[0xf] + uVar10) = uVar2;
                    }
                    if ((unaff_r7[9] == 0) || (uVar2 != 0)) {
                      uVar9 = uVar9 + 1;
                    }
                  }
                }
              }
            }
          }
        }
        else {
          uVar9 = unaff_r7[0x22] & 1;
          if (uVar9 != 0) {
            uVar7 = *(uint *)(unaff_r5 + 0x30);
LAB_0c14de10:
            uVar9 = 0;
            unaff_r7[0xb] = unaff_r7[0xb] + uVar7;
          }
        }
      }
      unaff_r7[9] = unaff_r7[10] + unaff_r7[0xb];
      unaff_r7[7] = unaff_r7[10] + unaff_r7[0xb] + unaff_r8 + uVar9;
      unaff_r6 = FUN_0c14da68();
      if (unaff_r6 == 0) {
LAB_0c14dfee:
        FUN_0c14bca0();
        return 0xffffffff;
      }
      iVar8 = *(int *)(unaff_r5 + 0x18);
      unaff_r7[4] = iVar8;
      iVar8 = iVar8 + 0x38;
      unaff_r7[10] = unaff_r7[0xb];
      unaff_r7[6] = 1;
      unaff_r7[8] = 0;
      unaff_r7[1] = unaff_r7[0x22] & 0x10;
      unaff_r8 = unaff_r7[9];
      uVar9 = 0;
      while (unaff_r7[8] < *(int *)(unaff_r7[4] + 0x28)) {
        iVar6 = *(int *)(iVar8 + 4);
        uVar7 = unaff_r8;
        uVar5 = uVar9;
        if (iVar6 != 0) {
          unaff_r7[5] = ((uint)*(byte *)(iVar8 + 3) << 0x18) >> 0x1a & 4;
          *unaff_r7 = iVar6;
          uVar10 = FUN_0c14bff0();
          if (((unaff_r7[1] == 0) || (unaff_r7[5] != 0)) &&
             ((unaff_r7[0x22] >> (uVar10 & 0xff)) << 0x1f < 0)) {
            *unaff_r7 = *unaff_r7;
            iVar6 = FUN_0c14beec();
            if (iVar6 == 0) {
              if (uVar10 == 0) {
                uVar9 = unaff_r7[10];
                unaff_r7[10] = uVar9 + 1;
                unaff_r8 = uVar9;
              }
              else {
                uVar7 = unaff_r8 + 1;
              }
            }
            else {
              unaff_r7[6] = 0;
              uVar5 = uVar9 + 1;
              unaff_r8 = uVar9;
            }
            *unaff_r7 = unaff_r6 + unaff_r8 * 8;
            uVar4 = FUN_0c14ae6c();
            *(undefined4 *)(*unaff_r7 + 4) = uVar4;
            iVar6 = unaff_r7[5];
            if (iVar6 != 0) {
              iVar6 = 1;
            }
            *(int *)(unaff_r6 + unaff_r8 * 8) = iVar6;
            uVar10 = unaff_r8;
          }
        }
        iVar8 = iVar8 + 8;
        unaff_r7[8] = unaff_r7[8] + 1;
        unaff_r8 = uVar7;
        uVar9 = uVar5;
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
              uVar10 = *(uint *)(unaff_r7[0xf] + uVar7 * 8);
              uVar5 = FUN_0c14bff0();
              if (((unaff_r5 == 0) || (uVar10 != 0)) &&
                 ((unaff_r7[0x22] >> (uVar5 & 0xff)) << 0x1f < 0)) {
                *(int *)(unaff_r6 + unaff_r8 * 8 + 4) = unaff_r7[8];
                *(uint *)(unaff_r6 + unaff_r8 * 8) = uVar10;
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
          puVar3 = (undefined4 *)(unaff_r6 + uVar9 * 8);
          for (uVar5 = 0; (int)uVar5 < (int)uVar7; uVar5 = uVar5 + 1) {
            unaff_r5 = uVar5 | 0x80000000;
            *puVar3 = 1;
            puVar3[1] = unaff_r5;
            puVar3 = puVar3 + 2;
          }
          if (-1 < (int)uVar7) {
            uVar9 = uVar9 + uVar7;
          }
        }
      }
      if (unaff_r7[0xb] == uVar9) {
        if (unaff_r7[9] == unaff_r7[10]) {
          if (unaff_r8 == unaff_r7[7]) {
            if ((unaff_r7[0xb] != 0) && (unaff_r7[6] == 0)) {
              FUN_0c180ee4(unaff_r6,unaff_r7[0xb],8,&UNK_0c1cbf49);
            }
            iVar8 = unaff_r7[7];
            *(int *)unaff_r7[3] = unaff_r6;
            *(int *)unaff_r7[2] = iVar8;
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
    }
    iVar8 = *(int *)(uVar9 + 4);
    if (iVar8 != 0) {
      unaff_r7[6] = (uint)(*(byte *)(uVar9 + 3) >> 2);
      unaff_r7[7] = iVar8;
      uVar7 = FUN_0c14bff0();
      if (((unaff_r7[9] == 0) || (unaff_r7[6] << 0x1d < 0)) &&
         ((unaff_r7[0x22] >> (uVar7 & 0xff)) << 0x1f < 0)) {
        if ((((unaff_r7[6] & 0x30U) == 0x20) && (unaff_r7[8] != 0)) &&
           (*(int *)(*(int *)(*(int *)(*(int *)(unaff_r5 + 0x1c) + unaff_r6 * 8) + 0x18) + 4) == 4))
        {
          FUN_0c14d748();
          return 0xffffffff;
        }
        iVar8 = FUN_0c14beec();
        if (iVar8 == 0) {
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
    uVar9 = uVar9 + 8;
  } while( true );
}


