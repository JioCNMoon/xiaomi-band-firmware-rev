// FUN_0c8186cc @ 0xc8186cc  (thumb)

void FUN_0c8186cc(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  
  piVar1 = (int *)FUN_0c81e0f4();
  iVar5 = *piVar1;
  if (iVar5 != 0) {
    iVar2 = FUN_0c81e0f4();
    uVar4 = *(undefined4 *)(iVar2 + 8);
    func_0x0c5972e8(iVar5);
    uVar3 = func_0x0c597170(iVar5);
    FUN_0c909364(uVar3,0x20119f74,0x99,0);
    func_0x0c5966a0(uVar3,0xffffff,0);
    func_0x0c596ca0(uVar3,0);
    func_0x0c5964c0(uVar3,0x144);
    func_0x0c595b38(uVar3,2,0);
    func_0x0c597290(uVar3,2,0,0x18);
    func_0x0c595c20(uVar3,uVar4);
    uVar4 = func_0x0c597170(iVar5);
    FUN_0c909364(uVar4,0x20119f74,0xff,0);
    func_0x0c5966a0(uVar4,0xffffff,0);
    func_0x0c596868(uVar4,0xff,0);
    func_0x0c596ca0(uVar4,0);
    func_0x0c5964c0(uVar4,0x144);
    func_0x0c595b38(uVar4,2,0);
    func_0x0c596ac8(uVar4,uVar3,0xe,0,0xc);
    if (param_1 == 0) {
      uVar3 = FUN_0ca41974(0x2ccae6c4);
      func_0x0c595c20(uVar4,uVar3);
    }
    else {
      uVar3 = FUN_0ca41974(0x2ccae6b8);
      func_0x0c595c20(uVar4,uVar3);
    }
    iVar2 = FUN_0c81e0f4();
    iVar2 = *(int *)(iVar2 + 4);
    if (iVar2 != 0) {
      (**(code **)(iVar2 + 0x38))(iVar2,1);
    }
    uVar3 = func_0x0c5965a8(iVar5);
    func_0x0c596cf0(uVar3,0x40000);
    func_0x0c5963e8(uVar3,0x2ccaeb24);
    func_0x0c597290(uVar3,5,0,3);
    uVar3 = func_0x0c5965a8(iVar5);
    func_0x0c5963e8(uVar3,0x2ccaeb50);
    iVar5 = FUN_0c81e0f4();
    if (*(char *)(iVar5 + 0x20) == '\0') {
      func_0x0c597290(uVar3,5,0);
    }
    else {
      func_0x0c597290(uVar3,5,0,0xffffffec);
    }
    func_0x0c596cf0(uVar3,2);
    func_0x0c596cf0(uVar3,0x40000);
    (*(code *)0x2c6c0d)(uVar3,&UNK_0c819621,7,0);
    return;
  }
  return;
}


