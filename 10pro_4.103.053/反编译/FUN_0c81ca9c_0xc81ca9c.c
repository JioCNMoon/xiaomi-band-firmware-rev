// FUN_0c81ca9c @ 0xc81ca9c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c81dd84) */

void FUN_0c81ca9c(int param_1)

{
  char cVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  uint uStack_24;
  
  if (*(char *)(param_1 + 0x1e8) == '\0') {
    if (*(char *)(param_1 + 0x1ee) == '\0') {
      return;
    }
  }
  else if (*(char *)(param_1 + 0x1ea) != '\0') {
    piVar4 = (int *)FUN_0c81e0f4();
    iVar9 = *piVar4;
    if (iVar9 == 0) {
      FUN_0ca4ef40(3,0,0x2ccae818,0x2ccc1534,0x2cdebddc);
      return;
    }
    FUN_0c81e0f4();
    func_0x0c5972e8(iVar9);
    func_0x0c5974f0(iVar9);
    uVar6 = func_0x0c595bb0(iVar9);
    func_0x0c597388();
    uVar8 = func_0x0c596de8(iVar9);
    uVar3 = func_0x0c596fa0(iVar9);
    func_0x0c596248(uVar6,uVar8,uVar3);
    uStack_24 = uStack_24 & 0xff000000;
    func_0x0c5964d0(uVar6,uStack_24,0);
    func_0x0c596f60(uVar6,0xff,0);
    func_0x0c596cf0(uVar6,0x40000);
    func_0x0c597290(uVar6,2,0,0);
    uVar6 = FUN_0ca41974(0x2ccaeae8);
    FUN_0c81dee8(iVar9,0x2ccaea20,uVar6);
    iVar5 = FUN_0c81e0f4();
    *(undefined1 *)(iVar5 + 0x1a) = 1;
    iVar5 = FUN_0c81e0f4();
    iVar5 = *(int *)(iVar5 + 4);
    if (iVar5 != 0) {
      (**(code **)(iVar5 + 0x38))(iVar5,1);
    }
    uVar6 = func_0x0c5965a8(iVar9);
    func_0x0c596cf0(uVar6,0x40000);
    func_0x0c5963e8(uVar6,0x2ccaeb24);
    func_0x0c597290(uVar6,5,0,3);
    uVar6 = func_0x0c5965a8(iVar9);
    func_0x0c5963e8(uVar6,0x2ccaeb50);
    iVar9 = FUN_0c81e0f4();
    if (*(char *)(iVar9 + 0x20) == '\0') {
      func_0x0c597290(uVar6,5,0);
    }
    else {
      func_0x0c597290(uVar6,5,0,0xffffffec);
    }
    func_0x0c596cf0(uVar6,2);
    func_0x0c596cf0(uVar6,0x40000);
    (*(code *)0x2c6c0d)(uVar6,0xc819621,7,0);
    return;
  }
  piVar4 = (int *)FUN_0c81e0f4();
  iVar9 = *piVar4;
  if (iVar9 != 0) {
    iVar5 = FUN_0c81e0f4();
    uVar8 = *(undefined4 *)(iVar5 + 8);
    func_0x0c5972e8(iVar9);
    uVar6 = func_0x0c597170(iVar9);
    FUN_0c909364(uVar6,0x20119f74,0x99,0);
    func_0x0c5966a0(uVar6,0xffffff,0);
    func_0x0c596ca0(uVar6,0);
    func_0x0c5964c0(uVar6,0x144);
    func_0x0c595b38(uVar6,1,0);
    func_0x0c597290(uVar6,2,0,0x18);
    func_0x0c595c20(uVar6,uVar8);
    uVar8 = func_0x0c597170(iVar9);
    FUN_0c909364(uVar8,0x20119f74,0xff,0);
    func_0x0c5966a0(uVar8,0xffffff,0);
    func_0x0c596ca0(uVar8,0);
    func_0x0c5964c0(uVar8,0x144);
    func_0x0c595b38(uVar8,1,0);
    func_0x0c595c20(uVar8,0x2ccaef40);
    func_0x0c596ac8(uVar8,uVar6,0xe,0,0xc);
    FUN_0c819884(iVar9);
    if ((*(char *)(param_1 + 0x1e8) == '\0') || (iVar9 = FUN_0c20010c(), iVar9 == 0)) {
      cVar1 = *(char *)(param_1 + 0x1ee);
    }
    else {
      uVar6 = FUN_0ca9d318(*(undefined2 *)(param_1 + 0x1ec));
      FUN_0c1ffaf8(uVar6,iVar9,0x2cbd5034);
      (**(code **)(iRam200eb21c + 0xa8))(0x2cc44488,0x2cc93834,iVar9);
      FUN_0c1feff0(iVar9);
      cVar1 = *(char *)(param_1 + 0x1ee);
    }
    if (cVar1 != '\0') {
      iVar9 = 0;
      iVar5 = 0x2cdec240;
      do {
        iVar7 = func_0x0c597140(*(undefined4 *)(param_1 + 0x1f0),*(undefined4 *)(iVar5 + 4));
        iVar5 = iVar5 + 0xc;
        if (iVar7 == 0) {
          uVar2 = *(undefined2 *)(iVar9 * 0xc + 0x2cdec248);
          if (iRam2011535c != 0) {
            uRam20115350 = 0;
            func_0x0c596ec8();
            iRam2011535c = 0;
          }
          iRam2011535c = func_0x0c596ed8(&UNK_0c81dc19,500,uVar2);
          return;
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 != 0xf);
    }
    return;
  }
  FUN_0ca4ef40(3,0,0x2ccae818,0x2ccc1534,0x2cdec21c);
  return;
}


