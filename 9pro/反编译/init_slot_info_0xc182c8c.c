// init_slot_info @ 0xc182c8c  (thumb)

void init_slot_info(undefined4 *param_1)

{
  ushort uVar1;
  bool bVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  undefined4 *puVar13;
  int iVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  undefined4 uVar18;
  int *piVar19;
  bool bVar20;
  longlong lVar21;
  int iStack_34;
  undefined4 auStack_2c [2];
  
  param_1 = (undefined4 *)*param_1;
  iVar11 = param_1[1];
  iVar14 = param_1[8];
  if (iVar11 == 0x2c5ebb84) {
    iVar11 = 10;
    iVar14 = param_1[0x23] + 0x98;
  }
  else if ((iVar11 == 0x2c5eba9c) || (iVar11 == 0x2c5ebaec)) {
    iVar11 = 5;
    iVar14 = param_1[0x23] + 0x98;
  }
  else if (iVar11 == 0x2c5ebaac) {
    if (param_1[2] != 1) {
LAB_0c183026:
      iVar11 = 1;
LAB_0c182e14:
      bVar2 = false;
      goto LAB_0c182cae;
    }
    iVar11 = 0x10;
    iVar14 = param_1[0x23] + 0x98;
  }
  else {
    if (iVar11 != 0x2c5ebacc) {
      if (iVar11 != 0x2c66bf40) goto LAB_0c183026;
      iVar11 = 10;
      iVar14 = param_1[0x23] + 0x98;
      goto LAB_0c182e14;
    }
    iVar11 = 0x32;
    iVar14 = param_1[0x23] + 0x98;
  }
  bVar2 = true;
LAB_0c182cae:
  iVar4 = func_0x0c2ff458(*param_1,iVar14,iVar11 * (uint)*(ushort *)(param_1 + 5));
  iVar6 = iVar4 / (int)(uint)*(ushort *)(param_1 + 5);
  if (iVar6 < 1) {
    func_0x0c06b0e8(3,0x2c66761d,0x2c667578,*(undefined4 *)param_1[1],(uint)*(ushort *)(param_1 + 5)
                    ,iVar11,iVar4);
  }
  else {
    iStack_34 = 0;
    do {
      uVar1 = *(ushort *)(param_1 + 5);
      iVar4 = iStack_34 * (uint)uVar1;
      iVar11 = iVar14 + iVar4;
      if (bVar2) {
        iVar4 = *(int *)(iVar14 + iVar4);
        uVar18 = *(undefined4 *)(iVar11 + 4);
        lVar21 = func_0x0c06b470(0);
        lVar3 = lRam200bdc78;
        if ((int)(uint)((uint)(lVar21 - lRam200bdc78) < 0x3c) <=
            (int)((ulonglong)(lVar21 - lRam200bdc78) >> 0x20)) {
          if (param_1[3] == 0) {
            func_0x0c06b0e8(3,0x2c6675ab,0x2c667578,*(undefined4 *)param_1[1],0);
            lVar3 = lRam200bdc78;
          }
          else {
            lVar3 = lVar21;
            if (param_1[6] != 0 || param_1[7] != 0) {
              uVar9 = iVar4 - param_1[6];
              if ((int)uVar9 < 0) {
                uVar9 = -uVar9;
              }
              uVar12 = 1000 / (uint)param_1[3];
              iVar5 = uVar9 / 1000 - uVar12;
              if (iVar5 < 0) {
                iVar5 = -iVar5;
              }
              if (10 < iVar5) {
                func_0x0c06b0e8(4,0x2c6675c6,0x2c667578,*(undefined4 *)param_1[1],param_1[2],uVar12,
                                uVar9 / 1000);
              }
            }
          }
        }
        lRam200bdc78 = lVar3;
        param_1[6] = iVar4;
        param_1[7] = uVar18;
      }
      iVar4 = param_1[0x23];
      puVar17 = (undefined4 *)(iVar4 + 0x68);
      if (puVar17 != param_1 + 0x20) {
        puVar15 = (undefined4 *)param_1[0x20];
        if (*(int *)(iVar4 + 0x70) != 0) {
          piVar19 = *(int **)(iVar4 + 0x68);
          *(int *)(iVar4 + 0x68) = iVar4 + 0x6c;
          *(undefined4 *)(*(int *)(iVar4 + 0x6c) + 8) = 0;
          *(undefined4 *)(iVar4 + 0x6c) = 0;
          *(undefined4 *)(iVar4 + 0x70) = 0;
          piVar7 = (int *)piVar19[1];
          if (piVar7 != (int *)0x0) {
            piVar19 = piVar7;
          }
          piVar7 = (int *)piVar19[2];
          if (piVar7 != (int *)0x0) {
            piVar8 = (int *)*piVar7;
            if (piVar8 == piVar19) {
              *piVar7 = 0;
            }
            if (piVar8 == piVar19) {
              piVar7 = (int *)piVar19[2];
              iVar4 = piVar7[1];
            }
            else {
              piVar7[1] = 0;
              piVar7 = (int *)piVar19[2];
              iVar4 = *piVar7;
            }
            if (iVar4 != 0) {
              piVar7 = (int *)func_0x0c187874();
            }
          }
          do {
            piVar8 = piVar7;
            piVar7 = piVar8;
            if (param_1 + 0x21 == puVar15) break;
            piVar19[4] = puVar15[4];
            iVar4 = puVar15[6];
            piVar19[5] = puVar15[5];
            piVar19[6] = iVar4;
            uVar18 = func_0x0c1875ec(puVar17,auStack_2c,piVar19 + 4);
            trial_restore_last_wf(puVar17,auStack_2c[0],uVar18,piVar19);
            if ((piVar8 != (int *)0x0) && (piVar7 = (int *)piVar8[2], piVar7 != (int *)0x0)) {
              piVar19 = (int *)*piVar7;
              if (piVar19 == piVar8) {
                *piVar7 = 0;
              }
              if (piVar19 == piVar8) {
                piVar7 = (int *)piVar8[2];
                iVar4 = piVar7[1];
              }
              else {
                piVar7[1] = 0;
                piVar7 = (int *)piVar8[2];
                iVar4 = *piVar7;
              }
              if (iVar4 != 0) {
                piVar7 = (int *)func_0x0c187874();
              }
            }
            puVar13 = (undefined4 *)puVar15[1];
            puVar16 = puVar15;
            if ((undefined4 *)puVar15[1] == (undefined4 *)0x0) {
              do {
                puVar15 = (undefined4 *)puVar16[2];
                bVar20 = puVar16 != (undefined4 *)*puVar15;
                puVar16 = puVar15;
              } while (bVar20);
            }
            else {
              do {
                puVar15 = puVar13;
                puVar13 = (undefined4 *)*puVar15;
              } while ((undefined4 *)*puVar15 != (undefined4 *)0x0);
            }
            piVar19 = piVar8;
          } while (piVar8 != (int *)0x0);
          func_0x0c474e62(piVar19);
          if (piVar7 != (int *)0x0) {
            do {
              piVar19 = piVar7;
              piVar7 = (int *)piVar19[2];
            } while (piVar7 != (int *)0x0);
            func_0x0c474e62(piVar19);
          }
        }
        while (param_1 + 0x21 != puVar15) {
          iVar4 = func_0x0c4916d8(0x1c);
          puVar13 = (undefined4 *)(iVar4 + 0x10);
          if (puVar13 != (undefined4 *)0x0) {
            uVar18 = puVar15[5];
            uVar10 = puVar15[6];
            *puVar13 = puVar15[4];
            *(undefined4 *)(iVar4 + 0x14) = uVar18;
            *(undefined4 *)(iVar4 + 0x18) = uVar10;
          }
          uVar18 = func_0x0c1875ec(puVar17,auStack_2c,puVar13);
          trial_restore_last_wf(puVar17,auStack_2c[0],uVar18,iVar4);
          puVar13 = (undefined4 *)puVar15[1];
          puVar16 = puVar15;
          if ((undefined4 *)puVar15[1] == (undefined4 *)0x0) {
            do {
              puVar15 = (undefined4 *)puVar16[2];
              bVar20 = puVar16 != (undefined4 *)*puVar15;
              puVar16 = puVar15;
            } while (bVar20);
          }
          else {
            do {
              puVar15 = puVar13;
              puVar13 = (undefined4 *)*puVar15;
            } while ((undefined4 *)*puVar15 != (undefined4 *)0x0);
          }
        }
      }
      iVar4 = param_1[0x23];
      piVar19 = *(int **)(iVar4 + 0x68);
      while ((int *)(iVar4 + 0x6c) != piVar19) {
        piVar7 = (int *)piVar19[4];
        if (piVar7 == (int *)0x0) {
          func_0x0c06b0e8(3,0x2c667605,0x2c667578,*(undefined4 *)(param_1[0x23] + 0x60),
                          *(undefined4 *)param_1[1]);
        }
        else {
          *(int **)(param_1[0x23] + 100) = piVar7;
          (**(code **)(*piVar7 + 0x18))(piVar7,param_1[1],param_1[2],iVar11,(uint)uVar1);
          *(undefined4 *)(param_1[0x23] + 100) = 0;
        }
        piVar7 = (int *)piVar19[1];
        piVar8 = piVar19;
        if ((int *)piVar19[1] == (int *)0x0) {
          do {
            piVar19 = (int *)piVar8[2];
            bVar20 = piVar8 != (int *)*piVar19;
            piVar8 = piVar19;
          } while (bVar20);
        }
        else {
          do {
            piVar19 = piVar7;
            piVar7 = (int *)*piVar19;
          } while ((int *)*piVar19 != (int *)0x0);
        }
      }
      iStack_34 = iStack_34 + 1;
    } while (iVar6 != iStack_34);
  }
  if (param_1[0x22] == 0) {
    (**(code **)(*(int *)param_1[0x23] + 0x48))((int *)param_1[0x23],param_1);
    func_0x0c06b0e8(7,0x2c667644,0x2c667578,*(undefined4 *)param_1[1],0x50,0x10);
  }
  (**(code **)(*(int *)param_1[0x23] + 0x60))();
  return;
}


