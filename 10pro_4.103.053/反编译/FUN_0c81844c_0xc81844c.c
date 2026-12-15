// FUN_0c81844c @ 0xc81844c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c81dd84) */

void FUN_0c81844c(int *param_1)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  uint uStack_24;
  
  iVar3 = *param_1;
  if (*(char *)(iVar3 + 0x1e8) == '\0') {
    if (*(char *)(iVar3 + 0x1ee) == '\0') {
      return;
    }
  }
  else if (*(char *)(iVar3 + 0x1ea) != '\0') {
    piVar5 = (int *)FUN_0c81e0f4();
    iVar3 = *piVar5;
    if (iVar3 == 0) {
      FUN_0ca4ef40(3,0,0x2ccae818,0x2ccc1534,0x2cdebddc);
      return;
    }
    FUN_0c81e0f4();
    func_0x0c5972e8(iVar3);
    func_0x0c5974f0(iVar3);
    uVar7 = func_0x0c595bb0(iVar3);
    func_0x0c597388();
    uVar9 = func_0x0c596de8(iVar3);
    uVar4 = func_0x0c596fa0(iVar3);
    func_0x0c596248(uVar7,uVar9,uVar4);
    uStack_24 = uStack_24 & 0xff000000;
    func_0x0c5964d0(uVar7,uStack_24,0);
    func_0x0c596f60(uVar7,0xff,0);
    func_0x0c596cf0(uVar7,0x40000);
    func_0x0c597290(uVar7,2,0,0);
    uVar7 = FUN_0ca41974(0x2ccaeae8);
    FUN_0c81dee8(iVar3,0x2ccaea20,uVar7);
    iVar10 = FUN_0c81e0f4();
    *(undefined1 *)(iVar10 + 0x1a) = 1;
    iVar10 = FUN_0c81e0f4();
    iVar10 = *(int *)(iVar10 + 4);
    if (iVar10 != 0) {
      (**(code **)(iVar10 + 0x38))(iVar10,1);
    }
    uVar7 = func_0x0c5965a8(iVar3);
    func_0x0c596cf0(uVar7,0x40000);
    func_0x0c5963e8(uVar7,0x2ccaeb24);
    func_0x0c597290(uVar7,5,0,3);
    uVar7 = func_0x0c5965a8(iVar3);
    func_0x0c5963e8(uVar7,0x2ccaeb50);
    iVar3 = FUN_0c81e0f4();
    if (*(char *)(iVar3 + 0x20) == '\0') {
      func_0x0c597290(uVar7,5,0);
    }
    else {
      func_0x0c597290(uVar7,5,0,0xffffffec);
    }
    func_0x0c596cf0(uVar7,2);
    func_0x0c596cf0(uVar7,0x40000);
    (*(code *)0x2c6c0d)(uVar7,&UNK_0c819621,7,0);
    return;
  }
  piVar5 = (int *)FUN_0c81e0f4();
  iVar10 = *piVar5;
  if (iVar10 != 0) {
    iVar6 = FUN_0c81e0f4();
    uVar9 = *(undefined4 *)(iVar6 + 8);
    func_0x0c5972e8(iVar10);
    uVar7 = func_0x0c597170(iVar10);
    FUN_0c909364(uVar7,0x20119f74,0x99,0);
    func_0x0c5966a0(uVar7,0xffffff,0);
    func_0x0c596ca0(uVar7,0);
    func_0x0c5964c0(uVar7,0x144);
    func_0x0c595b38(uVar7,1,0);
    func_0x0c597290(uVar7,2,0,0x18);
    func_0x0c595c20(uVar7,uVar9);
    uVar9 = func_0x0c597170(iVar10);
    FUN_0c909364(uVar9,0x20119f74,0xff,0);
    func_0x0c5966a0(uVar9,0xffffff,0);
    func_0x0c596ca0(uVar9,0);
    func_0x0c5964c0(uVar9,0x144);
    func_0x0c595b38(uVar9,1,0);
    func_0x0c595c20(uVar9,0x2ccaef40);
    func_0x0c596ac8(uVar9,uVar7,0xe,0,0xc);
    FUN_0c819884(iVar10);
    if ((*(char *)(iVar3 + 0x1e8) == '\0') || (iVar10 = FUN_0c20010c(), iVar10 == 0)) {
      cVar1 = *(char *)(iVar3 + 0x1ee);
    }
    else {
      uVar7 = FUN_0ca9d318(*(undefined2 *)(iVar3 + 0x1ec));
      FUN_0c1ffaf8(uVar7,iVar10,0x2cbd5034);
      (**(code **)(iRam200eb21c + 0xa8))(0x2cc44488,0x2cc93834,iVar10);
      FUN_0c1feff0(iVar10);
      cVar1 = *(char *)(iVar3 + 0x1ee);
    }
    if (cVar1 != '\0') {
      iVar10 = 0;
      iVar6 = 0x2cdec240;
      do {
        iVar8 = func_0x0c597140(*(undefined4 *)(iVar3 + 0x1f0),*(undefined4 *)(iVar6 + 4));
        iVar6 = iVar6 + 0xc;
        if (iVar8 == 0) {
          uVar2 = *(undefined2 *)(iVar10 * 0xc + 0x2cdec248);
          if (iRam2011535c != 0) {
            uRam20115350 = 0;
            func_0x0c596ec8();
            iRam2011535c = 0;
          }
          iRam2011535c = func_0x0c596ed8(&UNK_0c81dc19,500,uVar2);
          return;
        }
        iVar10 = iVar10 + 1;
      } while (iVar10 != 0xf);
    }
    return;
  }
  FUN_0ca4ef40(3,0,0x2ccae818,0x2ccc1534,0x2cdec21c);
  return;
}


