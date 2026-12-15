// FUN_0c66d44c @ 0xc66d44c  (thumb)

void FUN_0c66d44c(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  bool bVar15;
  uint uStack_4c;
  int *piStack_48;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [12];
  
  FUN_0ca4ef40(6,0,0x2cc5b134,0x2cc57734,0x2cdcc5ec);
  iVar14 = *(int *)(param_1 + 0x48);
  if (iVar14 == 0) {
    FUN_0ca4ef40(3,0,0x2cc5b150,0x2cc57734,0x2cdcc5ec);
    return;
  }
  if (param_2 == 0) {
    return;
  }
  uVar1 = func_0x0c596478(param_2);
  if (uVar1 < 6) {
    return;
  }
  uStack_38 = 0;
  uStack_34 = 3;
  uVar1 = FUN_0c66e404(iVar14,&uStack_38,&uStack_34);
  if (uVar1 == 0) {
    piVar13 = (int *)0x0;
  }
  else {
    piVar12 = *(int **)(iVar14 + 0xc);
    piVar13 = piVar12;
    if (((piVar12 != (int *)0x0) && (piVar13 = (int *)0x0, 0 < *piVar12)) &&
       (piVar13 = (int *)piVar12[1], piVar13 != (int *)0x0)) {
      piVar13 = (int *)piVar13[*piVar12 * 0x129 + -0x126];
    }
  }
  iVar2 = func_0x0c597210(param_2,2);
  if (iVar2 == 0) {
    return;
  }
  uVar3 = func_0x0c596478();
  if (uVar3 < 4) {
    return;
  }
  iVar4 = func_0x0c597210(iVar2,1);
  iVar5 = func_0x0c597210(iVar2,2);
  iVar6 = func_0x0c597210(iVar2,0);
  iVar7 = func_0x0c597210(param_2,3);
  if (((iVar4 == 0) || (iVar5 == 0)) || (iVar6 == 0)) {
    piStack_48 = (int *)0x0;
    if (*(byte *)(iVar14 + 0x20) == uVar1) goto LAB_0c66d676;
LAB_0c66d62e:
    iVar8 = func_0x0c597210(param_2,4);
    iVar11 = func_0x0c597210(param_2,5);
    if ((iVar7 == 0) || (iVar9 = iVar11, iVar8 == 0)) goto LAB_0c66d652;
  }
  else {
    if (iVar7 == 0) {
      if (*(byte *)(iVar14 + 0x20) != uVar1) {
        func_0x0c597210(param_2,4);
        func_0x0c597210(param_2,5);
        goto LAB_0c66d652;
      }
LAB_0c66d676:
      piStack_48 = (int *)0x0;
LAB_0c66d678:
      if (((int *)(uint)*(byte *)(iVar14 + 0x21) == piStack_48) &&
         (piVar13 == *(int **)(iVar14 + 0x24))) {
        FUN_0ca4ef40(6,0,0x2cc5b178,0x2cc57734,0x2cdcc5ec);
        return;
      }
      goto LAB_0c66d62e;
    }
    if (uVar1 == 0) {
      piStack_48 = (int *)0x0;
    }
    else {
      piStack_48 = *(int **)(iVar14 + 0xc);
      if (piStack_48 != (int *)0x0) {
        if ((*piStack_48 < 1) || (piStack_48[1] == 0)) {
          piStack_48 = (int *)0x0;
        }
        else {
          FUN_0ca4fa14(auStack_30);
          iVar8 = FUN_0ca52f6c(auStack_30);
          if (iVar8 != 0) {
            iVar8 = *(int *)(iVar8 + 8);
            if (iVar8 < 6) {
              iVar8 = 6;
            }
            func_0x0c5973b8(iVar4,0x2cc57724,iVar8 + -6);
            func_0x0c5973b8(iVar5,0x2cc57724,iVar8);
          }
          piStack_48 = (int *)FUN_0c66c288(*(undefined4 *)(*(int *)(iVar14 + 0xc) + 4),0x201074e8,
                                           0x1e);
          if (piStack_48 != (int *)0x0) {
            func_0x0c5972e8(iVar6);
            bVar15 = cRam201074f0 != '\0';
            if (bVar15) {
              iVar8 = (3 - (uint)bRam201074e9) * 0x1a;
              uVar10 = func_0x0c5965a8(iVar6);
              func_0x0c5963e8(uVar10,uRam201074ec);
              func_0x0c597290(uVar10,1,0xf,iVar8 + 0x10);
              uRam201074b0 = 0x41f00000;
              fRam201074b4 = (float)(longlong)(iVar8 + 0x1f);
              uRam20107494 = (uint)bRam201074e9;
            }
            uStack_4c = (uint)bVar15;
            if (cRam201074fc != '\0') {
              iVar8 = (3 - (uint)bRam201074f5) * 0x1a;
              uVar10 = func_0x0c5965a8(iVar6);
              func_0x0c5963e8(uVar10,uRam201074f8);
              func_0x0c597290(uVar10,1,0x3d,iVar8 + 0x10);
              *(undefined4 *)(uStack_4c * 8 + 0x201074b0) = 0x42980000;
              *(float *)(uStack_4c * 8 + 0x201074b4) = (float)(longlong)(iVar8 + 0x1f);
              *(uint *)(uStack_4c * 4 + 0x20107494) = (uint)bRam201074f5;
              uStack_4c = uStack_4c + 1;
            }
            if (cRam20107508 != '\0') {
              iVar8 = (3 - (uint)bRam20107501) * 0x1a;
              uVar10 = func_0x0c5965a8(iVar6);
              func_0x0c5963e8(uVar10,uRam20107504);
              func_0x0c597290(uVar10,1,0x6b,iVar8 + 0x10);
              *(undefined4 *)(uStack_4c * 8 + 0x201074b0) = 0x42f40000;
              *(float *)(uStack_4c * 8 + 0x201074b4) = (float)(longlong)(iVar8 + 0x1f);
              *(uint *)(uStack_4c * 4 + 0x20107494) = (uint)bRam20107501;
              uStack_4c = uStack_4c + 1;
            }
            if (cRam20107514 != '\0') {
              iVar8 = (3 - (uint)bRam2010750d) * 0x1a;
              uVar10 = func_0x0c5965a8(iVar6);
              func_0x0c5963e8(uVar10,uRam20107510);
              func_0x0c597290(uVar10,1,0x99,iVar8 + 0x10);
              *(undefined4 *)(uStack_4c * 8 + 0x201074b0) = 0x43280000;
              *(float *)(uStack_4c * 8 + 0x201074b4) = (float)(longlong)(iVar8 + 0x1f);
              *(uint *)(uStack_4c * 4 + 0x20107494) = (uint)bRam2010750d;
              uStack_4c = uStack_4c + 1;
            }
            if (cRam20107520 != '\0') {
              iVar8 = (3 - (uint)bRam20107519) * 0x1a;
              uVar10 = func_0x0c5965a8(iVar6);
              func_0x0c5963e8(uVar10,uRam2010751c);
              func_0x0c597290(uVar10,1,199,iVar8 + 0x10);
              *(undefined4 *)(uStack_4c * 8 + 0x201074b0) = 0x43560000;
              *(float *)(uStack_4c * 8 + 0x201074b4) = (float)(longlong)(iVar8 + 0x1f);
              *(uint *)(uStack_4c * 4 + 0x20107494) = (uint)bRam20107519;
              uStack_4c = uStack_4c + 1;
            }
            if (cRam2010752c != '\0') {
              iVar8 = (3 - (uint)bRam20107525) * 0x1a;
              uVar10 = func_0x0c5965a8(iVar6);
              func_0x0c5963e8(uVar10,uRam20107528);
              func_0x0c597290(uVar10,1,0xf5,iVar8 + 0x10);
              *(undefined4 *)(uStack_4c * 8 + 0x201074b0) = 0x43820000;
              *(float *)(uStack_4c * 8 + 0x201074b4) = (float)(longlong)(iVar8 + 0x1f);
              *(uint *)(uStack_4c * 4 + 0x20107494) = (uint)bRam20107525;
              uStack_4c = uStack_4c + 1;
            }
            if (cRam20107538 != '\0') {
              iVar8 = (3 - (uint)bRam20107531) * 0x1a;
              uVar10 = func_0x0c5965a8(iVar6);
              func_0x0c5963e8(uVar10,uRam20107534);
              func_0x0c597290(uVar10,1,0x123,iVar8 + 0x10);
              *(undefined4 *)(uStack_4c * 8 + 0x201074b0) = 0x43990000;
              *(float *)(uStack_4c * 8 + 0x201074b4) = (float)(longlong)(iVar8 + 0x1f);
              *(uint *)(uStack_4c * 4 + 0x20107494) = (uint)bRam20107531;
              uStack_4c = uStack_4c + 1;
            }
            FUN_0c66c3ac(iVar6,0x201074b0,0x20107494,uStack_4c,3);
            if (cRam201074f0 == '\0') {
              uVar3 = 0xffffffff;
            }
            else {
              uVar3 = (uint)bRam201074e9;
            }
            if (cRam201074fc != '\0') {
              uVar3 = (uint)bRam201074f5;
            }
            if (cRam20107508 != '\0') {
              uVar3 = (uint)bRam20107501;
            }
            if (cRam20107514 != '\0') {
              uVar3 = (uint)bRam2010750d;
            }
            if (cRam20107520 != '\0') {
              uVar3 = (uint)bRam20107519;
            }
            if (cRam2010752c != '\0') {
              uVar3 = (uint)bRam20107525;
            }
            if (cRam20107538 != '\0') {
              uVar3 = (uint)bRam20107531;
            }
            if (uVar3 < 4) {
              uVar10 = FUN_0ca41974(*(undefined4 *)(uVar3 * 0xc + 0x2cdcc6ac));
              func_0x0c595c20(iVar7,uVar10);
            }
            else {
              uVar10 = FUN_0ca41974(0x2cc5a3e0);
              func_0x0c595c20(iVar7,uVar10);
            }
          }
        }
      }
    }
    if (*(byte *)(iVar14 + 0x20) == uVar1) goto LAB_0c66d678;
    iVar8 = func_0x0c597210(param_2,4);
    iVar6 = func_0x0c597210(param_2,5);
    iVar11 = iVar6;
    iVar9 = iVar8;
  }
  if ((((iVar9 == 0) || (iVar6 == 0)) || (iVar4 == 0)) || (iVar5 == 0)) {
LAB_0c66d652:
    FUN_0ca4ef40(3,0,0x2cc5b19c,0x2cc57734,0x2cdcc5ec);
    return;
  }
  if (((uVar1 == 0) || (*(int *)(iVar14 + 0xc) == 0)) || (*(int *)(*(int *)(iVar14 + 0xc) + 4) == 0)
     ) {
    *(undefined1 *)(iVar14 + 0x28) = 0;
  }
  else {
    if (piStack_48 != (int *)0x0) {
      *(undefined1 *)(iVar14 + 0x28) = 1;
      func_0x0c5964b8(iVar2,1);
      func_0x0c5964b8(iVar7,1);
      uVar10 = FUN_0ca41974(0x2cc5ad0c);
      FUN_0c8755f8(iVar8,uVar10,0);
      func_0x0c596cf0(iVar11,1);
      goto LAB_0c66d5ea;
    }
    *(undefined1 *)(iVar14 + 0x28) = 0;
  }
  func_0x0c596cf0(iVar2,1);
  func_0x0c596cf0(iVar7,1);
  func_0x0c5964b8(iVar11,1);
  uVar10 = FUN_0ca41974(0x2cc5b0e0);
  FUN_0c8755f8(iVar8,uVar10,0);
LAB_0c66d5ea:
  *(char *)(iVar14 + 0x20) = (char)uVar1;
  *(char *)(iVar14 + 0x21) = (char)piStack_48;
  *(int **)(iVar14 + 0x24) = piVar13;
  return;
}


