// FUN_0c7da0c0 @ 0xc7da0c0  (thumb)

undefined4
FUN_0c7da0c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            uint param_5)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int *piVar9;
  undefined1 uVar10;
  int *piVar11;
  undefined4 *puVar12;
  int *piVar13;
  int *piVar14;
  undefined4 *puVar15;
  bool bVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar1 = (undefined4 *)execute_scene();
  if ((puVar1 == (undefined4 *)0x0) || (iVar2 = FUN_0c7d62a8(*puVar1,puVar1[1]), iVar2 != 0)) {
    return 0xffffffff;
  }
  uVar17 = draw_guidance(param_1);
  uVar3 = (undefined4)uVar17;
  uVar17 = check_update_hvac_main_sw
                     (param_1,(int)((ulonglong)uVar17 >> 0x20),*puVar1,puVar1[1],param_5);
  uVar8 = (undefined4)((ulonglong)uVar17 >> 0x20);
  uVar4 = FUN_0c7d729c(param_1,uVar8,*puVar1,puVar1[1],param_5,0);
  uVar5 = FUN_0c7fea60(uVar3);
  iVar2 = FUN_0c7fea50(uVar3);
  for (piVar11 = (int *)puVar1[3]; uStack_38 = CONCAT44(uStack_38._4_4_,(undefined4)uStack_38),
      piVar11 != (int *)0x0; piVar11 = (int *)piVar11[1]) {
    while (param_5 < (uint)piVar11[4]) {
      piVar11 = (int *)*piVar11;
      uStack_38 = CONCAT44(uStack_38._4_4_,(undefined4)uStack_38);
      if (piVar11 == (int *)0x0) goto LAB_0c7da148;
    }
    if (param_5 <= (uint)piVar11[4]) {
      iVar6 = FUN_0c7d63c8(param_1,iVar2,param_3,param_4);
      if (((iVar6 != 0) && (uVar5 == param_5)) &&
         (piVar11 = (int *)puVar1[3], piVar11 != (int *)0x0)) {
        bVar16 = param_5 <= (uint)piVar11[4];
        piVar13 = piVar11;
        if (!bVar16 || piVar11[4] == param_5) goto LAB_0c7da234;
        while (piVar13 = (int *)*piVar13, piVar13 != (int *)0x0) {
          while (bVar16 = param_5 <= (uint)piVar13[4], (uint)piVar13[4] <= param_5) {
LAB_0c7da234:
            if (bVar16) {
              piVar13 = puVar1 + 3;
              goto LAB_0c7da252;
            }
            piVar13 = (int *)piVar13[1];
            if (piVar13 == (int *)0x0) goto LAB_0c7da17a;
          }
        }
      }
LAB_0c7da17a:
      puVar15 = (undefined4 *)puVar1[2];
      iVar6 = iVar2;
      do {
        uVar18 = uStack_38;
        if (puVar1 + 3 == puVar15) goto LAB_0c7da1c4;
        if (puVar15[4] == param_5) {
LAB_0c7da1fc:
          uStack_40 = 0x300000000;
          uStack_38 = uVar17;
          FUN_0c7fe784(uVar3,param_1,puVar15 + 5,&uStack_40);
          iVar6 = extraout_r1_00;
        }
        else {
          uVar18 = FUN_0c7d63c8(param_1,iVar6,param_3,param_4);
          iVar6 = (int)((ulonglong)uVar18 >> 0x20);
          if (((int)uVar18 == 0) && (puVar15[4] == iVar2)) goto LAB_0c7da1fc;
        }
        puVar12 = (undefined4 *)puVar15[1];
        if ((undefined4 *)puVar15[1] == (undefined4 *)0x0) {
          do {
            puVar12 = (undefined4 *)puVar15[2];
            bVar16 = puVar15 == (undefined4 *)*puVar12;
            puVar15 = puVar12;
            if (bVar16) break;
            puVar15 = (undefined4 *)puVar12[2];
          } while (puVar12 != (undefined4 *)*puVar15);
        }
        else {
          do {
            puVar15 = puVar12;
            puVar12 = (undefined4 *)*puVar15;
          } while (puVar12 != (undefined4 *)0x0);
        }
      } while( true );
    }
  }
  goto LAB_0c7da148;
  while( true ) {
    if (param_5 <= (uint)piVar14[4]) {
      if (*piVar13 == 0) goto LAB_0c7da274;
      puVar15 = (undefined4 *)(*piVar13 + 0x10);
      goto LAB_0c7da35e;
    }
    piVar13 = piVar14 + 1;
    piVar11 = (int *)piVar14[1];
    if ((int *)piVar14[1] == (int *)0x0) break;
LAB_0c7da252:
    piVar14 = piVar11;
    if (param_5 < (uint)piVar14[4]) {
      piVar11 = (int *)*piVar14;
      piVar13 = piVar14;
      if ((int *)*piVar14 == (int *)0x0) goto LAB_0c7da274;
      goto LAB_0c7da252;
    }
  }
  piVar13 = piVar14 + 1;
LAB_0c7da274:
  puVar12 = (undefined4 *)FUN_0c689664(0x20);
  puVar15 = puVar12 + 4;
  if (puVar15 != (undefined4 *)0x0) {
    puVar12[4] = param_5;
    puVar12[5] = 0;
    puVar12[6] = 0;
    puVar12[7] = 0;
  }
  *puVar12 = 0;
  puVar12[1] = 0;
  puVar12[2] = piVar14;
  *piVar13 = (int)puVar12;
  iVar2 = *(int *)puVar1[2];
  if (iVar2 != 0) {
    puVar1[2] = iVar2;
  }
  piVar13 = (int *)*piVar13;
  piVar11 = (int *)puVar1[3];
  bVar16 = piVar11 == piVar13;
  if (bVar16) {
    iVar2 = 1;
  }
  uVar10 = (undefined1)iVar2;
  if (!bVar16) {
    uVar10 = 0;
  }
  *(undefined1 *)(piVar13 + 3) = uVar10;
  if (!bVar16) {
    do {
      piVar14 = (int *)piVar13[2];
      if ((char)piVar14[3] != '\0') break;
      piVar9 = (int *)piVar14[2];
      piVar7 = (int *)*piVar9;
      if (piVar14 == piVar7) {
        piVar7 = (int *)piVar9[1];
        if ((piVar7 == (int *)0x0) || (*(char *)((int)piVar7 + 0xc) != '\0')) {
          if ((int *)*piVar14 != piVar13) {
            piVar11 = (int *)piVar14[1];
            iVar2 = *piVar11;
            piVar14[1] = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar14;
              piVar9 = (int *)piVar14[2];
            }
            piVar11[2] = (int)piVar9;
            piVar13 = (int *)*piVar9;
            if (piVar14 == piVar13) {
              *piVar9 = (int)piVar11;
            }
            if (piVar14 != piVar13) {
              piVar9[1] = (int)piVar11;
            }
            *piVar11 = (int)piVar14;
            piVar14[2] = (int)piVar11;
            piVar13 = piVar14;
          }
          iVar2 = piVar13[2];
          *(undefined1 *)(iVar2 + 0xc) = 1;
          piVar11 = *(int **)(iVar2 + 8);
          *(undefined1 *)(piVar11 + 3) = 0;
          iVar6 = *piVar11;
          iVar2 = *(int *)(iVar6 + 4);
          *piVar11 = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar11;
          }
          piVar13 = (int *)piVar11[2];
          *(int **)(iVar6 + 8) = piVar13;
          piVar14 = (int *)*piVar13;
          if (piVar11 == piVar14) {
            *piVar13 = iVar6;
          }
          if (piVar11 != piVar14) {
            piVar13[1] = iVar6;
          }
          *(int **)(iVar6 + 4) = piVar11;
          piVar11[2] = iVar6;
          break;
        }
      }
      else if ((piVar7 == (int *)0x0) || (*(char *)(piVar7 + 3) != '\0')) {
        if ((int *)*piVar14 == piVar13) {
          iVar2 = piVar13[1];
          *piVar14 = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar14;
            piVar9 = (int *)piVar14[2];
          }
          piVar13[2] = (int)piVar9;
          piVar11 = (int *)*piVar9;
          if (piVar14 == piVar11) {
            *piVar9 = (int)piVar13;
          }
          if (piVar14 != piVar11) {
            piVar9[1] = (int)piVar13;
          }
          piVar13[1] = (int)piVar14;
          piVar14[2] = (int)piVar13;
          piVar13 = piVar14;
        }
        iVar2 = piVar13[2];
        *(undefined1 *)(iVar2 + 0xc) = 1;
        iVar6 = *(int *)(iVar2 + 8);
        *(undefined1 *)(iVar6 + 0xc) = 0;
        piVar11 = *(int **)(iVar6 + 4);
        iVar2 = *piVar11;
        *(int *)(iVar6 + 4) = iVar2;
        if (iVar2 != 0) {
          *(int *)(iVar2 + 8) = iVar6;
        }
        piVar13 = *(int **)(iVar6 + 8);
        piVar11[2] = (int)piVar13;
        iVar2 = *piVar13;
        if (iVar6 == iVar2) {
          *piVar13 = (int)piVar11;
        }
        if (iVar6 != iVar2) {
          piVar13[1] = (int)piVar11;
        }
        *piVar11 = iVar6;
        *(int **)(iVar6 + 8) = piVar11;
        break;
      }
      *(undefined1 *)(piVar14 + 3) = 1;
      *(bool *)(piVar9 + 3) = piVar11 == piVar9;
      *(undefined1 *)((int)piVar7 + 0xc) = 1;
      piVar13 = piVar9;
    } while (piVar11 != piVar9);
  }
  puVar1[4] = puVar1[4] + 1;
LAB_0c7da35e:
  uVar18 = CONCAT44(uStack_38._4_4_,(undefined4)uStack_38);
  iVar6 = puVar15[2];
  for (iVar2 = puVar15[1]; iVar6 != iVar2; iVar2 = iVar2 + 8) {
    FUN_0c7fe268(uVar3,iVar2);
    uVar18 = CONCAT44(uStack_38._4_4_,(undefined4)uStack_38);
  }
LAB_0c7da1c4:
  uStack_38 = uVar18;
  uVar18 = FUN_0c7fe230(uVar3);
  iVar2 = (int)((ulonglong)uVar18 >> 0x20);
  if ((int)uVar18 == 0) {
    iVar2 = connect_newphone_create(param_1,&UNK_0c8999c5,0,0);
    if (iVar2 == 0) {
      FUN_0c7fe240(uVar3);
      iVar2 = extraout_r1;
    }
    else {
      FUN_0c85475c(3,0x2cc96314,0x2cc96354,0x115);
      iVar2 = extraout_r1_01;
    }
  }
LAB_0c7da148:
  FUN_0c7d63f8(param_1,iVar2,(int)uVar17,uVar8);
  return uVar4;
}


