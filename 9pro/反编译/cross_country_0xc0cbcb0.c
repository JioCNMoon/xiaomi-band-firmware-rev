// cross_country @ 0xc0cbcb0  (thumb)

int cross_country(int param_1,int param_2,uint param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int *piVar14;
  bool bVar15;
  undefined8 uVar16;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  uint uStack_58;
  undefined *puStack_54;
  int *piStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  uint uStack_34;
  
  iVar11 = param_2 + 0x6c;
  uVar7 = *(undefined4 *)(param_1 + 8);
  iStack_6c = 0;
  if (*(int *)(param_2 + 0x48) == *(int *)(param_1 + 0x10)) {
    if ((param_3 < 2) || (param_3 - 3 < 2)) {
      if (*(int *)(*(int *)(param_2 + 0x9c) + 4) << 0x1f < 0) {
        FUN_0c0b66ba(uVar7,*(undefined4 *)(param_2 + 0x58));
        *(undefined4 *)(param_2 + 0x58) = 0;
        *(uint *)(*(int *)(param_2 + 0x9c) + 4) =
             *(uint *)(*(int *)(param_2 + 0x9c) + 4) & 0xfffffffe;
      }
      iVar1 = FUN_0c0b5eec(param_2,param_3,param_4);
      if (iVar1 == 0) {
        if ((*(int *)(param_2 + 0x4c) != 0) && (*(int *)(param_2 + 0x54) != 0)) {
          piVar9 = &iStack_6c;
          uVar16 = FUN_0c0b6396(uVar7);
          iVar2 = (int)((ulonglong)uVar16 >> 0x20);
          *(int *)(param_2 + 0x58) = (int)uVar16;
          if (iStack_6c == 0) {
            *(uint *)(*(int *)(param_2 + 0x9c) + 4) = *(uint *)(*(int *)(param_2 + 0x9c) + 4) | 1;
            uVar13 = *(int *)(param_2 + 100) * -0x40;
            bVar15 = *(char *)(param_2 + 0x5e) == '\x06';
            if (bVar15) {
              iVar2 = 3;
            }
            if (bVar15) {
              iVar2 = (*(int *)(param_2 + 0x4c) << 6) / iVar2;
            }
            else {
              iVar2 = *(int *)(param_2 + 0x4c) * 0x40;
            }
            uVar12 = *(int *)(param_2 + 0x68) * -0x40 + iVar2;
            if (param_4 != (int *)0x0) {
              uVar13 = uVar13 + *param_4;
              uVar12 = uVar12 + param_4[1];
            }
            if ((uVar13 | uVar12) != 0) {
              FUN_0c0b6140(iVar11,uVar13,uVar12,uVar13 | uVar12,iVar1,piVar9);
            }
            if (param_3 < 2) {
              if (*(int *)(param_2 + 0x7c) << 0x19 < 0) {
                piVar9 = *(int **)(param_2 + 0x70);
                if (piVar9 == (int *)0x0) {
                  piVar14 = (int *)0x0;
                }
                else {
                  piVar14 = piVar9 + *(short *)(param_2 + 0x6e) * 2;
                }
                uVar8 = *(int *)(param_2 + 0x50) << 2;
                if (uVar8 < 0x8000) {
                  uStack_58 = 3;
                  puStack_54 = &UNK_0c147e87;
                  piStack_44 = &iStack_68;
                  uStack_40 = 0;
                  uStack_3c = 0;
                  uStack_34 = *(int *)(param_2 + 0x4c) << 2;
                  iStack_64 = *(int *)(param_2 + 0x54);
                  iStack_68 = *(int *)(param_2 + 0x58);
                  piVar5 = piVar9;
                  if (-1 < iStack_64) {
                    iStack_68 = iStack_64 * (*(int *)(param_2 + 0x4c) + -1) + iStack_68;
                  }
                  while (piVar5 < piVar14) {
                    *piVar5 = *piVar5 << 2;
                    piVar5[1] = piVar5[1] << 2;
                    piVar5 = piVar5 + 2;
                  }
                  iStack_5c = iVar11;
                  uStack_38 = uVar8;
                  iStack_6c = (**(code **)(param_1 + 0x38))
                                        (*(undefined4 *)(param_1 + 0x34),&iStack_60);
                  while (piVar9 < piVar14) {
                    iVar1 = *piVar9;
                    if (iVar1 < 0) {
                      iVar1 = iVar1 + 3;
                    }
                    *piVar9 = iVar1 >> 2;
                    iVar1 = piVar9[1];
                    if (iVar1 < 0) {
                      iVar1 = iVar1 + 3;
                    }
                    piVar9[1] = iVar1 >> 2;
                    piVar9 = piVar9 + 2;
                  }
                }
                else {
                  iStack_6c = 0x62;
                }
              }
              else {
                uStack_58 = 1;
                iStack_60 = param_2 + 0x4c;
                iStack_5c = iVar11;
                iStack_6c = (**(code **)(param_1 + 0x38))
                                      (*(undefined4 *)(param_1 + 0x34),&iStack_60);
              }
            }
            else {
              iVar2 = *(int *)(param_2 + 0x54);
              iVar10 = *(int *)(param_1 + 4);
              uVar8 = *(uint *)(param_2 + 0x4c);
              if (param_3 == 3) {
                puStack_54 = &UNK_0c147e47;
                piStack_44 = &iStack_68;
                uStack_40 = 0;
                uStack_3c = 0;
                uStack_38 = *(uint *)(param_2 + 0x50);
                iStack_68 = *(int *)(param_2 + 0x58);
                if (-1 < iVar2) {
                  iStack_68 = iVar2 * (uVar8 - 1) + iStack_68;
                }
                iStack_64 = iVar2;
                iStack_5c = iVar11;
                uStack_58 = param_3;
                uStack_34 = uVar8;
                FUN_0c0b6140(iVar11,-*(int *)(iVar10 + 0xb4),-*(int *)(iVar10 + 0xb8),iVar2,iVar1,
                             piVar9);
                iVar2 = (**(code **)(param_1 + 0x38))(*(undefined4 *)(param_1 + 0x34),&iStack_60);
                iVar3 = *(int *)(iVar10 + 0xb4);
                iVar6 = *(int *)(iVar10 + 0xb8);
                if (iVar2 == 0) {
                  iStack_68 = iStack_68 + 1;
                  FUN_0c0b6140(iVar11,iVar3 - *(int *)(iVar10 + 0xbc),
                               iVar6 - *(int *)(iVar10 + 0xc0),*(int *)(iVar10 + 0xbc),iVar1,piVar9)
                  ;
                  iVar2 = (**(code **)(param_1 + 0x38))(*(undefined4 *)(param_1 + 0x34),&iStack_60);
                  iVar3 = *(int *)(iVar10 + 0xbc);
                  iVar6 = *(int *)(iVar10 + 0xc0);
                  if (iVar2 == 0) {
                    iStack_68 = iStack_68 + 1;
                    FUN_0c0b6140(iVar11,iVar3 - *(int *)(iVar10 + 0xc4),
                                 iVar6 - *(int *)(iVar10 + 200));
                    iVar2 = (**(code **)(param_1 + 0x38))
                                      (*(undefined4 *)(param_1 + 0x34),&iStack_60);
                    iVar3 = *(int *)(iVar10 + 0xc4);
                    iVar6 = *(int *)(iVar10 + 200);
                  }
                }
                FUN_0c0b6140(iVar11,iVar3,iVar6);
                iStack_6c = iVar2;
              }
              else {
                uStack_58 = 1;
                *(int *)(param_2 + 0x54) = iVar2 * 3;
                *(uint *)(param_2 + 0x4c) = uVar8 / 3;
                iStack_60 = param_2 + 0x4c;
                iStack_5c = iVar11;
                FUN_0c0b6140(iVar11,-*(int *)(iVar10 + 0xb8),*(undefined4 *)(iVar10 + 0xb4),
                             uVar8 / 3,iVar1,piVar9);
                iVar6 = (**(code **)(param_1 + 0x38))(*(undefined4 *)(param_1 + 0x34),&iStack_60);
                iVar3 = *(int *)(iVar10 + 0xb4);
                uVar4 = *(undefined4 *)(iVar10 + 0xb8);
                if (iVar6 == 0) {
                  *(int *)(param_2 + 0x58) = *(int *)(param_2 + 0x58) + iVar2;
                  FUN_0c0b6140(iVar11,*(int *)(iVar10 + 0xb8) - *(int *)(iVar10 + 0xc0),
                               *(int *)(iVar10 + 0xbc) - *(int *)(iVar10 + 0xb4),
                               *(int *)(iVar10 + 0xc0),iVar1,piVar9);
                  iVar6 = (**(code **)(param_1 + 0x38))(*(undefined4 *)(param_1 + 0x34),&iStack_60);
                  iVar3 = *(int *)(iVar10 + 0xbc);
                  uVar4 = *(undefined4 *)(iVar10 + 0xc0);
                  iVar1 = *(int *)(param_2 + 0x58) - iVar2;
                  if (iVar6 == 0) {
                    *(int *)(param_2 + 0x58) = iVar1 + iVar2 * 2;
                    FUN_0c0b6140(iVar11,*(int *)(iVar10 + 0xc0) - *(int *)(iVar10 + 200),
                                 *(int *)(iVar10 + 0xc4) - *(int *)(iVar10 + 0xbc));
                    iVar6 = (**(code **)(param_1 + 0x38))
                                      (*(undefined4 *)(param_1 + 0x34),&iStack_60);
                    iVar3 = *(int *)(iVar10 + 0xc4);
                    uVar4 = *(undefined4 *)(iVar10 + 200);
                    iVar1 = *(int *)(param_2 + 0x58) + iVar2 * -2;
                  }
                  *(int *)(param_2 + 0x58) = iVar1;
                }
                FUN_0c0b6140(iVar11,uVar4,-iVar3);
                *(int *)(param_2 + 0x54) = *(int *)(param_2 + 0x54) / 3;
                *(int *)(param_2 + 0x4c) = *(int *)(param_2 + 0x4c) * 3;
                iStack_6c = iVar6;
              }
            }
            goto LAB_0c0cbce4;
          }
        }
      }
      else {
        iStack_6c = 0x62;
      }
    }
    else {
      iStack_6c = 0x13;
    }
  }
  else {
    iStack_6c = 6;
  }
  uVar12 = 0;
  uVar13 = uVar12;
LAB_0c0cbce4:
  if (iStack_6c == 0) {
    *(undefined4 *)(param_2 + 0x48) = 0x62697473;
  }
  else if (*(int *)(*(int *)(param_2 + 0x9c) + 4) << 0x1f < 0) {
    FUN_0c0b66ba(uVar7,*(undefined4 *)(param_2 + 0x58));
    *(undefined4 *)(param_2 + 0x58) = 0;
    *(uint *)(*(int *)(param_2 + 0x9c) + 4) = *(uint *)(*(int *)(param_2 + 0x9c) + 4) & 0xfffffffe;
  }
  if (uVar13 != 0 || uVar12 != 0) {
    FUN_0c0b6140(iVar11,-uVar13,-uVar12);
  }
  return iStack_6c;
}


