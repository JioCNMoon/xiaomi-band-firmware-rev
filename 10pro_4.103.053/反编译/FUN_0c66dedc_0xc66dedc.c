// FUN_0c66dedc @ 0xc66dedc  (thumb)

void FUN_0c66dedc(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  int iVar14;
  int *piVar15;
  int iStack_94;
  undefined4 uStack_88;
  undefined4 uStack_74;
  int iStack_70;
  uint uStack_6c;
  undefined4 uStack_68;
  
  iVar14 = *(int *)(param_1 + 0x48);
  if (iVar14 == 0) {
    FUN_0ca4ef40(3,0,0x2cc5b21c,0x2cc57734,0x2cdcc5fc);
    return;
  }
  if (param_2 == 0) {
    return;
  }
  uVar1 = func_0x0c596478(param_2);
  if (uVar1 < 8) {
    return;
  }
  iStack_70 = 0;
  uStack_6c = 3;
  uVar1 = FUN_0c66e404(iVar14,&iStack_70,&uStack_6c);
  if (uVar1 == 0) {
    iVar2 = func_0x0c597210(param_2,3);
    iStack_94 = 0;
    goto LAB_0c66df30;
  }
  piVar15 = *(int **)(iVar14 + 0xc);
  if (piVar15 == (int *)0x0) {
    iVar2 = func_0x0c597210(param_2,3);
    if (iVar2 == 0) goto LAB_0c66e23e;
    iStack_94 = 0;
  }
  else {
    if (*piVar15 < 1) {
      iVar2 = func_0x0c597210(param_2,3);
    }
    else {
      if (piVar15[1] != 0) {
        iStack_94 = *(int *)(*piVar15 * 0x4a4 + piVar15[1] + -0x498);
        iVar2 = func_0x0c597210(param_2,3);
        if (iVar2 == 0) goto LAB_0c66df30;
        goto LAB_0c66e12a;
      }
      iVar2 = func_0x0c597210(param_2,3);
    }
    iStack_94 = 0;
    if (iVar2 == 0) {
LAB_0c66e23e:
      iVar2 = 0;
      iStack_94 = 0;
      goto LAB_0c66df30;
    }
  }
LAB_0c66e12a:
  piVar15 = *(int **)(iVar14 + 0xc);
  if (((piVar15 != (int *)0x0) && (0 < *piVar15)) && (piVar15[1] != 0)) {
    iVar3 = *piVar15 * 0x4a4 + piVar15[1];
    uVar10 = FUN_0c65ec20(&uStack_68,0x40,*(undefined4 *)(iVar3 + -0x498),0,
                          (int)*(char *)(iVar3 + -0x49e));
    func_0x0c595c20(iVar2,uVar10);
    func_0x0c597290(iVar2,2,0,0x144);
  }
LAB_0c66df30:
  if (((*(byte *)(iVar14 + 0x10) != uVar1) || (iStack_70 != *(int *)(iVar14 + 0x14))) ||
     ((uStack_6c != *(uint *)(iVar14 + 0x18) || (*(int *)(iVar14 + 0x1c) != iStack_94)))) {
    iVar3 = func_0x0c597210(param_2,1);
    iVar4 = func_0x0c597210(param_2,2);
    iVar5 = func_0x0c597210(param_2,4);
    iVar6 = func_0x0c597210(param_2,5);
    iVar7 = func_0x0c597210(param_2,6);
    iVar8 = func_0x0c597210(param_2,7);
    iVar9 = func_0x0c597210(param_2,0);
    if (((iVar3 == 0) || (iVar4 == 0)) ||
       ((iVar2 == 0 ||
        ((((iVar5 == 0 || (iVar6 == 0)) || (iVar7 == 0)) || ((iVar8 == 0 || (iVar9 == 0)))))))) {
      FUN_0ca4ef40(3,0,0x2cc5b244,0x2cc57734,0x2cdcc5fc);
      return;
    }
    if (((uVar1 == 0) || (*(int *)(iVar14 + 0xc) == 0)) ||
       (*(int *)(*(int *)(iVar14 + 0xc) + 4) == 0)) {
      func_0x0c596cf0(iVar9,1);
      func_0x0c596cf0(iVar3,1);
      func_0x0c596cf0(iVar4,1);
      func_0x0c596cf0(iVar2,1);
      func_0x0c5964b8(iVar6,1);
      func_0x0c5964b8(iVar7,1);
      func_0x0c5964b8(iVar8,1);
      uStack_68 = CONCAT13(uStack_68._3_1_,0x9e4e4);
      FUN_0c875540(iVar5,uStack_68);
    }
    else {
      if (*(int *)(iVar14 + 0x14) != iStack_70) {
        func_0x0c5973b8(iVar3,0x2cc8e008);
        func_0x0c5974f0(iVar3);
        func_0x0c597290(iVar3,2,0,0xc0);
      }
      if ((*(uint *)(iVar14 + 0x18) != uStack_6c) || (*(int *)(iVar14 + 0x1c) == 0)) {
        uVar10 = FUN_0ca41974(*(undefined4 *)(uStack_6c * 0xc + 0x2cdcc6a8));
        func_0x0c595c20(iVar4,uVar10);
        if (uStack_6c < 4) {
          uVar10 = *(undefined4 *)(uStack_6c * 0xc + 0x2cdcc6a4);
          uVar13 = (undefined1)((uint)uVar10 >> 0x10);
          uVar11 = (undefined1)((uint)uVar10 >> 8);
          uVar12 = (undefined1)uVar10;
        }
        else {
          uVar13 = 0xff;
          uVar11 = 0xff;
          uVar12 = 0xff;
        }
        uStack_88 = CONCAT22(CONCAT11(uStack_88._3_1_,uVar13),CONCAT11(uVar11,uVar12));
        func_0x0c5966a0(iVar4,uStack_88,0);
        func_0x0c596ac8(iVar4,iVar3,0xe,0,0);
      }
      if (iStack_70 < 0x1a) {
        func_0x0c5963e8(iVar9,0x2cc5b0b0);
        FUN_0c875540(iVar5,0xa5ff95);
      }
      else if (iStack_70 < 0x33) {
        func_0x0c5963e8(iVar9,0x2cc5b26c);
        FUN_0c875540(iVar5,0x3bf8ff);
      }
      else if (iStack_70 < 0x51) {
        func_0x0c5963e8(iVar9,0x2cc5b29c);
        FUN_0c875540(iVar5,0x7eceff);
      }
      else {
        func_0x0c5963e8(iVar9,0x2cc5b2d0);
        FUN_0c875540(iVar5,0x988fff);
      }
      if (uStack_6c < 4) {
        uVar10 = *(undefined4 *)(uStack_6c * 0xc + 0x2cdcc6a4);
        uVar13 = (undefined1)((uint)uVar10 >> 0x10);
        uVar12 = (undefined1)((uint)uVar10 >> 8);
        uVar11 = (undefined1)uVar10;
      }
      else {
        uVar13 = 0xff;
        uVar12 = 0xff;
        uVar11 = 0xff;
      }
      uStack_74 = CONCAT22(CONCAT11(uStack_74._3_1_,uVar13),CONCAT11(uVar12,uVar11));
      FUN_0c875540(iVar5,uStack_74);
      if (*(char *)(iVar14 + 0x10) == '\0') {
        func_0x0c5964b8(iVar9,1);
        func_0x0c5964b8(iVar3,1);
        func_0x0c5964b8(iVar4,1);
        func_0x0c5964b8(iVar2,1);
        func_0x0c596cf0(iVar6,1);
        func_0x0c596cf0(iVar7,1);
        func_0x0c596cf0(iVar8,1);
      }
    }
    *(int *)(iVar14 + 0x14) = iStack_70;
    *(uint *)(iVar14 + 0x18) = uStack_6c;
    *(char *)(iVar14 + 0x10) = (char)uVar1;
    *(int *)(iVar14 + 0x1c) = iStack_94;
  }
  return;
}


