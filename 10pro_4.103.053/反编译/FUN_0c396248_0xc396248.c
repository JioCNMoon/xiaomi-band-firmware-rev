// FUN_0c396248 @ 0xc396248  (thumb)

int * FUN_0c396248(int *param_1,int *param_2,int *param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int unaff_r11;
  bool bVar12;
  char acStack_dc [8];
  undefined4 uStack_d4;
  int iStack_d0;
  int iStack_cc;
  int iStack_c8;
  int iStack_c4;
  int iStack_b4;
  uint auStack_b0 [18];
  uint auStack_68 [17];
  
  iVar5 = *param_2;
  *param_2 = 0;
  *param_1 = iVar5;
  iVar5 = param_3[1];
  param_1[1] = *param_3;
  param_1[2] = iVar5;
  if (iVar5 != 0) {
    piVar6 = (int *)(iVar5 + 4);
    do {
      ExclusiveAccess(piVar6);
      bVar12 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar12);
    *piVar6 = *piVar6 + 1;
  }
  puVar1 = (undefined4 *)FUN_0c9c1e5c(0x18);
  puVar8 = (undefined4 *)0xc;
  if (puVar1 != (undefined4 *)0x0) {
    iStack_c8 = *param_3;
    iStack_c4 = param_3[1];
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar8 = puVar1 + 3;
    *puVar1 = 0x2cda4488;
    if (iStack_c4 != 0) {
      piVar6 = (int *)(iStack_c4 + 8);
      do {
        ExclusiveAccess(piVar6);
        bVar12 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar12);
      *piVar6 = *piVar6 + 1;
    }
    FUN_0c39a0a8(puVar8,&iStack_c8);
    if (iStack_c4 != 0) {
      FUN_0c9c1c5c();
    }
  }
  param_1[3] = (int)puVar8;
  param_1[4] = (int)puVar1;
  iVar5 = FUN_0c3959fc();
  if (*(int *)(iVar5 + iRam201034a4) == 0) goto LAB_0c396386;
  FUN_0c395238(&iStack_c8,0x2cbbff20,5,0x2cc09f8c,0x26,0x2cc09fcc);
  FUN_0c9b2588(acStack_dc,&iStack_b4);
  if (acStack_dc[0] == '\0') goto LAB_0c396376;
  iVar5 = *(int *)(iStack_b4 + -0xc);
  bVar12 = (*(uint *)((int)auStack_b0 + iVar5) & 0xb0) == 0x20;
  if (bVar12) {
    unaff_r11 = 0;
  }
  uVar3 = 0x2cc09f60;
  if (bVar12) {
    iVar7 = 0x2b;
    uVar3 = 0x2cc09f8b;
  }
  else {
    unaff_r11 = 0x2b;
    iVar7 = 0;
  }
  piVar6 = *(int **)((int)auStack_b0 + iVar5 + 0x14);
  if (*(uint *)((int)auStack_68 + iVar5) == 0xffffffff) {
    FUN_0c9b212c(&uStack_d4,(int)auStack_b0 + iVar5 + -4);
    piVar2 = (int *)FUN_0c9b67e0(&uStack_d4,0x20120084);
    uVar9 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
    FUN_0c9b60ec(&uStack_d4);
    *(uint *)((int)auStack_68 + iVar5) = uVar9;
    if (piVar6 != (int *)0x0) goto LAB_0c396342;
LAB_0c396360:
    FUN_0c9b213c((int)auStack_b0 + *(int *)(iStack_b4 + -0xc) + -4,
                 *(uint *)((int)auStack_b0 + *(int *)(iStack_b4 + -0xc) + 0xc) | 5);
  }
  else {
    uVar9 = *(uint *)((int)auStack_68 + iVar5) & 0xff;
    if (piVar6 == (int *)0x0) goto LAB_0c396360;
LAB_0c396342:
    iVar10 = *(int *)((int)auStack_b0 + iVar5 + 8);
    if (0x2b < iVar10) {
      if ((iVar7 == 0) ||
         (iVar7 = (**(code **)(*piVar6 + 0x30))(piVar6,0x2cc09f60,0x2b), iVar7 == 0x2b)) {
        iVar7 = iVar10 + -0x2b;
        if (iVar7 < 0xb) {
          uStack_d4 = CONCAT31(uStack_d4._1_3_,(char)iVar7 * '\x02');
          iVar10 = (int)&uStack_d4 + 1;
        }
        else {
          uVar11 = iVar10 - 0x1bU & 0xfffffff0;
          iVar10 = FUN_0c9c1e5c(uVar11);
          uStack_d4 = uVar11 | 1;
          iStack_d0 = iVar7;
          iStack_cc = iVar10;
        }
        iVar10 = func_0x0c596e18(iVar10,uVar9);
        *(undefined1 *)(iVar10 + iVar7) = 0;
        iVar4 = uStack_d4 << 0x1f;
        iVar10 = iVar4;
        if (iVar4 < 0) {
          iVar10 = iStack_cc;
        }
        if (iVar4 >= 0) {
          iVar10 = (int)&uStack_d4 + 1;
        }
        iVar10 = (**(code **)(*piVar6 + 0x30))(piVar6,iVar10);
        if (iVar7 == iVar10) {
          if ((int)((uStack_d4 & 0xff) << 0x1f) < 0) {
            FUN_0c9c1eac(iStack_cc,uStack_d4 & 0xfffffffe);
          }
          goto LAB_0c3963b4;
        }
        if ((int)((uStack_d4 & 0xff) << 0x1f) < 0) {
          FUN_0c9c1eac(iStack_cc,uStack_d4 & 0xfffffffe);
        }
      }
      goto LAB_0c396360;
    }
    if ((iVar7 != 0) &&
       (iVar7 = (**(code **)(*piVar6 + 0x30))(piVar6,0x2cc09f60,0x2b), iVar7 != 0x2b))
    goto LAB_0c396360;
LAB_0c3963b4:
    if (unaff_r11 == 0) {
      *(undefined4 *)((int)auStack_b0 + iVar5 + 8) = 0;
    }
    else {
      iVar7 = (**(code **)(*piVar6 + 0x30))(piVar6,uVar3,0x2b);
      if (iVar7 != 0x2b) goto LAB_0c396360;
      *(undefined4 *)((int)auStack_b0 + iVar5 + 8) = 0;
    }
  }
LAB_0c396376:
  FUN_0c9b27e8(acStack_dc);
  FUN_0c39529c(&iStack_c8);
LAB_0c396386:
  iVar5 = FUN_0c3959fc();
  *(int **)(iVar5 + iRam201034a4) = param_1;
  iVar5 = param_1[1];
  *(int *)(*param_1 + 4) = iVar5;
  FUN_0c399c2c(iVar5,*param_1);
  return param_1;
}


