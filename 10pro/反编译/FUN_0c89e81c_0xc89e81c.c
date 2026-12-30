// FUN_0c89e81c @ 0xc89e81c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0c89e81c(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *extraout_r1;
  undefined4 *extraout_r1_00;
  undefined4 *extraout_r1_01;
  undefined4 *extraout_r1_02;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  int *piVar15;
  uint uVar16;
  undefined4 *puVar17;
  uint uVar18;
  bool bVar19;
  undefined8 uVar20;
  undefined4 *puStack_78;
  undefined1 auStack_70 [48];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar4 = _FUN_0c89eac4;
  param_1[1] = param_2;
  param_1[2] = param_3;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[3] = 0;
  *param_1 = uVar4;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  param_1[9] = 0;
  puVar1 = (uint *)FUN_0c689664(0x28);
  if (puVar1 != (uint *)0x0) {
    func_0x0c4c8980(puVar1,0,0x28);
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
  }
  param_1[4] = puVar1;
  FUN_0c894360(auStack_70);
  puVar7 = (undefined4 *)puVar1[1];
  puVar14 = (undefined4 *)puVar1[2];
  uVar2 = puVar1[4];
  uVar8 = puVar1[5];
  uVar16 = (int)puVar14 - (int)puVar7;
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  if (puVar14 == puVar7) {
    if (uVar2 + uVar8 != 0) goto LAB_0c89e8ce;
LAB_0c89e90a:
    puVar9 = (undefined4 *)puVar1[3];
    if (uVar2 < 0x38) {
      if (uVar16 < (int)puVar9 - *puVar1) {
        if (puVar14 == puVar9) {
          uVar4 = FUN_0c689664(0xfc0);
          puVar14 = (undefined4 *)puVar1[1];
          if (puVar14 == (undefined4 *)*puVar1) {
            puVar7 = (undefined4 *)puVar1[2];
            puVar9 = (undefined4 *)puVar1[3];
            if (puVar7 < puVar9) {
              iVar3 = ((int)puVar9 - (int)puVar7 >> 2) + 1 >> 1;
              bVar19 = puVar7 != puVar14;
              puVar14 = puVar14 + iVar3;
              if (bVar19) {
                puVar14 = (undefined4 *)func_0x0c4c7d80(puVar14);
                puVar7 = (undefined4 *)puVar1[2];
              }
              puVar1[1] = (uint)puVar14;
              puVar1[2] = (uint)(puVar7 + iVar3);
            }
            else {
              iVar3 = (int)puVar9 - (int)puVar14 >> 2;
              uVar2 = iVar3 * 2;
              if (uVar2 == 0) {
                uVar2 = 4;
                iVar3 = 4;
              }
              else {
                if (0x3fffffff < uVar2) goto LAB_0c89ee30;
                iVar3 = iVar3 << 3;
                uVar2 = uVar2 + 3 & 0xfffffffc;
              }
              uVar8 = FUN_0c689664(iVar3);
              puVar7 = (undefined4 *)puVar1[1];
              puVar14 = (undefined4 *)(uVar8 + uVar2);
              puVar9 = (undefined4 *)((int)puVar14 + (puVar1[2] - (int)puVar7));
              if (puVar14 != puVar9) {
                uVar2 = (puVar1[2] - (int)puVar7) - 4;
                if ((uVar2 < 0x19) || (puVar14 == puVar7 + 1)) {
                  puVar7 = puVar7 + -1;
                  puVar5 = puVar14;
                  do {
                    puVar7 = puVar7 + 1;
                    puVar6 = puVar5 + 1;
                    *puVar5 = *puVar7;
                    puVar5 = puVar6;
                  } while (puVar9 != puVar6);
                }
                else {
                  uVar2 = (uVar2 >> 2) + 1;
                  puVar5 = puVar14;
                  puVar6 = puVar7;
                  do {
                    uVar13 = puVar6[1];
                    *puVar5 = *puVar6;
                    puVar5[1] = uVar13;
                    puVar5 = puVar5 + 2;
                    puVar6 = puVar6 + 2;
                  } while (puVar14 + (uVar2 & 0xfffffffe) != puVar5);
                  if ((uVar2 & 1) != 0) {
                    puVar14[uVar2 & 0xfffffffe] = puVar7[uVar2 & 0xfffffffe];
                  }
                }
              }
              puVar1[1] = (uint)puVar14;
              puVar1[2] = (uint)puVar9;
              uVar2 = *puVar1;
              uVar16 = puVar1[3];
              *puVar1 = uVar8;
              puVar1[3] = uVar8 + iVar3;
              if (uVar2 != 0) {
                FUN_0c688864(uVar2,uVar16 - uVar2);
                puVar14 = (undefined4 *)puVar1[1];
              }
            }
          }
          puVar14[-1] = uVar4;
          puVar7 = (undefined4 *)puVar1[1];
          puVar14 = (undefined4 *)puVar1[2];
          puVar1[1] = (uint)(puVar7 + -1);
          uVar4 = puVar7[-1];
          uVar20 = CONCAT44(puVar7,uVar4);
          puVar1[1] = (uint)puVar7;
          if (puVar14 == (undefined4 *)puVar1[3]) {
            puVar9 = (undefined4 *)*puVar1;
            if (puVar9 < puVar7) goto LAB_0c89ecae;
            iVar3 = (int)puVar14 - (int)puVar9 >> 2;
            uVar2 = iVar3 << 1;
            if (uVar2 == 0) {
              iVar3 = 4;
              uVar2 = 0;
            }
            else {
              if (0x3fffffff < uVar2) goto LAB_0c89ee30;
              iVar3 = iVar3 << 3;
              uVar2 = uVar2 & 0xfffffffc;
            }
            uVar8 = FUN_0c689664(iVar3);
            puVar7 = (undefined4 *)puVar1[1];
            puVar5 = (undefined4 *)(uVar8 + uVar2);
            puVar14 = (undefined4 *)((puVar1[2] - (int)puVar7) + (int)puVar5);
            bVar19 = puVar5 != puVar14;
            if (bVar19) {
              puVar9 = puVar5;
            }
            uVar2 = iVar3 + uVar8;
            while (bVar19) {
              if (puVar9 != (undefined4 *)0x0) {
                *puVar9 = *puVar7;
              }
              puVar9 = puVar9 + 1;
              bVar19 = puVar9 != puVar14;
              puVar7 = puVar7 + 1;
            }
LAB_0c89eb22:
            puVar1[1] = (uint)puVar5;
            puVar1[2] = (uint)puVar14;
            uVar16 = *puVar1;
            uVar18 = puVar1[3];
            uVar20 = CONCAT44(uVar18,uVar4);
            *puVar1 = uVar8;
            puVar1[3] = uVar2;
            if (uVar16 == 0) goto LAB_0c89e934;
            FUN_0c688864(uVar16,uVar18 - uVar16);
            uVar20 = CONCAT44(extraout_r1_01,uVar4);
            puVar14 = (undefined4 *)puVar1[2];
            if (puVar14 != (undefined4 *)0x0) goto LAB_0c89e936;
            puVar14 = (undefined4 *)0x0;
            puVar7 = extraout_r1_01;
          }
          else {
LAB_0c89e934:
            puVar7 = (undefined4 *)((ulonglong)uVar20 >> 0x20);
            if (puVar14 != (undefined4 *)0x0) goto LAB_0c89e936;
          }
        }
        else {
          uVar20 = FUN_0c689664(0xfc0);
          uVar4 = (undefined4)uVar20;
          puVar14 = (undefined4 *)puVar1[2];
          if (puVar14 != (undefined4 *)puVar1[3]) goto LAB_0c89e934;
          puVar9 = (undefined4 *)*puVar1;
          puVar7 = (undefined4 *)puVar1[1];
          if (puVar7 <= puVar9) {
            iVar3 = (int)puVar14 - (int)puVar9 >> 2;
            uVar2 = iVar3 << 1;
            if (uVar2 == 0) {
              iVar3 = 4;
              uVar2 = 0;
            }
            else {
              if (0x3fffffff < uVar2) goto LAB_0c89ee30;
              iVar3 = iVar3 << 3;
              uVar2 = uVar2 & 0xfffffffc;
            }
            uVar8 = FUN_0c689664(iVar3);
            puVar7 = (undefined4 *)puVar1[1];
            puVar5 = (undefined4 *)(uVar8 + uVar2);
            puVar14 = (undefined4 *)((puVar1[2] - (int)puVar7) + (int)puVar5);
            bVar19 = puVar5 != puVar14;
            if (bVar19) {
              puVar9 = puVar5;
            }
            uVar2 = iVar3 + uVar8;
            while (bVar19) {
              if (puVar9 != (undefined4 *)0x0) {
                *puVar9 = *puVar7;
              }
              puVar9 = puVar9 + 1;
              bVar19 = puVar9 != puVar14;
              puVar7 = puVar7 + 1;
            }
            goto LAB_0c89eb22;
          }
LAB_0c89ecae:
          iVar3 = ((int)puVar7 - (int)puVar9 >> 2) + 1 >> 1;
          iVar11 = (int)puVar14 - (int)puVar7;
          puVar14 = puVar7 + -iVar3;
          puVar9 = puVar14;
          if (iVar11 != 0) {
            func_0x0c4c7d80(puVar14,puVar7,iVar11);
            puVar9 = (undefined4 *)(puVar1[1] + iVar3 * -4);
          }
          uVar20 = CONCAT44(puVar9,uVar4);
          puVar14 = (undefined4 *)((int)puVar14 + iVar11);
          puVar1[1] = (uint)puVar9;
          puVar1[2] = (uint)puVar14;
LAB_0c89e936:
          puVar7 = (undefined4 *)((ulonglong)uVar20 >> 0x20);
          *puVar14 = (int)uVar20;
          puVar14 = (undefined4 *)puVar1[2];
        }
        puVar14 = puVar14 + 1;
        puVar9 = (undefined4 *)puVar1[1];
        puVar1[2] = (uint)puVar14;
      }
      else {
        iVar3 = (int)((int)puVar9 - *puVar1) >> 2;
        uVar2 = iVar3 << 1;
        if (uVar2 == 0) {
          iVar3 = 4;
        }
        else {
          if (0x3fffffff < uVar2) goto LAB_0c89ee30;
          iVar3 = iVar3 << 3;
        }
        puVar5 = (undefined4 *)FUN_0c689664(iVar3);
        puStack_78 = (undefined4 *)((int)puVar5 + iVar3);
        uVar4 = FUN_0c689664(0xfc0);
        puVar9 = (undefined4 *)((int)puVar5 + uVar16);
        puVar7 = puVar5;
        if (puVar9 == puStack_78) {
          if (puVar9 <= puVar5) {
            if (0x3fffffff < (uint)(iVar3 >> 1)) {
LAB_0c89ee30:
              heapcheck();
              return (undefined4 *)0x27;
            }
            puVar7 = (undefined4 *)FUN_0c689664((iVar3 >> 2) * 8);
            puStack_78 = puVar7 + (iVar3 >> 2) * 2;
            FUN_0c688864(puVar5,iVar3);
            puVar9 = (undefined4 *)((iVar3 >> 1 & 0xfffffffcU) + (int)puVar7);
            goto LAB_0c89ea28;
          }
          puVar9 = puVar9 + -(((int)uVar16 >> 2) + 1 >> 1);
LAB_0c89ea2e:
          puVar14 = puVar9 + 1;
          *puVar9 = uVar4;
          puVar7 = puVar5;
        }
        else {
LAB_0c89ea28:
          puVar5 = puVar7;
          if (puVar9 != (undefined4 *)0x0) goto LAB_0c89ea2e;
          puVar14 = (undefined4 *)0x4;
        }
        puVar17 = (undefined4 *)puVar1[1];
        puVar5 = (undefined4 *)puVar1[2];
        puVar6 = puVar7;
        if (puVar5 != puVar17) {
          do {
            puVar12 = puVar9;
            puVar6 = puVar7;
            if (puVar7 == puVar9) {
              if (puVar14 < puStack_78) {
                iVar3 = ((int)puStack_78 - (int)puVar14 >> 2) + 1 >> 1;
                puVar12 = puVar7 + iVar3;
                if (puVar14 == puVar7) {
                  puVar14 = puVar14 + iVar3;
                }
                else {
                  func_0x0c4c7d80(puVar12,puVar7);
                  puVar14 = puVar14 + iVar3;
                }
              }
              else {
                iVar11 = (int)puStack_78 - (int)puVar7;
                iVar3 = iVar11 >> 2;
                uVar2 = iVar3 * 2;
                if (uVar2 == 0) {
                  uVar8 = 4;
                  uVar2 = uVar8;
                }
                else {
                  if (0x3fffffff < uVar2) goto LAB_0c89ee30;
                  uVar8 = uVar2 + 3 & 0xfffffffc;
                  uVar2 = iVar3 << 3;
                }
                puVar6 = (undefined4 *)FUN_0c689664(uVar2);
                iVar3 = (int)puVar14 - (int)puVar9;
                puVar12 = (undefined4 *)(uVar8 + (int)puVar6);
                puVar14 = (undefined4 *)((int)puVar12 + iVar3);
                puStack_78 = (undefined4 *)(uVar2 + (int)puVar6);
                if (puVar12 != puVar14) {
                  uVar2 = iVar3 - 4;
                  if ((uVar2 < 0x19) || (puVar12 == puVar9 + 1)) {
                    puVar9 = puVar9 + -1;
                    puVar17 = puVar12;
                    do {
                      puVar9 = puVar9 + 1;
                      puVar10 = puVar17 + 1;
                      *puVar17 = *puVar9;
                      puVar17 = puVar10;
                    } while (puVar14 != puVar10);
                  }
                  else {
                    uVar2 = (uVar2 >> 2) + 1;
                    puVar17 = puVar9;
                    puVar10 = puVar12;
                    do {
                      uVar4 = puVar17[1];
                      *puVar10 = *puVar17;
                      puVar10[1] = uVar4;
                      puVar10 = puVar10 + 2;
                      puVar17 = puVar17 + 2;
                    } while (puVar10 != puVar12 + (uVar2 & 0xfffffffe));
                    if ((uVar2 & 1) != 0) {
                      puVar12[uVar2 & 0xfffffffe] = puVar9[uVar2 & 0xfffffffe];
                    }
                  }
                }
                if (puVar7 == (undefined4 *)0x0) {
                  puVar17 = (undefined4 *)puVar1[1];
                }
                else {
                  FUN_0c688864(puVar7,iVar11);
                  puVar17 = (undefined4 *)puVar1[1];
                }
              }
            }
            puVar5 = puVar5 + -1;
            puVar9 = puVar12 + -1;
            *puVar9 = *puVar5;
            puVar7 = puVar6;
          } while (puVar17 != puVar5);
        }
        uVar2 = *puVar1;
        puVar7 = (undefined4 *)puVar1[3];
        puVar1[1] = (uint)puVar9;
        puVar1[2] = (uint)puVar14;
        *puVar1 = (uint)puVar6;
        puVar1[3] = (uint)puStack_78;
        if (uVar2 != 0) {
          FUN_0c688864(uVar2,(int)puVar7 - uVar2);
          puVar9 = (undefined4 *)puVar1[1];
          puVar14 = (undefined4 *)puVar1[2];
          puVar7 = extraout_r1_02;
        }
      }
    }
    else {
      puVar1[4] = uVar2 - 0x38;
      puVar5 = puVar7 + 1;
      uVar4 = *puVar7;
      puVar1[1] = (uint)puVar5;
      if (puVar14 == puVar9) {
        puVar7 = (undefined4 *)*puVar1;
        if (puVar5 <= puVar7) {
          puVar7 = (undefined4 *)((int)puVar14 - (int)puVar7 >> 2);
          uVar2 = (int)puVar7 << 1;
          if (uVar2 == 0) {
            iVar3 = 4;
            uVar2 = 0;
          }
          else {
            if (0x3fffffff < uVar2) goto LAB_0c89ee30;
            iVar3 = (int)puVar7 << 3;
            uVar2 = uVar2 & 0xfffffffc;
          }
          uVar8 = FUN_0c689664(iVar3);
          puVar9 = (undefined4 *)puVar1[1];
          puVar5 = (undefined4 *)(uVar8 + uVar2);
          puVar14 = (undefined4 *)((puVar1[2] - (int)puVar9) + (int)puVar5);
          bVar19 = puVar5 != puVar14;
          if (bVar19) {
            puVar7 = puVar5;
          }
          while (bVar19) {
            if (puVar7 != (undefined4 *)0x0) {
              *puVar7 = *puVar9;
            }
            puVar7 = puVar7 + 1;
            bVar19 = puVar7 != puVar14;
            puVar9 = puVar9 + 1;
          }
          puVar1[1] = (uint)puVar5;
          puVar1[2] = (uint)puVar14;
          uVar2 = *puVar1;
          puVar5 = (undefined4 *)puVar1[3];
          *puVar1 = uVar8;
          puVar1[3] = iVar3 + uVar8;
          if (uVar2 != 0) {
            FUN_0c688864(uVar2,(int)puVar5 - uVar2);
            puVar14 = (undefined4 *)puVar1[2];
            puVar5 = extraout_r1_00;
          }
          goto LAB_0c89e954;
        }
        iVar3 = ((int)puVar5 - (int)puVar7 >> 2) + 1 >> 1;
        iVar11 = (int)puVar14 - (int)puVar5;
        puVar7 = puVar5 + -iVar3;
        puVar14 = puVar7;
        if (iVar11 != 0) {
          puVar14 = (undefined4 *)func_0x0c4c7d80(puVar7,puVar5,iVar11);
          puVar7 = (undefined4 *)(puVar1[1] + iVar3 * -4);
        }
        puVar14 = (undefined4 *)(iVar11 + (int)puVar14);
        puVar1[1] = (uint)puVar7;
        puVar1[2] = (uint)puVar14;
LAB_0c89e956:
        *puVar14 = uVar4;
        puVar14 = (undefined4 *)puVar1[2];
      }
      else {
LAB_0c89e954:
        puVar7 = puVar5;
        if (puVar14 != (undefined4 *)0x0) goto LAB_0c89e956;
      }
      puVar14 = puVar14 + 1;
      puVar9 = (undefined4 *)puVar1[1];
      puVar1[2] = (uint)puVar14;
    }
    uVar8 = puVar1[5];
    if (puVar9 == puVar14) goto LAB_0c89e8ce;
    uVar18 = uVar8 + puVar1[4];
    uVar2 = uVar18 >> 3;
    puVar7 = (undefined4 *)(uVar2 * 0x24924925);
    piVar15 = puVar9 + uVar2 / 7;
  }
  else {
    uVar18 = uVar8 + uVar2;
    if (((int)uVar16 >> 2) * 0x38 - 1U == uVar18) goto LAB_0c89e90a;
    uVar2 = uVar18 >> 3;
    piVar15 = puVar7 + uVar2 / 7;
  }
  iVar3 = *piVar15 + (uVar18 + (uVar2 / 7) * -0x38) * 0x48;
  if (iVar3 != 0) {
    func_0x0c4c8db0(iVar3,auStack_70,0x48);
    uVar8 = puVar1[5];
    puVar7 = extraout_r1;
  }
LAB_0c89e8ce:
  puVar1[5] = uVar8 + 1;
  iVar11 = param_1[4];
  uVar4 = func_0x0c4c8eb0(0,puVar7);
  *(undefined4 *)(iVar11 + 0x18) = uVar4;
  uVar4 = func_0x0c4c8eb0(0);
  iVar3 = param_1[1];
  *(undefined4 *)(iVar11 + 0x1c) = uVar4;
  uVar4 = *(undefined4 *)(iVar3 + 0x14);
  *(undefined4 *)(iVar11 + 0x20) = uVar4;
  func_0x0c4c92f0(uVar4,1);
  func_0x0c4c80b8(*(undefined4 *)(iVar11 + 0x20),&UNK_0c95cb01);
  return param_1;
}


