// bes_nand_bread @ 0xc6d6fe1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int bes_nand_bread(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  char cVar10;
  undefined1 uVar11;
  int iVar12;
  int iStack_38;
  int iStack_34;
  
  if (param_1 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c6d7308,_DAT_0c6d72f4,_DAT_0c6d72ec);
    return 0;
  }
  if ((param_3 == 0) || (iVar8 = *(int *)(param_3 + 0x20), iVar8 == 0)) {
    func_0x0ca4ef40(3,0,_DAT_0c6d7300,_DAT_0c6d72f4,_DAT_0c6d72ec);
    return 0;
  }
  if ((int)(uint)*(ushort *)(iVar8 + 8) <= param_2) {
    func_0x0ca4ef40(3,0,_DAT_0c6d7304,_DAT_0c6d72f4,_DAT_0c6d72ec);
    return 0;
  }
  iVar12 = *(int *)(iVar8 + 0xc);
  piVar6 = *(int **)(param_3 + 0xc);
  cVar10 = *(char *)(param_3 + 0x11);
  iVar8 = iVar12 + param_2 * 0x20;
  if (piVar6 == (int *)0x0) {
    iStack_38 = 0;
    iStack_34 = 0;
  }
  else {
    iStack_34 = *piVar6;
    iStack_38 = piVar6[1];
  }
  iVar1 = func_0x0c5f6ed4();
  func_0x0c596248(iVar1,0x148,0x70);
  iVar4 = *(int *)(iVar8 + 0x18);
  iVar7 = *(int *)(iVar8 + 0x1c);
  if (iVar7 == _DAT_0c6d72c4 && iVar4 == _DAT_0c6d72c0) {
    iVar4 = 0;
LAB_0c6d723c:
    uVar2 = *(undefined4 *)(_DAT_0c6d72fc + iVar4 * 0x10 + 8);
  }
  else {
    if (iVar7 == _DAT_0c6d72c4 && iVar4 == _DAT_0c6d72c0 + -0x2800000) {
      iVar4 = 1;
      goto LAB_0c6d723c;
    }
    if (iVar7 == _DAT_0c6d72cc && iVar4 == _DAT_0c6d72c8) {
      iVar4 = 2;
      goto LAB_0c6d723c;
    }
    if (iVar7 == _DAT_0c6d72d4 && iVar4 == _DAT_0c6d72d0) {
      iVar4 = 3;
      goto LAB_0c6d723c;
    }
    if (iVar7 == _DAT_0c6d72dc && iVar4 == _DAT_0c6d72d8) {
      iVar4 = 4;
      goto LAB_0c6d723c;
    }
    if (iVar7 == _DAT_0c6d72dc + -0x1c9 && iVar4 == _DAT_0c6d72d8 + -0x3a800000) {
      iVar4 = 5;
      goto LAB_0c6d723c;
    }
    if (iVar7 == _DAT_0c6d72dc + -0x511e4 && iVar4 == _DAT_0c6d72e0) {
      iVar4 = 6;
      goto LAB_0c6d723c;
    }
    if (iVar7 == _DAT_0c6d72dc + -0x51174 && iVar4 == _DAT_0c6d72e4) {
      iVar4 = 7;
      goto LAB_0c6d723c;
    }
    if (iVar7 == _DAT_0c6d72dc + -0xc97c4 && iVar4 == _DAT_0c6d72e4 + 0x1a800000) {
      iVar4 = 8;
      goto LAB_0c6d723c;
    }
    if (iVar7 == _DAT_0c6d72dc + -0x3a6fc && iVar4 == _DAT_0c6d72e8) {
      iVar4 = 9;
      goto LAB_0c6d723c;
    }
    uVar2 = _DAT_0c6d730c;
  }
  if (cVar10 == '\0') {
    uVar11 = 0;
LAB_0c6d71d2:
    func_0x0ca4ef40(6,0,_DAT_0c6d72f0,_DAT_0c6d72f4,_DAT_0c6d72ec,param_2,*(undefined4 *)(iVar8 + 8)
                   );
    cVar10 = '\0';
    func_0x0c5f6f20(iVar1,uVar2,*(undefined4 *)(iVar8 + 8),0,0,0,0xb);
    func_0x0c595e50(iVar1,_DAT_0c6d72f8,7,param_3);
    *(int *)(iVar1 + 0x18) = param_2;
    uVar2 = func_0x0c5f77ac(iVar1);
    uVar3 = func_0x0c5f7758(iVar1);
    iVar8 = func_0x0c5f7a38(iVar1);
    if (iVar8 == 0) {
      uVar9 = 0xff;
      goto LAB_0c6d71b2;
    }
  }
  else {
    if (iStack_38 == *(int *)(iVar8 + 4) && iStack_34 == *(int *)(iVar12 + param_2 * 0x20)) {
      uVar11 = 0xff;
      goto LAB_0c6d71d2;
    }
    func_0x0ca4ef40(6,0,_DAT_0c6d72f0,_DAT_0c6d72f4,_DAT_0c6d72ec,param_2,*(undefined4 *)(iVar8 + 8)
                   );
    uVar11 = 0;
    func_0x0c5f6f20(iVar1,uVar2,*(undefined4 *)(iVar8 + 8),0,0,0,0xb);
    func_0x0c595e50(iVar1,_DAT_0c6d72f8,7,param_3);
    *(int *)(iVar1 + 0x18) = param_2;
    uVar2 = func_0x0c5f77ac(iVar1);
    uVar3 = func_0x0c5f7758(iVar1);
    iVar8 = func_0x0c5f7a38(iVar1);
    if (iVar8 == 0) {
      uVar9 = 0x66;
      goto LAB_0c6d71b2;
    }
  }
  iVar12 = func_0x0c596de8(iVar8);
  if (iVar12 == 0) {
    uVar5 = 0x100;
  }
  else {
    uVar5 = 0x2600 / iVar12 & 0xffff;
  }
  func_0x0c597708(iVar8,uVar5);
  func_0x0c597000(iVar8,0xffffff,0);
  func_0x0c596d80(iVar8,0xff,0);
  func_0x0c596790(iVar8,uVar11,0);
  if (cVar10 == '\0') {
    uVar9 = 0xff;
  }
  else {
    uVar9 = 0x66;
  }
LAB_0c6d71b2:
  func_0x0c596868(uVar2,uVar9,0);
  func_0x0c596790(uVar3,uVar9,0);
  return iVar1;
}


