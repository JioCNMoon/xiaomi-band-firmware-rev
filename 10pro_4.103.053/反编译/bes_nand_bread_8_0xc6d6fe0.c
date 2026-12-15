// bes_nand_bread_8 @ 0xc6d6fe0  (thumb)

int bes_nand_bread_8(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  char cVar9;
  undefined4 uVar10;
  undefined1 uVar11;
  int iVar12;
  int iStack_38;
  int iStack_34;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc6ed68,0x2cc6f35c,0x2cdd2aa4);
    return 0;
  }
  if ((param_3 == 0) || (iVar7 = *(int *)(param_3 + 0x20), iVar7 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc6ec38,0x2cc6f35c,0x2cdd2aa4);
    return 0;
  }
  if ((int)(uint)*(ushort *)(iVar7 + 8) <= param_2) {
    FUN_0ca4ef40(3,0,0x2cc6ec5c,0x2cc6f35c,0x2cdd2aa4);
    return 0;
  }
  iVar12 = *(int *)(iVar7 + 0xc);
  piVar5 = *(int **)(param_3 + 0xc);
  cVar9 = *(char *)(param_3 + 0x11);
  iVar7 = iVar12 + param_2 * 0x20;
  if (piVar5 == (int *)0x0) {
    iStack_38 = 0;
    iStack_34 = 0;
  }
  else {
    iStack_34 = *piVar5;
    iStack_38 = piVar5[1];
  }
  iVar1 = FUN_0c5f6ed4();
  func_0x0c596248(iVar1,0x148,0x70);
  iVar3 = *(int *)(iVar7 + 0x18);
  iVar6 = *(int *)(iVar7 + 0x1c);
  if (iVar6 == 0x125e2ef4 && iVar3 == -0x4f7e0000) {
    iVar3 = 0;
LAB_0c6d723c:
    uVar10 = *(undefined4 *)(iVar3 * 0x10 + 0x2cdd2b20);
  }
  else {
    if (iVar6 == 0x125e2ef4 && iVar3 == -0x51fe0000) {
      iVar3 = 1;
      goto LAB_0c6d723c;
    }
    if (iVar6 == 0x1504d489 && iVar3 == 0x18004000) {
      iVar3 = 2;
      goto LAB_0c6d723c;
    }
    if (iVar6 == 0x12a682a6 && iVar3 == 0x79d43000) {
      iVar3 = 3;
      goto LAB_0c6d723c;
    }
    if (iVar6 == 0x1511857b && iVar3 == 0x37404000) {
      iVar3 = 4;
      goto LAB_0c6d723c;
    }
    if (iVar6 == 0x151183b2 && iVar3 == -0x33fc000) {
      iVar3 = 5;
      goto LAB_0c6d723c;
    }
    if (iVar6 == 0x150c7397 && iVar3 == 0x4f0b0000) {
      iVar3 = 6;
      goto LAB_0c6d723c;
    }
    if (iVar6 == 0x150c7407 && iVar3 == 0x4b8b1000) {
      iVar3 = 7;
      goto LAB_0c6d723c;
    }
    if (iVar6 == 0x1504edb7 && iVar3 == 0x660b1000) {
      iVar3 = 8;
      goto LAB_0c6d723c;
    }
    if (iVar6 == 0x150dde7f && iVar3 == 0x23c04000) {
      iVar3 = 9;
      goto LAB_0c6d723c;
    }
    uVar10 = 0x2cc6ec0c;
  }
  if (cVar9 == '\0') {
    uVar11 = 0;
LAB_0c6d71d2:
    FUN_0ca4ef40(6,0,0x2cc6ec7c,0x2cc6f35c,0x2cdd2aa4,param_2,*(undefined4 *)(iVar7 + 8));
    cVar9 = '\0';
    FUN_0c5f6f20(iVar1,uVar10,*(undefined4 *)(iVar7 + 8),0,0,0,0xb);
    func_0x0c595e50(iVar1,0xc6d6ee5,7,param_3);
    *(int *)(iVar1 + 0x18) = param_2;
    uVar10 = FUN_0c5f77ac(iVar1);
    uVar2 = FUN_0c5f7758(iVar1);
    iVar7 = FUN_0c5f7a38(iVar1);
    if (iVar7 == 0) {
      uVar8 = 0xff;
      goto LAB_0c6d71b2;
    }
  }
  else {
    if (iStack_38 == *(int *)(iVar7 + 4) && iStack_34 == *(int *)(iVar12 + param_2 * 0x20)) {
      uVar11 = 0xff;
      goto LAB_0c6d71d2;
    }
    FUN_0ca4ef40(6,0,0x2cc6ec7c,0x2cc6f35c,0x2cdd2aa4,param_2,*(undefined4 *)(iVar7 + 8));
    uVar11 = 0;
    FUN_0c5f6f20(iVar1,uVar10,*(undefined4 *)(iVar7 + 8),0,0,0,0xb);
    func_0x0c595e50(iVar1,0xc6d6ee5,7,param_3);
    *(int *)(iVar1 + 0x18) = param_2;
    uVar10 = FUN_0c5f77ac(iVar1);
    uVar2 = FUN_0c5f7758(iVar1);
    iVar7 = FUN_0c5f7a38(iVar1);
    if (iVar7 == 0) {
      uVar8 = 0x66;
      goto LAB_0c6d71b2;
    }
  }
  iVar12 = func_0x0c596de8(iVar7);
  if (iVar12 == 0) {
    uVar4 = 0x100;
  }
  else {
    uVar4 = 0x2600 / iVar12 & 0xffff;
  }
  func_0x0c597708(iVar7,uVar4);
  func_0x0c597000(iVar7,0xffffff,0);
  func_0x0c596d80(iVar7,0xff,0);
  func_0x0c596790(iVar7,uVar11,0);
  if (cVar9 == '\0') {
    uVar8 = 0xff;
  }
  else {
    uVar8 = 0x66;
  }
LAB_0c6d71b2:
  func_0x0c596868(uVar10,uVar8,0);
  func_0x0c596790(uVar2,uVar8,0);
  return iVar1;
}


