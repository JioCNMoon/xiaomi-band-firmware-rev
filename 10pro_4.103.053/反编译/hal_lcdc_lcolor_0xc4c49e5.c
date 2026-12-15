// hal_lcdc_lcolor @ 0xc4c49e5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
hal_lcdc_lcolor(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               uint param_5,undefined4 param_6,uint param_7,undefined4 param_8)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  int *piVar11;
  undefined4 *puVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  int *piVar20;
  bool bVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  uint uStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  
  puVar1 = (undefined4 *)func_0x0c4c1a10();
  if (puVar1 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  uVar22 = func_0x0c4c0ef4(*puVar1,puVar1[1]);
  if ((int)uVar22 != 0) {
    return 0xffffffff;
  }
  uVar22 = func_0x0c4c1bac(param_1,(int)((ulonglong)uVar22 >> 0x20),*puVar1,puVar1[1],param_5);
  uVar5 = (undefined4)((ulonglong)uVar22 >> 0x20);
  uVar2 = (undefined4)uVar22;
  uVar23 = func_0x0c4c1e08(param_1,uVar5,*puVar1,puVar1[1],param_5);
  uVar16 = *puVar1;
  uVar17 = puVar1[1];
  uVar24 = func_0x0c4c1a20(param_1,(int)((ulonglong)uVar23 >> 0x20),param_7,param_8);
  uVar16 = func_0x0c4c2a24(param_1,(int)((ulonglong)uVar24 >> 0x20),uVar16,uVar17,param_5);
  uVar17 = func_0x0c4c476c(param_1);
  uVar3 = func_0x0c4dbc1c();
  uVar25 = func_0x0c4dbc0c(uVar17);
  uVar6 = (undefined4)((ulonglong)uVar25 >> 0x20);
  if ((int)uVar23 == 0) {
    uVar22 = func_0x0c4c1014(param_1,uVar6,*puVar1,puVar1[1]);
    uVar6 = (undefined4)((ulonglong)uVar22 >> 0x20);
    if (((int)uVar22 == 0) || (uVar3 != param_5)) {
      uStack_38 = 0xffffffff;
      puVar19 = (undefined4 *)puVar1[2];
      uStack_30 = CONCAT44(uStack_30._4_4_,(undefined4)uStack_30);
      if (puVar1 + 3 != puVar19) {
        do {
          if ((puVar19[4] == param_5) ||
             ((iVar4 = func_0x0c4c1014(param_1,uVar6,param_3,param_4), iVar4 == 0 &&
              (puVar19[4] == (uint)uVar25)))) {
LAB_0c4c4bba:
            func_0x0c4db918(uVar17,param_1,puVar19 + 5,0);
            uVar6 = extraout_r1_00;
          }
          else {
            uVar22 = func_0x0c4c29b0(param_1,&uStack_38,param_5);
            uVar6 = (undefined4)((ulonglong)uVar22 >> 0x20);
            if (((int)uVar22 != 0) && (puVar19[4] == uVar3)) goto LAB_0c4c4bba;
          }
          puVar10 = (undefined4 *)puVar19[1];
          if ((undefined4 *)puVar19[1] == (undefined4 *)0x0) {
            do {
              puVar10 = (undefined4 *)puVar19[2];
              bVar21 = puVar19 == (undefined4 *)*puVar10;
              puVar19 = puVar10;
              if (bVar21) break;
              puVar19 = (undefined4 *)puVar10[2];
            } while (puVar10 != (undefined4 *)*puVar19);
          }
          else {
            do {
              puVar19 = puVar10;
              puVar10 = (undefined4 *)*puVar19;
            } while (puVar10 != (undefined4 *)0x0);
          }
          uStack_30 = CONCAT44(uStack_30._4_4_,(undefined4)uStack_30);
        } while (puVar1 + 3 != puVar19);
      }
    }
    else {
LAB_0c4c4b28:
      puVar19 = (undefined4 *)puVar1[2];
      uStack_30 = CONCAT44(uStack_30._4_4_,(undefined4)uStack_30);
      if (puVar1 + 3 != puVar19) {
        do {
          uVar22 = func_0x0c4c1990(param_1,puVar19[4]);
          uVar6 = (undefined4)((ulonglong)uVar22 >> 0x20);
          if (puVar19[4] == param_5) {
LAB_0c4c4c3e:
            func_0x0c4db918(uVar17,param_1,puVar19 + 5,0);
            uVar7 = extraout_r1_02;
          }
          else {
            uVar23 = func_0x0c4c1938(param_1,&uStack_3c,(int)uVar22,uVar6);
            uVar7 = (undefined4)((ulonglong)uVar23 >> 0x20);
            if ((int)uVar23 != 0) {
              uVar23 = func_0x0c4c1938(param_1,&uStack_38,param_7,param_8);
              uVar7 = (undefined4)((ulonglong)uVar23 >> 0x20);
              if (((int)uVar23 != 0) && (uStack_38 <= uStack_3c)) goto LAB_0c4c4c3e;
            }
          }
          func_0x0c4c1044(param_1,uVar7,(int)uVar22,uVar6);
          puVar10 = (undefined4 *)puVar19[1];
          if ((undefined4 *)puVar19[1] == (undefined4 *)0x0) {
            do {
              puVar10 = (undefined4 *)puVar19[2];
              bVar21 = puVar19 == (undefined4 *)*puVar10;
              puVar19 = puVar10;
              if (bVar21) break;
              puVar19 = (undefined4 *)puVar10[2];
            } while (puVar10 != (undefined4 *)*puVar19);
          }
          else {
            do {
              puVar19 = puVar10;
              puVar10 = (undefined4 *)*puVar19;
            } while (puVar10 != (undefined4 *)0x0);
          }
        } while (puVar1 + 3 != puVar19);
        uVar22 = func_0x0c4db3c0(uVar17);
        goto joined_r0x0c4c4ae8;
      }
    }
  }
  else {
    uVar23 = func_0x0c4c2990(param_1,uVar6,uVar2,uVar5,param_7,param_8,uVar24);
    uVar6 = (undefined4)((ulonglong)uVar23 >> 0x20);
    if ((int)uVar23 == 0) {
      uVar23 = func_0x0c4c1014(param_1,uVar6,*puVar1,puVar1[1]);
      uVar6 = (undefined4)((ulonglong)uVar23 >> 0x20);
      if (((int)uVar23 != 0) && (uVar3 == param_5)) goto LAB_0c4c4b28;
    }
    iVar4 = func_0x0c4c2990(param_1,uVar6,uVar2,uVar5,param_7,param_8);
    uStack_30 = CONCAT44(uStack_30._4_4_,(undefined4)uStack_30);
    if (iVar4 == 0) {
      piVar11 = (int *)puVar1[3];
LAB_0c4c4be4:
      uStack_30 = CONCAT44(uStack_30._4_4_,(undefined4)uStack_30);
      if (piVar11 == (int *)0x0) goto LAB_0c4c4ae0;
      uVar3 = piVar11[4];
      if (uVar3 >= param_5 && uVar3 != param_5) goto code_r0x0c4c4bf0;
      if (uVar3 < param_5) {
        piVar11 = (int *)piVar11[1];
        goto LAB_0c4c4be4;
      }
      uStack_38 = param_7;
      uStack_34 = param_8;
      puVar19 = puVar1 + 3;
      puVar10 = (undefined4 *)*puVar19;
      if (puVar10 == (undefined4 *)0x0) {
        puVar10 = puVar19;
      }
      else {
        bVar21 = param_5 <= (uint)puVar10[4];
        puVar18 = puVar19;
        if (!bVar21 || puVar10[4] == param_5) goto LAB_0c4c4c9e;
        while( true ) {
          puVar12 = (undefined4 *)*puVar10;
          puVar19 = puVar10;
          puVar18 = puVar10;
          if (puVar12 == (undefined4 *)0x0) break;
          while( true ) {
            bVar21 = param_5 <= (uint)puVar12[4];
            puVar10 = puVar12;
            if (param_5 < (uint)puVar12[4]) break;
LAB_0c4c4c9e:
            puVar19 = puVar10;
            if (bVar21) {
              piVar11 = (int *)*puVar18;
              puVar10 = puVar18;
              if (piVar11 == (int *)0x0) goto LAB_0c4c4cb0;
              goto LAB_0c4c4d66;
            }
            puVar12 = (undefined4 *)puVar10[1];
            puVar18 = puVar10 + 1;
            if (puVar12 == (undefined4 *)0x0) {
              puVar10 = puVar10 + 1;
              goto LAB_0c4c4cb0;
            }
          }
        }
      }
LAB_0c4c4cb0:
      uStack_30 = uVar22;
      piVar11 = (int *)func_0x0c9c1e5c(0x20);
      if (piVar11 != (int *)0xfffffff0) {
        piVar11[4] = param_5;
        piVar11[5] = 0;
        piVar11[6] = 0;
        piVar11[7] = 0;
      }
      *piVar11 = 0;
      piVar11[1] = 0;
      piVar11[2] = (int)puVar19;
      *puVar10 = piVar11;
      if (*(int *)puVar1[2] == 0) {
        piVar14 = piVar11;
      }
      else {
        puVar1[2] = *(int *)puVar1[2];
        piVar14 = (int *)*puVar10;
      }
      piVar20 = (int *)puVar1[3];
      *(bool *)(piVar14 + 3) = piVar20 == piVar14;
      if (piVar20 != piVar14) {
        while (piVar8 = (int *)piVar14[2], (char)piVar8[3] == '\0') {
          piVar13 = (int *)piVar8[2];
          piVar15 = (int *)*piVar13;
          if (piVar8 != piVar15) {
            if ((piVar15 != (int *)0x0) && ((char)piVar15[3] == '\0')) {
              *(undefined1 *)(piVar8 + 3) = 1;
              *(bool *)(piVar13 + 3) = piVar20 == piVar13;
              *(undefined1 *)(piVar15 + 3) = 1;
              goto LAB_0c4c4d1a;
            }
            if ((int *)*piVar8 == piVar14) {
              iVar4 = piVar14[1];
              *piVar8 = iVar4;
              if (iVar4 != 0) {
                *(int **)(iVar4 + 8) = piVar8;
                piVar13 = (int *)piVar8[2];
              }
              piVar14[2] = (int)piVar13;
              if (piVar8 == (int *)*piVar13) {
                *piVar13 = (int)piVar14;
              }
              else {
                piVar13[1] = (int)piVar14;
              }
              piVar14[1] = (int)piVar8;
              piVar8[2] = (int)piVar14;
              piVar13 = (int *)piVar14[2];
              piVar8 = piVar14;
            }
            *(undefined1 *)(piVar8 + 3) = 1;
            *(undefined1 *)(piVar13 + 3) = 0;
            piVar14 = (int *)piVar13[1];
            iVar4 = *piVar14;
            piVar13[1] = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar13;
            }
            puVar19 = (undefined4 *)piVar13[2];
            piVar14[2] = (int)puVar19;
            if ((int *)*puVar19 == piVar13) {
              *puVar19 = piVar14;
            }
            else {
              puVar19[1] = piVar14;
            }
            *piVar14 = (int)piVar13;
            piVar13[2] = (int)piVar14;
            break;
          }
          iVar4 = piVar13[1];
          if ((iVar4 == 0) || (*(char *)(iVar4 + 0xc) != '\0')) {
            piVar20 = piVar8;
            if ((int *)*piVar8 != piVar14) {
              piVar20 = (int *)piVar8[1];
              iVar4 = *piVar20;
              piVar8[1] = iVar4;
              if (iVar4 != 0) {
                *(int **)(iVar4 + 8) = piVar8;
                piVar13 = (int *)piVar8[2];
              }
              piVar20[2] = (int)piVar13;
              if (piVar8 == (int *)*piVar13) {
                *piVar13 = (int)piVar20;
              }
              else {
                piVar13[1] = (int)piVar20;
              }
              *piVar20 = (int)piVar8;
              piVar8[2] = (int)piVar20;
            }
            *(undefined1 *)(piVar20 + 3) = 1;
            piVar14 = (int *)piVar20[2];
            *(undefined1 *)(piVar14 + 3) = 0;
            iVar9 = *piVar14;
            iVar4 = *(int *)(iVar9 + 4);
            *piVar14 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar14;
            }
            piVar20 = (int *)piVar14[2];
            *(int **)(iVar9 + 8) = piVar20;
            if (piVar14 == (int *)*piVar20) {
              *piVar20 = iVar9;
            }
            else {
              piVar20[1] = iVar9;
            }
            *(int **)(iVar9 + 4) = piVar14;
            piVar14[2] = iVar9;
            break;
          }
          *(undefined1 *)(piVar8 + 3) = 1;
          *(bool *)(piVar13 + 3) = piVar20 == piVar13;
          *(undefined1 *)(iVar4 + 0xc) = 1;
LAB_0c4c4d1a:
          if (piVar20 == piVar13) break;
          piVar14 = piVar13;
        }
      }
      puVar1[4] = puVar1[4] + 1;
      uVar22 = uStack_30;
LAB_0c4c4d66:
      uStack_30 = uVar22;
      func_0x0c4db918(uVar17,param_1,piVar11 + 5,&uStack_38);
    }
  }
LAB_0c4c4ae0:
  uVar22 = func_0x0c4db3c0(uVar17);
joined_r0x0c4c4ae8:
  uVar6 = (undefined4)((ulonglong)uVar22 >> 0x20);
  if ((int)uVar22 == 0) {
    iVar4 = func_0x0c4c1b6c(param_1,_DAT_0c4c4c5c,0,0);
    if (iVar4 == 0) {
      func_0x0c4db3d0(uVar17);
      uVar6 = extraout_r1;
    }
    else {
      func_0x0ca4ef40(3,0,_DAT_0c4c4c64,_DAT_0c4c4c60,0x23d);
      uVar6 = extraout_r1_01;
    }
  }
  func_0x0c4c1044(param_1,uVar6,uVar2,uVar5);
  return uVar16;
code_r0x0c4c4bf0:
  piVar11 = (int *)*piVar11;
  goto LAB_0c4c4be4;
}


