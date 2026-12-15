// FUN_0c50d2ec @ 0xc50d2ec  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c50d2ec(int *param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  char cVar2;
  bool bVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int *piVar16;
  int iVar17;
  int iVar18;
  int *piStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  int *piStack_44;
  int iStack_40;
  int *piStack_3c;
  char cStack_38;
  char cStack_37;
  int *piStack_30;
  
  piVar12 = (int *)param_1[0xe];
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  if ((piVar12 != (int *)0x0) && (iVar7 = piVar12[1], piVar12[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)(*piVar12 + 8))(piVar12);
    FUN_0c9c1c5c(piVar12);
  }
  iVar13 = param_1[10];
  iVar7 = param_1[0xb];
  if (iVar7 != iVar13) {
    piVar16 = *(int **)(iVar7 + -4);
    *(undefined4 *)(iVar7 + -8) = 0;
    *(undefined4 *)(iVar7 + -4) = 0;
    iVar8 = param_1[0xb];
    piVar12 = *(int **)(iVar8 + -4);
    if ((piVar12 != (int *)0x0) && (iVar6 = piVar12[1], piVar12[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)(*piVar12 + 8))();
      FUN_0c9c1c5c(piVar12);
    }
    param_1[0xb] = iVar8 + -8;
    if ((piVar16 != (int *)0x0) && (iVar8 = piVar16[1], piVar16[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)(*piVar16 + 8))(piVar16);
      FUN_0c9c1c5c(piVar16);
    }
  }
  FUN_0c5093d0(&piStack_50,param_1[9],param_3);
  puVar9 = (undefined4 *)param_1[0xb];
  if (puVar9 == (undefined4 *)param_1[0xc]) {
    uVar14 = (int)puVar9 - param_1[10];
    uVar1 = (int)uVar14 >> 3;
    if (0x1fffffff < uVar1 + 1) {
      FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (uVar14 < 0x7ffffff1) {
      if (uVar1 * 2 < uVar1 + 1) {
        iVar8 = uVar14 + 8;
        goto LAB_0c50d592;
      }
      if ((uVar1 & 0x7fffffff) != 0) {
        iVar8 = uVar1 << 4;
        goto LAB_0c50d592;
      }
      iVar6 = 0;
      iVar8 = 0;
    }
    else {
      iVar8 = -8;
LAB_0c50d592:
      iVar6 = FUN_0c9c1e5c(iVar8);
      iVar8 = iVar8 + iVar6;
    }
    iVar18 = iVar6 + uVar14;
    if (iVar18 != 0) {
      *(int **)(iVar6 + uVar14) = piStack_50;
      *(int **)(iVar18 + 4) = piStack_4c;
      if (piStack_4c != (int *)0x0) {
        piVar12 = piStack_4c + 1;
        do {
          ExclusiveAccess(piVar12);
          bVar3 = (bool)hasExclusiveAccess(piVar12);
        } while (!bVar3);
        *piVar12 = *piVar12 + 1;
      }
    }
    iVar15 = param_1[10];
    iVar17 = param_1[0xb];
    iVar6 = iVar18;
    iVar11 = iVar17;
    if (iVar17 == iVar15) {
      param_1[10] = iVar18;
      param_1[0xb] = iVar18 + 8;
      iVar6 = param_1[0xc];
      param_1[0xc] = iVar8;
LAB_0c50d5f4:
      if (iVar15 == 0) goto LAB_0c50d3c0;
    }
    else {
      do {
        iVar10 = iVar11;
        uVar5 = *(undefined4 *)(iVar10 + -4);
        *(undefined4 *)(iVar10 + -4) = 0;
        *(undefined4 *)(iVar6 + -4) = uVar5;
        uVar5 = *(undefined4 *)(iVar10 + -8);
        *(undefined4 *)(iVar10 + -8) = 0;
        *(undefined4 *)(iVar6 + -8) = uVar5;
        iVar6 = iVar6 + -8;
        iVar11 = iVar10 + -8;
      } while (iVar15 != iVar10 + -8);
      iVar15 = param_1[10];
      param_1[10] = ~(iVar17 - iVar10 & 0xfffffff8U ^ 7) + iVar18;
      iVar11 = param_1[0xb];
      param_1[0xb] = iVar18 + 8;
      iVar6 = param_1[0xc];
      param_1[0xc] = iVar8;
      if (iVar11 == iVar15) goto LAB_0c50d5f4;
      do {
        while( true ) {
          piVar12 = *(int **)(iVar11 + -4);
          iVar11 = iVar11 + -8;
          if ((piVar12 != (int *)0x0) && (iVar8 = piVar12[1], piVar12[1] = iVar8 + -1, iVar8 == 0))
          break;
          if (iVar11 == iVar15) goto LAB_0c50d574;
        }
        (**(code **)(*piVar12 + 8))();
        FUN_0c9c1c5c(piVar12);
      } while (iVar11 != iVar15);
    }
LAB_0c50d574:
    FUN_0c9c1eac(iVar15,iVar6 - iVar15);
  }
  else {
    if (puVar9 != (undefined4 *)0x0) {
      *puVar9 = piStack_50;
      puVar9[1] = piStack_4c;
      if (piStack_4c != (int *)0x0) {
        piVar12 = piStack_4c + 1;
        do {
          ExclusiveAccess(piVar12);
          bVar3 = (bool)hasExclusiveAccess(piVar12);
        } while (!bVar3);
        *piVar12 = *piVar12 + 1;
      }
    }
    param_1[0xb] = (int)(puVar9 + 2);
  }
LAB_0c50d3c0:
  (**(code **)(*piStack_50 + 0x30))(piStack_50,param_2 + 0x24);
  cVar2 = (char)param_1[0x12];
  if (iVar7 == iVar13) {
    if (cVar2 == '\0') goto LAB_0c50d3de;
    cVar4 = '\0';
  }
  else {
    cVar4 = *(char *)((int)param_1 + 0x49);
    if (cVar2 == '\0') {
      if (*(char *)((int)param_1 + 0x49) == '\0') goto LAB_0c50d3de;
      cVar4 = '\x01';
    }
  }
  cStack_37 = cVar4;
  iStack_40 = 0x2cdba130;
  piStack_3c = param_1;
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
  piVar12 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar7 = piStack_3c[1], piStack_3c[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)(*piStack_3c + 8))(piStack_3c);
    FUN_0c9c1c5c(piVar12);
  }
  piVar12 = piStack_44;
  if ((piStack_44 != (int *)0x0) && (iVar7 = piStack_44[1], piStack_44[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)(*piStack_44 + 8))(piStack_44);
    FUN_0c9c1c5c(piVar12);
  }
  if ((piStack_4c != (int *)0x0) && (iVar7 = piStack_4c[1], piStack_4c[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)(*piStack_4c + 8))(piStack_4c);
    FUN_0c9c1c5c(piStack_4c);
    return;
  }
  return;
}


