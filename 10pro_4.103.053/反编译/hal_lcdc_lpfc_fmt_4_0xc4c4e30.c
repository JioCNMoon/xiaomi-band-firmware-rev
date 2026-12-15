// hal_lcdc_lpfc_fmt_4 @ 0xc4c4e30  (thumb)

undefined4
hal_lcdc_lpfc_fmt_4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  undefined4 *puVar14;
  undefined4 *puVar15;
  int *piVar16;
  bool bVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar1 = (undefined4 *)FUN_0c4c1a10();
  if ((puVar1 == (undefined4 *)0x0) || (iVar2 = FUN_0c4c0ef4(*puVar1,puVar1[1]), iVar2 != 0)) {
    return 0xffffffff;
  }
  uVar18 = FUN_0c4c476c(param_1);
  uVar3 = (undefined4)uVar18;
  uVar18 = FUN_0c4c1bac(param_1,(int)((ulonglong)uVar18 >> 0x20),*puVar1,puVar1[1],param_5);
  uVar8 = (undefined4)((ulonglong)uVar18 >> 0x20);
  uVar4 = FUN_0c4c1ef4(param_1,uVar8,*puVar1,puVar1[1],param_5,0);
  uVar5 = FUN_0c4dbc1c(uVar3);
  iVar2 = FUN_0c4dbc0c(uVar3);
  for (piVar11 = (int *)puVar1[3]; uStack_38 = CONCAT44(uStack_38._4_4_,(undefined4)uStack_38),
      piVar11 != (int *)0x0; piVar11 = (int *)piVar11[1]) {
    while (param_5 < (uint)piVar11[4]) {
      piVar11 = (int *)*piVar11;
      uStack_38 = CONCAT44(uStack_38._4_4_,(undefined4)uStack_38);
      if (piVar11 == (int *)0x0) goto LAB_0c4c4eb8;
    }
    if (param_5 <= (uint)piVar11[4]) {
      iVar6 = FUN_0c4c1014(param_1,iVar2,param_3,param_4);
      if (((iVar6 != 0) && (uVar5 == param_5)) &&
         (puVar14 = (undefined4 *)puVar1[3], puVar14 != (undefined4 *)0x0)) {
        bVar17 = param_5 <= (uint)puVar14[4];
        puVar12 = puVar14;
        if (!bVar17 || puVar14[4] == param_5) goto LAB_0c4c4fa4;
        while (puVar12 = (undefined4 *)*puVar12, puVar12 != (undefined4 *)0x0) {
          while (bVar17 = param_5 <= (uint)puVar12[4], (uint)puVar12[4] <= param_5) {
LAB_0c4c4fa4:
            if (bVar17) {
              puVar12 = puVar1 + 3;
              goto LAB_0c4c4fc6;
            }
            puVar12 = (undefined4 *)puVar12[1];
            if (puVar12 == (undefined4 *)0x0) goto LAB_0c4c4eea;
          }
        }
      }
LAB_0c4c4eea:
      puVar14 = (undefined4 *)puVar1[2];
      iVar6 = iVar2;
      do {
        if (puVar1 + 3 == puVar14) goto LAB_0c4c4f34;
        if (puVar14[4] == param_5) {
LAB_0c4c4f6c:
          uStack_40 = 0x300000000;
          uStack_38 = uVar18;
          FUN_0c4db918(uVar3,param_1,puVar14 + 5,&uStack_40);
          iVar6 = extraout_r1_00;
        }
        else {
          uVar19 = FUN_0c4c1014(param_1,iVar6,param_3,param_4);
          iVar6 = (int)((ulonglong)uVar19 >> 0x20);
          if (((int)uVar19 == 0) && (puVar14[4] == iVar2)) goto LAB_0c4c4f6c;
        }
        puVar12 = (undefined4 *)puVar14[1];
        if ((undefined4 *)puVar14[1] == (undefined4 *)0x0) {
          do {
            puVar12 = (undefined4 *)puVar14[2];
            bVar17 = puVar14 == (undefined4 *)*puVar12;
            puVar14 = puVar12;
            if (bVar17) break;
            puVar14 = (undefined4 *)puVar12[2];
          } while (puVar12 != (undefined4 *)*puVar14);
        }
        else {
          do {
            puVar14 = puVar12;
            puVar12 = (undefined4 *)*puVar14;
          } while (puVar12 != (undefined4 *)0x0);
        }
      } while( true );
    }
  }
  goto LAB_0c4c4eb8;
  while( true ) {
    if (param_5 <= (uint)puVar15[4]) {
      puVar14 = (undefined4 *)*puVar12;
      if (puVar14 == (undefined4 *)0x0) goto LAB_0c4c4fe6;
      goto LAB_0c4c5084;
    }
    puVar12 = puVar15 + 1;
    puVar14 = (undefined4 *)puVar15[1];
    if ((undefined4 *)puVar15[1] == (undefined4 *)0x0) break;
LAB_0c4c4fc6:
    puVar15 = puVar14;
    if (param_5 < (uint)puVar15[4]) {
      puVar14 = (undefined4 *)*puVar15;
      puVar12 = puVar15;
      if ((undefined4 *)*puVar15 == (undefined4 *)0x0) goto LAB_0c4c4fe6;
      goto LAB_0c4c4fc6;
    }
  }
  puVar12 = puVar15 + 1;
LAB_0c4c4fe6:
  puVar14 = (undefined4 *)FUN_0c9c1e5c(0x20);
  if (puVar14 != (undefined4 *)0xfffffff0) {
    puVar14[4] = param_5;
    puVar14[5] = 0;
    puVar14[6] = 0;
    puVar14[7] = 0;
  }
  *puVar14 = 0;
  puVar14[1] = 0;
  puVar14[2] = puVar15;
  *puVar12 = puVar14;
  iVar2 = *(int *)puVar1[2];
  if (iVar2 != 0) {
    puVar1[2] = iVar2;
  }
  piVar11 = (int *)*puVar12;
  piVar16 = (int *)puVar1[3];
  bVar17 = piVar16 == piVar11;
  if (bVar17) {
    iVar2 = 1;
  }
  uVar10 = (undefined1)iVar2;
  if (!bVar17) {
    uVar10 = 0;
  }
  *(undefined1 *)(piVar11 + 3) = uVar10;
  if (!bVar17) {
    do {
      piVar13 = (int *)piVar11[2];
      if ((char)piVar13[3] != '\0') break;
      piVar9 = (int *)piVar13[2];
      piVar7 = (int *)*piVar9;
      if (piVar13 == piVar7) {
        iVar2 = piVar9[1];
        if ((iVar2 == 0) || (*(char *)(iVar2 + 0xc) != '\0')) {
          if ((int *)*piVar13 != piVar11) {
            piVar11 = (int *)piVar13[1];
            iVar2 = *piVar11;
            piVar13[1] = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar13;
              piVar9 = (int *)piVar13[2];
            }
            piVar11[2] = (int)piVar9;
            piVar16 = (int *)*piVar9;
            if (piVar13 == piVar16) {
              *piVar9 = (int)piVar11;
            }
            if (piVar13 != piVar16) {
              piVar9[1] = (int)piVar11;
            }
            *piVar11 = (int)piVar13;
            piVar13[2] = (int)piVar11;
            piVar11 = piVar13;
          }
          iVar2 = piVar11[2];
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
          piVar16 = (int *)*piVar13;
          if (piVar11 == piVar16) {
            *piVar13 = iVar6;
          }
          if (piVar11 != piVar16) {
            piVar13[1] = iVar6;
          }
          *(int **)(iVar6 + 4) = piVar11;
          piVar11[2] = iVar6;
          break;
        }
        *(undefined1 *)(piVar13 + 3) = 1;
        *(bool *)(piVar9 + 3) = piVar16 == piVar9;
        *(undefined1 *)(iVar2 + 0xc) = 1;
      }
      else {
        if ((piVar7 == (int *)0x0) || (*(char *)(piVar7 + 3) != '\0')) {
          if ((int *)*piVar13 == piVar11) {
            iVar2 = piVar11[1];
            *piVar13 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar13;
              piVar9 = (int *)piVar13[2];
            }
            piVar11[2] = (int)piVar9;
            piVar16 = (int *)*piVar9;
            if (piVar13 == piVar16) {
              *piVar9 = (int)piVar11;
            }
            if (piVar13 != piVar16) {
              piVar9[1] = (int)piVar11;
            }
            piVar11[1] = (int)piVar13;
            piVar13[2] = (int)piVar11;
            piVar11 = piVar13;
          }
          iVar2 = piVar11[2];
          *(undefined1 *)(iVar2 + 0xc) = 1;
          iVar6 = *(int *)(iVar2 + 8);
          *(undefined1 *)(iVar6 + 0xc) = 0;
          piVar11 = *(int **)(iVar6 + 4);
          iVar2 = *piVar11;
          *(int *)(iVar6 + 4) = iVar2;
          if (iVar2 != 0) {
            *(int *)(iVar2 + 8) = iVar6;
          }
          piVar16 = *(int **)(iVar6 + 8);
          piVar11[2] = (int)piVar16;
          iVar2 = *piVar16;
          if (iVar6 == iVar2) {
            *piVar16 = (int)piVar11;
          }
          if (iVar6 != iVar2) {
            piVar16[1] = (int)piVar11;
          }
          *piVar11 = iVar6;
          *(int **)(iVar6 + 8) = piVar11;
          break;
        }
        *(undefined1 *)(piVar13 + 3) = 1;
        *(bool *)(piVar9 + 3) = piVar16 == piVar9;
        *(undefined1 *)(piVar7 + 3) = 1;
      }
      piVar11 = piVar9;
    } while (piVar16 != piVar9);
  }
  puVar1[4] = puVar1[4] + 1;
LAB_0c4c5084:
  FUN_0c4db918(uVar3,param_1,puVar14 + 5,0);
LAB_0c4c4f34:
  uVar19 = FUN_0c4db3c0(uVar3);
  iVar2 = (int)((ulonglong)uVar19 >> 0x20);
  if ((int)uVar19 == 0) {
    iVar2 = FUN_0c4c1b6c(param_1,0xc4c47e5,0,0);
    if (iVar2 == 0) {
      FUN_0c4db3d0(uVar3);
      iVar2 = extraout_r1;
    }
    else {
      FUN_0ca4ef40(3,0,0x2cc1ee20,0x2cc1ee60,0x10f);
      iVar2 = extraout_r1_01;
    }
  }
LAB_0c4c4eb8:
  FUN_0c4c1044(param_1,iVar2,(int)uVar18,uVar8);
  return uVar4;
}


