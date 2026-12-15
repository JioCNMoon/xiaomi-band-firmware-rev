// hal_lcdc_lcolor_3 @ 0xc4c49e4  (thumb)

undefined4
hal_lcdc_lcolor_3(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 uint param_5,undefined4 param_6,uint param_7,undefined4 param_8)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  int *piVar9;
  int iVar10;
  undefined1 uVar11;
  undefined4 *puVar12;
  int *piVar13;
  undefined4 *puVar14;
  int *piVar15;
  undefined4 *puVar16;
  int *piVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 *puVar20;
  int *piVar21;
  bool bVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  uint uStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  
  puVar1 = (undefined4 *)FUN_0c4c1a10();
  if (puVar1 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  uVar23 = FUN_0c4c0ef4(*puVar1,puVar1[1]);
  if ((int)uVar23 != 0) {
    return 0xffffffff;
  }
  uVar23 = FUN_0c4c1bac(param_1,(int)((ulonglong)uVar23 >> 0x20),*puVar1,puVar1[1],param_5);
  uVar6 = (undefined4)((ulonglong)uVar23 >> 0x20);
  uVar2 = (undefined4)uVar23;
  uVar24 = FUN_0c4c1e08(param_1,uVar6,*puVar1,puVar1[1],param_5);
  uVar18 = *puVar1;
  uVar19 = puVar1[1];
  uVar25 = FUN_0c4c1a20(param_1,(int)((ulonglong)uVar24 >> 0x20),param_7,param_8);
  uVar18 = FUN_0c4c2a24(param_1,(int)((ulonglong)uVar25 >> 0x20),uVar18,uVar19,param_5);
  uVar19 = FUN_0c4c476c(param_1);
  uVar3 = FUN_0c4dbc1c();
  uVar26 = FUN_0c4dbc0c(uVar19);
  uVar7 = (undefined4)((ulonglong)uVar26 >> 0x20);
  if ((int)uVar24 == 0) {
    uVar23 = FUN_0c4c1014(param_1,uVar7,*puVar1,puVar1[1]);
    uVar24 = CONCAT44(uStack_30._4_4_,(undefined4)uStack_30);
    uVar7 = (undefined4)((ulonglong)uVar23 >> 0x20);
    if (((int)uVar23 == 0) || (uVar3 != param_5)) {
      uStack_38 = 0xffffffff;
      puVar16 = (undefined4 *)puVar1[2];
joined_r0x0c4c4a8e:
      if (puVar1 + 3 != puVar16) {
        if ((puVar16[4] == param_5) ||
           ((iVar4 = FUN_0c4c1014(param_1,uVar7,param_3,param_4), iVar4 == 0 &&
            (puVar16[4] == (uint)uVar26)))) {
LAB_0c4c4bba:
          FUN_0c4db918(uVar19,param_1,puVar16 + 5,0);
          uVar7 = extraout_r1_00;
        }
        else {
          uVar23 = FUN_0c4c29b0(param_1,&uStack_38,param_5);
          uVar7 = (undefined4)((ulonglong)uVar23 >> 0x20);
          if (((int)uVar23 != 0) && (puVar16[4] == uVar3)) goto LAB_0c4c4bba;
        }
        uVar24 = CONCAT44(uStack_30._4_4_,(undefined4)uStack_30);
        puVar12 = (undefined4 *)puVar16[1];
        if ((undefined4 *)puVar16[1] == (undefined4 *)0x0) {
          do {
            puVar12 = (undefined4 *)puVar16[2];
            bVar22 = puVar16 == (undefined4 *)*puVar12;
            puVar16 = puVar12;
            if (bVar22) break;
            puVar16 = (undefined4 *)puVar12[2];
          } while (puVar12 != (undefined4 *)*puVar16);
        }
        else {
          do {
            puVar16 = puVar12;
            puVar12 = (undefined4 *)*puVar16;
          } while (puVar12 != (undefined4 *)0x0);
        }
        goto joined_r0x0c4c4a8e;
      }
    }
    else {
LAB_0c4c4b28:
      puVar16 = (undefined4 *)puVar1[2];
      uVar24 = CONCAT44(uStack_30._4_4_,(undefined4)uStack_30);
      if (puVar1 + 3 != puVar16) {
        do {
          uVar23 = FUN_0c4c1990(param_1,puVar16[4]);
          uVar7 = (undefined4)((ulonglong)uVar23 >> 0x20);
          if (puVar16[4] == param_5) {
LAB_0c4c4c3e:
            FUN_0c4db918(uVar19,param_1,puVar16 + 5,0);
            uVar8 = extraout_r1_02;
          }
          else {
            uVar24 = FUN_0c4c1938(param_1,&uStack_3c,(int)uVar23,uVar7);
            uVar8 = (undefined4)((ulonglong)uVar24 >> 0x20);
            if ((int)uVar24 != 0) {
              uVar24 = FUN_0c4c1938(param_1,&uStack_38,param_7,param_8);
              uVar8 = (undefined4)((ulonglong)uVar24 >> 0x20);
              if (((int)uVar24 != 0) && (uStack_38 <= uStack_3c)) goto LAB_0c4c4c3e;
            }
          }
          FUN_0c4c1044(param_1,uVar8,(int)uVar23,uVar7);
          puVar12 = (undefined4 *)puVar16[1];
          if ((undefined4 *)puVar16[1] == (undefined4 *)0x0) {
            do {
              puVar12 = (undefined4 *)puVar16[2];
              bVar22 = puVar16 == (undefined4 *)*puVar12;
              puVar16 = puVar12;
              if (bVar22) break;
              puVar16 = (undefined4 *)puVar12[2];
            } while (puVar12 != (undefined4 *)*puVar16);
          }
          else {
            do {
              puVar16 = puVar12;
              puVar12 = (undefined4 *)*puVar16;
            } while (puVar12 != (undefined4 *)0x0);
          }
        } while (puVar1 + 3 != puVar16);
        uVar23 = FUN_0c4db3c0(uVar19);
        goto joined_r0x0c4c4b8c;
      }
    }
  }
  else {
    uVar24 = FUN_0c4c2990(param_1,uVar7,uVar2,uVar6,param_7,param_8,uVar25);
    uVar7 = (undefined4)((ulonglong)uVar24 >> 0x20);
    if ((int)uVar24 == 0) {
      uVar24 = FUN_0c4c1014(param_1,uVar7,*puVar1,puVar1[1]);
      uVar7 = (undefined4)((ulonglong)uVar24 >> 0x20);
      if (((int)uVar24 != 0) && (uVar3 == param_5)) goto LAB_0c4c4b28;
    }
    iVar4 = FUN_0c4c2990(param_1,uVar7,uVar2,uVar6,param_7,param_8);
    uVar24 = CONCAT44(uStack_30._4_4_,(undefined4)uStack_30);
    if (iVar4 == 0) {
      piVar13 = (int *)puVar1[3];
LAB_0c4c4be4:
      uVar24 = CONCAT44(uStack_30._4_4_,(undefined4)uStack_30);
      if (piVar13 == (int *)0x0) goto LAB_0c4c4ae0;
      uVar3 = piVar13[4];
      if (uVar3 >= param_5 && uVar3 != param_5) goto code_r0x0c4c4bf0;
      if (uVar3 < param_5) {
        piVar13 = (int *)piVar13[1];
        goto LAB_0c4c4be4;
      }
      uStack_38 = param_7;
      uStack_34 = param_8;
      puVar16 = puVar1 + 3;
      puVar12 = (undefined4 *)*puVar16;
      puVar20 = puVar16;
      if (puVar12 != (undefined4 *)0x0) {
        bVar22 = param_5 <= (uint)puVar12[4];
        if (!bVar22 || puVar12[4] == param_5) goto LAB_0c4c4c9e;
        while (puVar14 = (undefined4 *)*puVar12, puVar16 = puVar12, puVar20 = puVar12,
              puVar14 != (undefined4 *)0x0) {
          while (bVar22 = param_5 <= (uint)puVar14[4], puVar12 = puVar14,
                (uint)puVar14[4] <= param_5) {
LAB_0c4c4c9e:
            puVar16 = puVar12;
            if (bVar22) {
              piVar13 = (int *)*puVar20;
              if (piVar13 != (int *)0x0) goto LAB_0c4c4d66;
              goto LAB_0c4c4cb0;
            }
            puVar14 = (undefined4 *)puVar12[1];
            puVar20 = puVar12 + 1;
            if (puVar14 == (undefined4 *)0x0) {
              puVar20 = puVar12 + 1;
              goto LAB_0c4c4cb0;
            }
          }
        }
      }
LAB_0c4c4cb0:
      uStack_30 = uVar23;
      piVar13 = (int *)FUN_0c9c1e5c(0x20);
      if (piVar13 != (int *)0xfffffff0) {
        piVar13[4] = param_5;
        piVar13[5] = 0;
        piVar13[6] = 0;
        piVar13[7] = 0;
      }
      *piVar13 = 0;
      piVar13[1] = 0;
      piVar13[2] = (int)puVar16;
      *puVar20 = piVar13;
      iVar4 = *(int *)puVar1[2];
      piVar5 = piVar13;
      if (iVar4 != 0) {
        puVar1[2] = iVar4;
        piVar5 = (int *)*puVar20;
      }
      piVar21 = (int *)puVar1[3];
      bVar22 = piVar21 == piVar5;
      if (bVar22) {
        iVar4 = 1;
      }
      uVar11 = (undefined1)iVar4;
      if (!bVar22) {
        uVar11 = 0;
      }
      *(undefined1 *)(piVar5 + 3) = uVar11;
      if (!bVar22) {
        do {
          piVar9 = (int *)piVar5[2];
          if ((char)piVar9[3] != '\0') break;
          piVar15 = (int *)piVar9[2];
          piVar17 = (int *)*piVar15;
          if (piVar9 != piVar17) {
            if ((piVar17 != (int *)0x0) && ((char)piVar17[3] == '\0')) {
              *(undefined1 *)(piVar9 + 3) = 1;
              *(bool *)(piVar15 + 3) = piVar21 == piVar15;
              *(undefined1 *)(piVar17 + 3) = 1;
              goto LAB_0c4c4d1a;
            }
            if ((int *)*piVar9 == piVar5) {
              iVar4 = piVar5[1];
              *piVar9 = iVar4;
              if (iVar4 != 0) {
                *(int **)(iVar4 + 8) = piVar9;
                piVar15 = (int *)piVar9[2];
              }
              piVar5[2] = (int)piVar15;
              piVar21 = (int *)*piVar15;
              if (piVar9 == piVar21) {
                *piVar15 = (int)piVar5;
              }
              if (piVar9 != piVar21) {
                piVar15[1] = (int)piVar5;
              }
              piVar5[1] = (int)piVar9;
              piVar9[2] = (int)piVar5;
              piVar15 = (int *)piVar5[2];
              piVar9 = piVar5;
            }
            *(undefined1 *)(piVar9 + 3) = 1;
            *(undefined1 *)(piVar15 + 3) = 0;
            piVar5 = (int *)piVar15[1];
            iVar4 = *piVar5;
            piVar15[1] = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar15;
            }
            puVar16 = (undefined4 *)piVar15[2];
            piVar5[2] = (int)puVar16;
            piVar21 = (int *)*puVar16;
            if (piVar21 == piVar15) {
              *puVar16 = piVar5;
            }
            if (piVar21 != piVar15) {
              puVar16[1] = piVar5;
            }
            *piVar5 = (int)piVar15;
            piVar15[2] = (int)piVar5;
            break;
          }
          iVar4 = piVar15[1];
          if ((iVar4 == 0) || (*(char *)(iVar4 + 0xc) != '\0')) {
            piVar21 = piVar9;
            if ((int *)*piVar9 != piVar5) {
              piVar21 = (int *)piVar9[1];
              iVar4 = *piVar21;
              piVar9[1] = iVar4;
              if (iVar4 != 0) {
                *(int **)(iVar4 + 8) = piVar9;
                piVar15 = (int *)piVar9[2];
              }
              piVar21[2] = (int)piVar15;
              piVar5 = (int *)*piVar15;
              if (piVar9 == piVar5) {
                *piVar15 = (int)piVar21;
              }
              if (piVar9 != piVar5) {
                piVar15[1] = (int)piVar21;
              }
              *piVar21 = (int)piVar9;
              piVar9[2] = (int)piVar21;
            }
            *(undefined1 *)(piVar21 + 3) = 1;
            piVar5 = (int *)piVar21[2];
            *(undefined1 *)(piVar5 + 3) = 0;
            iVar10 = *piVar5;
            iVar4 = *(int *)(iVar10 + 4);
            *piVar5 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar5;
            }
            piVar9 = (int *)piVar5[2];
            *(int **)(iVar10 + 8) = piVar9;
            piVar21 = (int *)*piVar9;
            if (piVar5 == piVar21) {
              *piVar9 = iVar10;
            }
            if (piVar5 != piVar21) {
              piVar9[1] = iVar10;
            }
            *(int **)(iVar10 + 4) = piVar5;
            piVar5[2] = iVar10;
            break;
          }
          *(undefined1 *)(piVar9 + 3) = 1;
          *(bool *)(piVar15 + 3) = piVar21 == piVar15;
          *(undefined1 *)(iVar4 + 0xc) = 1;
LAB_0c4c4d1a:
          piVar5 = piVar15;
        } while (piVar21 != piVar15);
      }
      puVar1[4] = puVar1[4] + 1;
      uVar23 = uStack_30;
LAB_0c4c4d66:
      uStack_30 = uVar23;
      FUN_0c4db918(uVar19,param_1,piVar13 + 5,&uStack_38);
      uVar24 = uStack_30;
    }
  }
LAB_0c4c4ae0:
  uStack_30 = uVar24;
  uVar23 = FUN_0c4db3c0(uVar19);
joined_r0x0c4c4b8c:
  uVar7 = (undefined4)((ulonglong)uVar23 >> 0x20);
  if ((int)uVar23 == 0) {
    iVar4 = FUN_0c4c1b6c(param_1,0xc4c47e5,0,0);
    if (iVar4 == 0) {
      FUN_0c4db3d0(uVar19);
      uVar7 = extraout_r1;
    }
    else {
      FUN_0ca4ef40(3,0,0x2cc1ee20,0x2cc1ee0c,0x23d);
      uVar7 = extraout_r1_01;
    }
  }
  FUN_0c4c1044(param_1,uVar7,uVar2,uVar6);
  return uVar18;
code_r0x0c4c4bf0:
  piVar13 = (int *)*piVar13;
  goto LAB_0c4c4be4;
}


