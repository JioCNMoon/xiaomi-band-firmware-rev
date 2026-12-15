// FUN_0c50d610 @ 0xc50d610  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c50d610(int param_1)

{
  uint uVar1;
  char cVar2;
  bool bVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int *piVar17;
  int iVar18;
  int iVar19;
  int *piStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  int *piStack_44;
  int iStack_40;
  int *piStack_3c;
  char cStack_38;
  char cStack_37;
  int *piStack_30;
  
  iVar6 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x1c) + 4))();
  if (iVar6 == 0) {
    FUN_0ca4ef40(6,0,0x2cc27480,0x2cbc6670);
    return;
  }
  piVar7 = *(int **)(param_1 + 4);
  piVar13 = (int *)piVar7[0xe];
  piVar7[0xd] = 0;
  piVar7[0xe] = 0;
  if ((piVar13 != (int *)0x0) && (iVar6 = piVar13[1], piVar13[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)(*piVar13 + 8))(piVar13);
    FUN_0c9c1c5c(piVar13);
  }
  iVar14 = piVar7[10];
  iVar6 = piVar7[0xb];
  if (iVar6 != iVar14) {
    piVar17 = *(int **)(iVar6 + -4);
    *(undefined4 *)(iVar6 + -8) = 0;
    *(undefined4 *)(iVar6 + -4) = 0;
    iVar9 = piVar7[0xb];
    piVar13 = *(int **)(iVar9 + -4);
    if ((piVar13 != (int *)0x0) && (iVar8 = piVar13[1], piVar13[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)(*piVar13 + 8))();
      FUN_0c9c1c5c(piVar13);
    }
    piVar7[0xb] = iVar9 + -8;
    if ((piVar17 != (int *)0x0) && (iVar9 = piVar17[1], piVar17[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)(*piVar17 + 8))(piVar17);
      FUN_0c9c1c5c(piVar17);
    }
  }
  FUN_0c5093d0(&piStack_50,piVar7[9],param_1 + 0x4c);
  puVar10 = (undefined4 *)piVar7[0xb];
  if (puVar10 == (undefined4 *)piVar7[0xc]) {
    uVar15 = (int)puVar10 - piVar7[10];
    uVar1 = (int)uVar15 >> 3;
    if (0x1fffffff < uVar1 + 1) {
      FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (uVar15 < 0x7ffffff1) {
      if (uVar1 * 2 < uVar1 + 1) {
        iVar9 = uVar15 + 8;
        goto LAB_0c50d592;
      }
      if ((uVar1 & 0x7fffffff) != 0) {
        iVar9 = uVar1 << 4;
        goto LAB_0c50d592;
      }
      iVar8 = 0;
      iVar9 = 0;
    }
    else {
      iVar9 = -8;
LAB_0c50d592:
      iVar8 = FUN_0c9c1e5c(iVar9);
      iVar9 = iVar9 + iVar8;
    }
    iVar19 = iVar8 + uVar15;
    if (iVar19 != 0) {
      *(int **)(iVar8 + uVar15) = piStack_50;
      *(int **)(iVar19 + 4) = piStack_4c;
      if (piStack_4c != (int *)0x0) {
        piVar13 = piStack_4c + 1;
        do {
          ExclusiveAccess(piVar13);
          bVar3 = (bool)hasExclusiveAccess(piVar13);
        } while (!bVar3);
        *piVar13 = *piVar13 + 1;
      }
    }
    iVar16 = piVar7[10];
    iVar18 = piVar7[0xb];
    iVar8 = iVar19;
    iVar12 = iVar18;
    if (iVar18 == iVar16) {
      piVar7[10] = iVar19;
      piVar7[0xb] = iVar19 + 8;
      iVar8 = piVar7[0xc];
      piVar7[0xc] = iVar9;
LAB_0c50d5f4:
      if (iVar16 == 0) goto LAB_0c50d3c0;
    }
    else {
      do {
        iVar11 = iVar12;
        uVar5 = *(undefined4 *)(iVar11 + -4);
        *(undefined4 *)(iVar11 + -4) = 0;
        *(undefined4 *)(iVar8 + -4) = uVar5;
        uVar5 = *(undefined4 *)(iVar11 + -8);
        *(undefined4 *)(iVar11 + -8) = 0;
        *(undefined4 *)(iVar8 + -8) = uVar5;
        iVar8 = iVar8 + -8;
        iVar12 = iVar11 + -8;
      } while (iVar16 != iVar11 + -8);
      iVar16 = piVar7[10];
      piVar7[10] = ~(iVar18 - iVar11 & 0xfffffff8U ^ 7) + iVar19;
      iVar12 = piVar7[0xb];
      piVar7[0xb] = iVar19 + 8;
      iVar8 = piVar7[0xc];
      piVar7[0xc] = iVar9;
      if (iVar12 == iVar16) goto LAB_0c50d5f4;
      do {
        while( true ) {
          piVar13 = *(int **)(iVar12 + -4);
          iVar12 = iVar12 + -8;
          if ((piVar13 != (int *)0x0) && (iVar9 = piVar13[1], piVar13[1] = iVar9 + -1, iVar9 == 0))
          break;
          if (iVar12 == iVar16) goto LAB_0c50d574;
        }
        (**(code **)(*piVar13 + 8))();
        FUN_0c9c1c5c(piVar13);
      } while (iVar12 != iVar16);
    }
LAB_0c50d574:
    FUN_0c9c1eac(iVar16,iVar8 - iVar16);
  }
  else {
    if (puVar10 != (undefined4 *)0x0) {
      *puVar10 = piStack_50;
      puVar10[1] = piStack_4c;
      if (piStack_4c != (int *)0x0) {
        piVar13 = piStack_4c + 1;
        do {
          ExclusiveAccess(piVar13);
          bVar3 = (bool)hasExclusiveAccess(piVar13);
        } while (!bVar3);
        *piVar13 = *piVar13 + 1;
      }
    }
    piVar7[0xb] = (int)(puVar10 + 2);
  }
LAB_0c50d3c0:
  (**(code **)(*piStack_50 + 0x30))(piStack_50,param_1 + 0x2c);
  cVar2 = (char)piVar7[0x12];
  if (iVar6 == iVar14) {
    if (cVar2 == '\0') goto LAB_0c50d3de;
    cVar4 = '\0';
  }
  else {
    cVar4 = *(char *)((int)piVar7 + 0x49);
    if (cVar2 == '\0') {
      if (*(char *)((int)piVar7 + 0x49) == '\0') goto LAB_0c50d3de;
      cVar4 = '\x01';
    }
  }
  cStack_37 = cVar4;
  iStack_40 = 0x2cdba130;
  piStack_3c = piVar7;
  cStack_38 = cVar2;
  piStack_30 = &iStack_40;
  FUN_0c504ddc(piStack_50,&iStack_40);
  if (piStack_30 == &iStack_40) {
    (**(code **)(iStack_40 + 0x10))(&iStack_40);
  }
  else if (piStack_30 != (int *)0x0) {
    (**(code **)(*piStack_30 + 0x14))();
  }
LAB_0c50d3de:
  uStack_48 = 0;
  piStack_44 = (int *)0x0;
  FUN_0c504888(&iStack_40,piStack_50,0,&uStack_48);
  piVar7 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar6 = piStack_3c[1], piStack_3c[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)(*piStack_3c + 8))(piStack_3c);
    FUN_0c9c1c5c(piVar7);
  }
  piVar7 = piStack_44;
  if ((piStack_44 != (int *)0x0) && (iVar6 = piStack_44[1], piStack_44[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)(*piStack_44 + 8))(piStack_44);
    FUN_0c9c1c5c(piVar7);
  }
  if ((piStack_4c != (int *)0x0) && (iVar6 = piStack_4c[1], piStack_4c[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)(*piStack_4c + 8))(piStack_4c);
    FUN_0c9c1c5c(piStack_4c);
    return;
  }
  return;
}


