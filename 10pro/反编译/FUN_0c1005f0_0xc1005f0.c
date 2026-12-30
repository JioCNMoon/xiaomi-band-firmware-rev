// FUN_0c1005f0 @ 0xc1005f0  (thumb)

uint FUN_0c1005f0(uint param_1,uint param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  uint *unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  uint uVar9;
  uint unaff_r11;
  uint *puVar10;
  uint uStack00000000;
  undefined4 uStack00000004;
  uint *puStack00000008;
  uint uStack0000000c;
  
  do {
    *(uint *)(param_3 + param_2 * 4) = *(uint *)(param_3 + param_2 * 4) | param_1;
    do {
      puStack00000008 = (uint *)0x0;
      uStack0000000c = 0;
      uStack00000000 = 0xffffffff;
      uStack00000004 = 0;
      uVar1 = FUN_0c0ffa7c(unaff_r9,unaff_r7 + 0xc,unaff_r7 + 0x12,0xffffffff);
      if (uVar1 != 0) {
LAB_0c1008be:
        iVar2 = *(int *)(unaff_r9 + 0x68);
        goto LAB_0c1008c4;
      }
      if ((short)unaff_r7[0x11] != 0) {
        uVar9 = 0;
        do {
          uStack00000000 = 8;
          uVar1 = FUN_0c0ff6dc(unaff_r9,unaff_r7 + 0xc,uVar9 << 10 | 0x20000008,unaff_r7 + 8);
          if ((int)uVar1 < 0) {
            if (uVar1 != 0xfffffffe) goto LAB_0c1008be;
          }
          else if (uVar1 >> 0x14 == 0x202) {
            uVar1 = unaff_r7[8];
            if (unaff_r7[9] != 0) {
              iVar2 = *(int *)(unaff_r9 + 0x68);
              uVar5 = unaff_r7[9] - 1;
              uVar6 = *(int *)(iVar2 + 0x1c) - 8;
              if (uVar5 < uVar6) {
                uVar6 = 0;
              }
              else {
                *unaff_r7 = uVar1;
                unaff_r7[1] = uVar6;
                iVar3 = FUN_0c67e828(uVar5 / uVar6 - 1);
                uVar6 = (uVar5 + (iVar3 + 2) * -4) / unaff_r7[1];
                uVar1 = *unaff_r7;
              }
              uVar5 = *(uint *)(iVar2 + 0x20);
              unaff_r7[1] = uVar9;
              iVar2 = *(int *)(unaff_r9 + 0x54);
              uVar9 = *(uint *)(unaff_r9 + 0x58);
              while( true ) {
                uVar7 = (uVar1 + uVar5) - iVar2;
                uVar7 = uVar7 - uVar5 * (uVar7 / uVar5);
                if (uVar7 < uVar9) {
                  *(uint *)(*(int *)(unaff_r9 + 100) + (uVar7 >> 5) * 4) =
                       *(uint *)(*(int *)(unaff_r9 + 100) + (uVar7 >> 5) * 4) | 1 << (uVar7 & 0x1f);
                }
                if (uVar6 == 0) break;
                iVar2 = *(int *)(unaff_r9 + 0x68);
                uVar7 = uVar6 & 1;
                uStack0000000c = (2 - uVar7) * 4;
                if ((*(uint *)(iVar2 + 0x20) <= uVar1) || (*(uint *)(iVar2 + 0x1c) < uStack0000000c)
                   ) goto LAB_0c100c20;
                puStack00000008 = unaff_r7 + 10;
                uStack00000004 = 0;
                uStack00000000 = uVar1;
                uVar1 = FUN_0c0fe014(unaff_r9,0,unaff_r9);
                if (uVar1 != 0) goto LAB_0c100c2a;
                uVar5 = *(uint *)(*(int *)(unaff_r9 + 0x68) + 0x20);
                iVar2 = *(int *)(unaff_r9 + 0x54);
                uVar1 = (uVar5 - iVar2) + unaff_r7[10];
                uVar1 = uVar1 - uVar5 * (uVar1 / uVar5);
                uVar9 = *(uint *)(unaff_r9 + 0x58);
                iVar3 = 0;
                if (uVar7 == 0) {
                  if (uVar1 < uVar9) {
                    *(uint *)(*(int *)(unaff_r9 + 100) + (uVar1 >> 5) * 4) =
                         *(uint *)(*(int *)(unaff_r9 + 100) + (uVar1 >> 5) * 4) |
                         1 << (uVar1 & 0x1f);
                    uVar5 = *(uint *)(*(int *)(unaff_r9 + 0x68) + 0x20);
                    iVar2 = *(int *)(unaff_r9 + 0x54);
                    uVar9 = *(uint *)(unaff_r9 + 0x58);
                  }
                  iVar3 = 1;
                }
                uVar1 = unaff_r7[iVar3 + 10];
                uVar6 = (uVar6 - 2) + uVar7;
              }
              uVar9 = unaff_r7[1];
            }
          }
          else if (uVar1 >> 0x14 == 0x200) {
            uVar6 = *(uint *)(*(int *)(unaff_r9 + 0x68) + 0x20);
            iVar2 = uVar6 - *(int *)(unaff_r9 + 0x54);
            uVar5 = (unaff_r7[8] + iVar2) - uVar6 * ((unaff_r7[8] + iVar2) / uVar6);
            uVar1 = *(uint *)(unaff_r9 + 0x58);
            if (uVar5 < uVar1) {
              *(uint *)(*(int *)(unaff_r9 + 100) + (uVar5 >> 5) * 4) =
                   *(uint *)(*(int *)(unaff_r9 + 100) + (uVar5 >> 5) * 4) | 1 << (uVar5 & 0x1f);
              uVar1 = *(uint *)(unaff_r9 + 0x58);
              uVar6 = *(uint *)(*(int *)(unaff_r9 + 0x68) + 0x20);
              iVar2 = uVar6 - *(int *)(unaff_r9 + 0x54);
            }
            uVar6 = (iVar2 + unaff_r7[9]) - uVar6 * ((iVar2 + unaff_r7[9]) / uVar6);
            if (uVar6 < uVar1) {
              *(uint *)(*(int *)(unaff_r9 + 100) + (uVar6 >> 5) * 4) =
                   *(uint *)(*(int *)(unaff_r9 + 100) + (uVar6 >> 5) * 4) | 1 << (uVar6 & 0x1f);
            }
          }
          uVar9 = uVar9 + 1;
        } while ((uVar9 & 0xffff) < (uint)(ushort)unaff_r7[0x11]);
      }
      uVar1 = unaff_r7[0x12];
      if ((uVar1 == 0xffffffff) || (uVar9 = unaff_r7[0x13], uVar9 == 0xffffffff)) {
        uVar6 = unaff_r7[3];
        uVar5 = unaff_r7[4];
        puVar10 = (uint *)unaff_r7[2];
        for (piVar8 = *(int **)(unaff_r9 + 0x28); piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
          if (*(char *)((int)piVar8 + 6) == '\x01') {
            uVar1 = piVar8[0xc];
            if ((uVar1 & 0x110000) == 0x10000) {
              uVar9 = piVar8[10];
              if (piVar8[0xb] != 0) {
                uVar7 = *(uint *)(unaff_r9 + 0x68);
                uVar4 = piVar8[0xb] - 1;
                uVar1 = *(int *)(uVar7 + 0x1c) - 8;
                if (uVar4 < uVar1) {
                  uVar4 = 0;
                }
                else {
                  unaff_r7[5] = uVar7;
                  unaff_r7[6] = uVar9;
                  unaff_r7[7] = uVar1;
                  iVar2 = FUN_0c67e828(uVar4 / uVar1 - 1);
                  uVar4 = (uVar4 + (iVar2 + 2) * -4) / unaff_r7[7];
                  uVar7 = unaff_r7[5];
                  uVar9 = unaff_r7[6];
                }
                uVar7 = *(uint *)(uVar7 + 0x20);
                iVar2 = *(int *)(unaff_r9 + 0x54);
                uVar1 = *(uint *)(unaff_r9 + 0x58);
                unaff_r7[6] = uVar5;
                unaff_r7[7] = (uint)(piVar8 + 0x10);
                unaff_r7[4] = (uint)piVar8;
                unaff_r7[5] = uVar6;
                while( true ) {
                  uVar6 = (uVar9 + uVar7) - iVar2;
                  uVar6 = uVar6 - uVar7 * (uVar6 / uVar7);
                  if (uVar6 < uVar1) {
                    *(uint *)(*(int *)(unaff_r9 + 100) + (uVar6 >> 5) * 4) =
                         *(uint *)(*(int *)(unaff_r9 + 100) + (uVar6 >> 5) * 4) |
                         1 << (uVar6 & 0x1f);
                  }
                  if (uVar4 == 0) break;
                  iVar2 = *(int *)(unaff_r9 + 0x68);
                  uVar6 = uVar4 & 1;
                  uStack0000000c = (2 - uVar6) * 4;
                  if ((*(uint *)(iVar2 + 0x20) <= uVar9) ||
                     (*(uint *)(iVar2 + 0x1c) < uStack0000000c)) goto LAB_0c100c20;
                  puStack00000008 = unaff_r7 + 10;
                  uStack00000004 = 0;
                  uStack00000000 = uVar9;
                  uVar1 = FUN_0c0fe014(unaff_r9,unaff_r7[7],unaff_r9);
                  if (uVar1 != 0) goto LAB_0c100c2a;
                  iVar2 = *(int *)(unaff_r9 + 0x54);
                  uVar7 = *(uint *)(*(int *)(unaff_r9 + 0x68) + 0x20);
                  uVar9 = unaff_r7[10] + (uVar7 - iVar2);
                  uVar9 = uVar9 - uVar7 * (uVar9 / uVar7);
                  uVar1 = *(uint *)(unaff_r9 + 0x58);
                  iVar3 = 0;
                  if (uVar6 == 0) {
                    if (uVar9 < uVar1) {
                      *(uint *)(*(int *)(unaff_r9 + 100) + (uVar9 >> 5) * 4) =
                           *(uint *)(*(int *)(unaff_r9 + 100) + (uVar9 >> 5) * 4) |
                           1 << (uVar9 & 0x1f);
                      iVar2 = *(int *)(unaff_r9 + 0x54);
                      uVar1 = *(uint *)(unaff_r9 + 0x58);
                      uVar7 = *(uint *)(*(int *)(unaff_r9 + 0x68) + 0x20);
                    }
                    iVar3 = 1;
                  }
                  uVar9 = unaff_r7[iVar3 + 10];
                  uVar4 = (uVar4 - 2) + uVar6;
                }
                piVar8 = (int *)unaff_r7[4];
                uVar6 = unaff_r7[5];
                uVar5 = unaff_r7[6];
                uVar1 = piVar8[0xc];
              }
            }
            if ((uVar1 & 0x120000) == 0x20000) {
              uVar1 = piVar8[0xe];
              if (piVar8[0xd] != 0) {
                uVar9 = *(uint *)(unaff_r9 + 0x68);
                uVar4 = piVar8[0xd] - 1;
                uVar7 = *(int *)(uVar9 + 0x1c) - 8;
                if (uVar4 < uVar7) {
                  uVar7 = 0;
                }
                else {
                  unaff_r7[5] = uVar9;
                  unaff_r7[6] = uVar1;
                  unaff_r7[7] = uVar7;
                  iVar2 = FUN_0c67e828(uVar4 / uVar7 - 1);
                  uVar9 = unaff_r7[5];
                  uVar1 = unaff_r7[6];
                  uVar7 = (uVar4 + (iVar2 + 2) * -4) / unaff_r7[7];
                }
                uVar4 = *(uint *)(uVar9 + 0x20);
                iVar2 = *(int *)(unaff_r9 + 0x54);
                uVar9 = *(uint *)(unaff_r9 + 0x58);
                unaff_r7[6] = uVar5;
                unaff_r7[7] = (uint)(piVar8 + 0x10);
                unaff_r7[4] = (uint)piVar8;
                unaff_r7[5] = uVar6;
                while( true ) {
                  uVar6 = (uVar1 + uVar4) - iVar2;
                  uVar6 = uVar6 - uVar4 * (uVar6 / uVar4);
                  if (uVar6 < uVar9) {
                    *(uint *)(*(int *)(unaff_r9 + 100) + (uVar6 >> 5) * 4) =
                         *(uint *)(*(int *)(unaff_r9 + 100) + (uVar6 >> 5) * 4) |
                         1 << (uVar6 & 0x1f);
                  }
                  if (uVar7 == 0) break;
                  iVar2 = *(int *)(unaff_r9 + 0x68);
                  uVar6 = uVar7 & 1;
                  uStack0000000c = (2 - uVar6) * 4;
                  if ((*(uint *)(iVar2 + 0x20) <= uVar1) ||
                     (*(uint *)(iVar2 + 0x1c) < uStack0000000c)) goto LAB_0c100c20;
                  puStack00000008 = unaff_r7 + 10;
                  uStack00000004 = 0;
                  uStack00000000 = uVar1;
                  uVar1 = FUN_0c0fe014(unaff_r9,unaff_r7[7],unaff_r9);
                  if (uVar1 != 0) goto LAB_0c100c2a;
                  iVar2 = *(int *)(unaff_r9 + 0x54);
                  uVar4 = *(uint *)(*(int *)(unaff_r9 + 0x68) + 0x20);
                  uVar1 = unaff_r7[10] + (uVar4 - iVar2);
                  uVar1 = uVar1 - uVar4 * (uVar1 / uVar4);
                  uVar9 = *(uint *)(unaff_r9 + 0x58);
                  iVar3 = 0;
                  if (uVar6 == 0) {
                    if (uVar1 < uVar9) {
                      *(uint *)(*(int *)(unaff_r9 + 100) + (uVar1 >> 5) * 4) =
                           *(uint *)(*(int *)(unaff_r9 + 100) + (uVar1 >> 5) * 4) |
                           1 << (uVar1 & 0x1f);
                      iVar2 = *(int *)(unaff_r9 + 0x54);
                      uVar9 = *(uint *)(unaff_r9 + 0x58);
                      uVar4 = *(uint *)(*(int *)(unaff_r9 + 0x68) + 0x20);
                    }
                    iVar3 = 1;
                  }
                  uVar1 = unaff_r7[iVar3 + 10];
                  uVar7 = (uVar7 - 2) + uVar6;
                }
                piVar8 = (int *)unaff_r7[4];
                uVar6 = unaff_r7[5];
                uVar5 = unaff_r7[6];
              }
            }
          }
        }
        uVar1 = *(uint *)(unaff_r9 + 0x58);
        do {
          uVar7 = *(uint *)(unaff_r9 + 0x60);
          uVar9 = *(uint *)(unaff_r9 + 0x5c);
          do {
            uVar4 = uVar9;
            if (uVar1 == uVar4) {
              if (uVar7 == 0) {
                FUN_0c130d20(3,0x2cb25a74,0x2ccbf3ac,uVar1 + *(int *)(unaff_r9 + 0x54));
                return 0xffffffe4;
              }
              iVar2 = *(int *)(unaff_r9 + 0x68);
              uVar1 = *(int *)(unaff_r9 + 0x54) + uVar1;
              *(uint *)(unaff_r9 + 0x54) =
                   uVar1 - *(uint *)(iVar2 + 0x20) * (uVar1 / *(uint *)(iVar2 + 0x20));
              iVar3 = *(int *)(iVar2 + 0x2c);
              *(undefined4 *)(unaff_r9 + 0x5c) = 0;
              uVar1 = iVar3 << 3;
              if (uVar7 <= uVar1) {
                uVar1 = uVar7;
              }
              *(uint *)(unaff_r9 + 0x58) = uVar1;
              func_0x0c4c8980(*(undefined4 *)(unaff_r9 + 100),0,*(undefined4 *)(iVar2 + 0x2c));
              uVar9 = 1;
              uVar1 = 0;
              uVar7 = 1;
              unaff_r7[0xd] = 0;
              unaff_r7[0xe] = 0;
              unaff_r7[0xf] = 0;
              unaff_r7[0x10] = 0;
              unaff_r7[0x11] = 0;
              unaff_r7[0x12] = 0;
              unaff_r7[0xc] = 0;
              unaff_r7[0x13] = unaff_r8;
              goto LAB_0c10056e;
            }
            uVar7 = uVar7 - 1;
            *(uint *)(unaff_r9 + 0x5c) = uVar4 + 1;
            *(uint *)(unaff_r9 + 0x60) = uVar7;
            uVar9 = uVar4 + 1;
          } while ((unaff_r8 << (uVar4 & 0x1f) &
                   *(uint *)(*(int *)(unaff_r9 + 100) + (uVar4 >> 5) * 4)) != 0);
          uVar1 = *(uint *)(*(int *)(unaff_r9 + 0x68) + 0x20);
          uVar4 = *(int *)(unaff_r9 + 0x54) + uVar4;
          puVar10[uVar6] = uVar4 - uVar1 * (uVar4 / uVar1);
          uVar1 = *(uint *)(unaff_r9 + 0x58);
          uVar9 = *(uint *)(unaff_r9 + 0x5c);
          if (uVar9 != uVar1) {
            do {
              uVar6 = uVar9 >> 5;
              uVar7 = uVar9 & 0x1f;
              uVar9 = uVar9 + 1;
              if ((unaff_r8 << uVar7 & *(uint *)(*(int *)(unaff_r9 + 100) + uVar6 * 4)) == 0) break;
              *(uint *)(unaff_r9 + 0x5c) = uVar9;
              *(int *)(unaff_r9 + 0x60) = *(int *)(unaff_r9 + 0x60) + -1;
            } while (uVar9 != uVar1);
          }
          if (uVar5 == 2) {
            puVar10[2] = 0;
            iVar2 = *(int *)(unaff_r9 + 0x68);
            puStack00000008 = puVar10 + 2;
            uStack00000000 = *puVar10;
            uVar1 = 0;
            if ((uStack00000000 < *(uint *)(iVar2 + 0x20)) && (3 < *(uint *)(iVar2 + 0x1c))) {
              uStack00000004 = 0;
              uStack0000000c = 4;
              uVar9 = FUN_0c0fe014(unaff_r9,0,unaff_r9);
              uVar1 = puVar10[2];
              if ((uVar9 != 0) && (uVar9 != 0xffffffac)) {
                return uVar9;
              }
              iVar2 = *(int *)(unaff_r9 + 0x68);
            }
            if (0 < *(int *)(iVar2 + 0x24)) {
              uVar9 = *(int *)(iVar2 + 0x24) + 1U | 1;
              puVar10[2] = uVar9 * (((uVar1 - 1) + uVar9) / uVar9);
            }
            puVar10[5] = 0;
            puVar10[6] = 0xffffffff;
            puVar10[4] = 0xffffffff;
            puVar10[3] = 4;
            puVar10[7] = 0xffffffff;
            return 0;
          }
          uVar5 = 2;
          uVar6 = 0;
        } while( true );
      }
      if (uVar1 == unaff_r7[7]) {
        uVar6 = unaff_r7[6];
joined_r0x0c100aac:
        if (uVar6 == uVar9) {
          FUN_0c130d20(4,0x2cb25a54,0x2ccbf398);
          uVar1 = 0xffffffac;
          iVar2 = *(int *)(unaff_r9 + 0x68);
          goto LAB_0c1008c4;
        }
      }
      else if (uVar1 == unaff_r7[6]) {
        uVar6 = unaff_r7[7];
        goto joined_r0x0c100aac;
      }
      if (unaff_r7[5] == unaff_r11) {
        uVar6 = unaff_r7[3];
        uVar5 = unaff_r7[4];
        uVar7 = unaff_r7[5];
        puVar10 = (uint *)unaff_r7[2];
LAB_0c10056e:
        unaff_r7[2] = (uint)puVar10;
        unaff_r11 = 1;
        unaff_r7[6] = uVar9;
        unaff_r7[7] = uVar1;
        unaff_r7[3] = uVar6;
        unaff_r7[4] = uVar5;
        unaff_r7[5] = uVar7 << 1;
      }
      else {
        unaff_r11 = unaff_r11 + 1;
      }
      uVar5 = *(uint *)(unaff_r9 + 0x58);
      uVar6 = *(uint *)(*(int *)(unaff_r9 + 0x68) + 0x20);
      iVar2 = uVar6 - *(int *)(unaff_r9 + 0x54);
      uVar1 = (uVar1 + iVar2) - uVar6 * ((uVar1 + iVar2) / uVar6);
      if (uVar1 < uVar5) {
        *(uint *)(*(int *)(unaff_r9 + 100) + (uVar1 >> 5) * 4) =
             *(uint *)(*(int *)(unaff_r9 + 100) + (uVar1 >> 5) * 4) | 1 << (uVar1 & 0x1f);
        uVar5 = *(uint *)(unaff_r9 + 0x58);
        uVar6 = *(uint *)(*(int *)(unaff_r9 + 0x68) + 0x20);
        iVar2 = uVar6 - *(int *)(unaff_r9 + 0x54);
        uVar9 = unaff_r7[0x13];
      }
      uVar1 = (uVar9 + iVar2) - uVar6 * ((uVar9 + iVar2) / uVar6);
    } while (uVar5 <= uVar1);
    param_3 = *(int *)(unaff_r9 + 100);
    param_2 = uVar1 >> 5;
    param_1 = 1 << (uVar1 & 0x1f);
  } while( true );
LAB_0c100c20:
  uVar1 = 0xffffffac;
  goto LAB_0c1008c4;
LAB_0c100c2a:
  iVar2 = *(int *)(unaff_r9 + 0x68);
LAB_0c1008c4:
  *(undefined4 *)(unaff_r9 + 0x58) = 0;
  *(undefined4 *)(unaff_r9 + 0x5c) = 0;
  *(undefined4 *)(unaff_r9 + 0x60) = *(undefined4 *)(iVar2 + 0x20);
  return uVar1;
}


