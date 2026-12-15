// FUN_0c6b8390 @ 0xc6b8390  (thumb)

void FUN_0c6b8390(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  undefined2 *puVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  int iVar11;
  int *piVar12;
  uint uVar13;
  int iVar14;
  bool bVar15;
  undefined1 auStack_b0 [28];
  int *piStack_94;
  int iStack_90;
  int *piStack_8c;
  int iStack_88;
  uint uStack_84;
  int iStack_80;
  uint uStack_7c;
  uint uStack_78;
  int *piStack_74;
  uint uStack_70;
  undefined1 *puStack_6c;
  int iStack_68;
  uint uStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  undefined1 uStack_48;
  undefined1 uStack_47;
  undefined1 auStack_46 [2];
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  undefined2 uStack_38;
  undefined2 uStack_36;
  int iStack_34;
  int *piStack_30;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    return;
  }
  piVar9 = (int *)auStack_b0;
  iVar14 = *(int *)(param_1 + 0x18);
  if (iVar14 != 0) {
    uStack_64 = param_2 & 0xff;
    iStack_68 = uStack_64 * 0x14;
    uVar13 = 0;
    iVar1 = func_0x0c596478(iVar14);
    if (iVar1 != 0) {
      do {
        if (uVar13 == 0x100) {
          return;
        }
        if (iRam20108d60 != 0) {
          return;
        }
        uVar2 = func_0x0c597210(iVar14,uVar13);
        iVar1 = FUN_0c6b6eb0();
        if (iVar1 == 0) {
          if (((iRam20108d4c != 0) && (uStack_64 < 8)) &&
             (uVar13 < *(byte *)(iRam20108d4c + iStack_68 + 0x14))) {
            iVar1 = *(int *)(iRam20108d4c + iStack_68 + 0x18);
            puVar10 = (undefined4 *)(iVar1 + uVar13 * 0x18);
            if ((puVar10 != (undefined4 *)0x0) && (*(int *)(iVar1 + uVar13 * 0x18) != 0)) {
              piVar3 = (int *)FUN_0c6b66f4(uVar2);
              if ((piVar3 == (int *)0x0) ||
                 ((*piVar3 != *(int *)(iVar1 + uVar13 * 0x18) || (piVar3[1] != puVar10[1])))) {
                if (iRam20108d50 != 0) {
                  (**(code **)(iRam20108d50 + 0x5c))(iRam20108d50,puVar10);
                }
              }
              else {
                iVar8 = piVar3[2];
                iVar1 = puVar10[2];
                if (((iRam20108d50 == 0) ||
                    (iVar7 = (**(code **)(iRam20108d50 + 0x5c))(iRam20108d50,puVar10), iVar7 == 0))
                   && (iVar8 == iVar1)) goto LAB_0c6b8456;
              }
              piVar9[4] = uVar13 & 0xff;
              piVar9[3] = uStack_64;
              iVar1 = puVar10[4];
              iVar8 = puVar10[5];
              *piVar9 = puVar10[3];
              piVar9[1] = iVar1;
              piVar9[2] = iVar8;
              FUN_0c6b8224(iVar14,*puVar10,puVar10[1],puVar10[2]);
            }
          }
        }
        else {
          puVar5 = (undefined2 *)FUN_0c6b66f4(uVar2);
          piVar3 = piVar9;
          if (puVar5 != (undefined2 *)0x0) {
            iVar1 = (**(code **)(iRam200eb21c + 0x74))(*puVar5,*(undefined4 *)(puVar5 + 2));
            if (iVar1 == 0) {
              piVar6 = (int *)FUN_0c6b66f4(uVar2);
              if ((piVar6 != (int *)0x0) && (iVar8 = func_0x0c597298(uVar2), iVar8 != 0)) {
                piVar9[4] = piVar6[1];
                iVar7 = *piVar6;
                piVar9[2] = uVar13;
                piVar9[3] = iVar7;
                piVar9[1] = uStack_64;
                *piVar9 = 0x2cdd0c3c;
                puStack_6c = (undefined1 *)(uVar13 & 0xff);
                FUN_0ca4ef40(6,0,0x2cc6a0e8,0x2cc68e54);
                iVar11 = piVar6[4];
                iStack_60 = iVar1;
                iStack_5c = iVar1;
                iStack_58 = iVar1;
                iStack_54 = iVar1;
                iStack_50 = iVar11;
                iStack_4c = iVar1;
                piVar9[4] = (int)puStack_6c;
                uVar4 = uStack_64;
                piVar9[3] = uStack_64;
                iVar7 = iStack_4c;
                iVar1 = iStack_50;
                *piVar9 = iStack_54;
                piVar9[1] = iVar1;
                piVar9[2] = iVar7;
                iVar8 = FUN_0c6b8224(iVar8,iStack_60,iStack_5c,iStack_58);
                iVar1 = iRam20108d54;
                if (iVar8 != 0) {
                  if (iRam20108d54 != 0) {
                    func_0x0c596e18(auStack_46,0,0x1e);
                    uStack_47 = (undefined1)uVar4;
                    uStack_48 = SUB41(puStack_6c,0);
                    iStack_34 = iVar11;
                    (**(code **)(iVar1 + 0x50))(iVar1,&uStack_48);
                  }
                  goto LAB_0c6b8456;
                }
              }
            }
            else if (((puVar5[6] == 1) && (puStack_6c = (undefined1 *)piVar9, iRam20108d4c != 0)) &&
                    ((uStack_64 < 8 &&
                     (uStack_70 = uVar13 & 0xff,
                     uStack_70 < *(byte *)(iRam20108d4c + uStack_64 * 0x14 + 0x14))))) {
              piStack_74 = *(int **)(iRam20108d4c + uStack_64 * 0x14 + 0x18);
              piVar6 = piStack_74 + uVar13 * 6;
              if ((((piVar6 != (int *)0x0) && (piVar6[5] != 0)) &&
                  (*(short *)((int)piVar6 + 0xe) != 0)) &&
                 ((piStack_74[uVar13 * 6] == 1 &&
                  (iVar1 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc624d0,0x2cc67b4c,0),
                  piVar3 = (int *)puStack_6c, iVar1 != 0)))) {
                uVar4 = (uint)*(ushort *)((int)piVar6 + 0xe);
                if (uVar4 < 4) {
                  piVar9 = (int *)((int)piVar9 - (uVar4 * 0xc + 7 & 0xfffffff8));
                  piStack_94 = piVar9 + 6;
                  if (piVar6[5] == 0) {
                    uStack_7c = 0;
                  }
                  else {
                    uStack_7c = FUN_0c6b70cc(piVar6,iVar1);
                  }
                  uStack_78 = uStack_7c;
                  FUN_0c1feff0(iVar1);
                  uVar4 = func_0x0c596478(uVar2);
                  piVar3 = (int *)puStack_6c;
                  if ((uVar4 != uStack_7c) &&
                     (uStack_7c = func_0x0c597298(uVar2), piVar3 = (int *)puStack_6c, uStack_7c != 0
                     )) {
                    iStack_88 = piStack_74[uVar13 * 6];
                    iStack_90 = piVar6[1];
                    iStack_80 = piVar6[2];
                    uStack_84 = (uint)*(ushort *)(piVar6 + 3);
                    iStack_60 = *piVar6;
                    iStack_5c = piVar6[1];
                    iStack_58 = piVar6[2];
                    iStack_54 = piVar6[3];
                    iStack_50 = piVar6[4];
                    iStack_4c = piVar6[5];
                    if ((iRam20108d54 != 0) && (uStack_78 < *(ushort *)((int)piVar6 + 0xe))) {
                      uVar4 = uStack_78;
                      if (uStack_78 == 0) {
                        uVar4 = 1;
                      }
                      piVar9 = (int *)((int)piVar9 - ((uVar4 & 0xffff) * 0xc + 7 & 0xfffffff8));
                      piStack_8c = piVar9 + 6;
                      if (uStack_78 == 0) {
                        piVar9[4] = uStack_70;
                        piVar9[3] = uStack_64;
                        iVar8 = iStack_4c;
                        iVar1 = iStack_50;
                        *piVar9 = iStack_54;
                        piVar9[1] = iVar1;
                        piVar9[2] = iVar8;
                        iVar1 = FUN_0c6b8224(uStack_7c,iStack_60,iStack_5c,iStack_58);
                        uVar4 = uStack_78;
                        piVar3 = (int *)puStack_6c;
                        if (iVar1 == 0) goto LAB_0c6b848e;
                        func_0x0c596e18(auStack_46,uStack_78,0x1e);
                        uStack_48 = (undefined1)uStack_70;
                        uStack_36 = (undefined2)uVar4;
                        iStack_44 = iStack_88;
                        iStack_40 = iStack_90;
                        iStack_3c = iStack_80;
                        uStack_38 = (undefined2)uStack_84;
                        uStack_47 = (undefined1)uStack_64;
                        iStack_34 = iStack_50;
                        (**(code **)(iRam20108d54 + 0x50))(iRam20108d54,&uStack_48);
                        piVar9 = (int *)puStack_6c;
                      }
                      else {
                        piStack_74 = piStack_94 + uStack_78 * 3;
                        piVar12 = piStack_94 + 1;
                        piVar3 = piStack_94;
                        piVar6 = piVar9 + 7;
                        piStack_94 = (int *)(uStack_78 << 1);
                        do {
                          iVar1 = *piVar12;
                          iVar8 = piVar12[1];
                          piVar6[-1] = piVar12[-1];
                          *piVar6 = iVar1;
                          piVar6[1] = iVar8;
                          iVar1 = func_0x0c595f48();
                          piVar6[-1] = iVar1;
                          iVar1 = piVar3[1];
                          if (iVar1 != 0) {
                            iVar1 = func_0x0c595f48();
                          }
                          piVar3 = piVar3 + 3;
                          bVar15 = piStack_74 != piVar3;
                          *piVar6 = iVar1;
                          piVar12 = piVar12 + 3;
                          piVar6 = piVar6 + 3;
                        } while (bVar15);
                        piVar9[4] = uStack_70;
                        piVar9[3] = uStack_64;
                        iVar8 = iStack_4c;
                        iVar1 = iStack_50;
                        *piVar9 = iStack_54;
                        piVar9[1] = iVar1;
                        piVar9[2] = iVar8;
                        iVar1 = FUN_0c6b8224(uStack_7c,iStack_60,iStack_5c,iStack_58);
                        if (iVar1 == 0) {
                          piVar6 = piStack_8c + (int)piStack_94 + uStack_78;
                          piVar9 = piStack_8c;
                          do {
                            func_0x0c596b38(*piVar9);
                            if (piVar9[1] != 0) {
                              func_0x0c596b38();
                            }
                            piVar9 = piVar9 + 3;
                            piVar3 = (int *)puStack_6c;
                          } while (piVar6 != piVar9);
                          goto LAB_0c6b848e;
                        }
                        func_0x0c596e18(auStack_46,0,0x1e);
                        uVar4 = uStack_78;
                        piVar3 = piStack_8c;
                        uStack_48 = (undefined1)uStack_70;
                        iStack_44 = iStack_88;
                        iStack_40 = iStack_90;
                        uStack_36 = (undefined2)uStack_78;
                        iStack_3c = iStack_80;
                        uStack_38 = (undefined2)uStack_84;
                        uStack_47 = (undefined1)uStack_64;
                        iStack_34 = iStack_50;
                        piStack_30 = piStack_8c;
                        (**(code **)(iRam20108d54 + 0x50))(iRam20108d54,&uStack_48);
                        piVar6 = piVar3 + (int)piStack_94 + uVar4;
                        do {
                          func_0x0c596b38(*piVar3);
                          if (piVar3[1] != 0) {
                            func_0x0c596b38();
                          }
                          piVar3 = piVar3 + 3;
                          piVar9 = (int *)puStack_6c;
                        } while (piVar6 != piVar3);
                      }
                      goto LAB_0c6b8456;
                    }
                    piVar9[4] = uStack_70;
                    piVar9[3] = uStack_64;
                    iVar8 = iStack_4c;
                    iVar1 = iStack_50;
                    *piVar9 = iStack_54;
                    piVar9[1] = iVar1;
                    piVar9[2] = iVar8;
                    iVar1 = FUN_0c6b8224(uStack_7c,iStack_60,iStack_5c,iStack_58);
                    piVar3 = (int *)puStack_6c;
                    piVar9 = (int *)puStack_6c;
                    if (iVar1 != 0) goto LAB_0c6b8456;
                  }
                }
                else {
                  piVar9[1] = uVar4;
                  *piVar9 = 0x2cdd0c20;
                  FUN_0ca4ef40(3,0,0x2cc6a138,0x2cc68e54);
                  FUN_0c1feff0(iVar1);
                  piVar3 = (int *)puStack_6c;
                }
              }
            }
          }
LAB_0c6b848e:
          if (iRam20108d60 != 0) {
            return;
          }
          iVar1 = FUN_0c8ac378(uVar2);
          piVar9 = piVar3;
          if (iVar1 != 0) {
            FUN_0c6b6e98(uVar2);
          }
        }
LAB_0c6b8456:
        uVar13 = uVar13 + 1;
        uVar4 = func_0x0c596478(iVar14);
      } while (uVar13 < uVar4);
    }
  }
  return;
}


