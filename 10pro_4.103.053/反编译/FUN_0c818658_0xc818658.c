// FUN_0c818658 @ 0xc818658  (thumb)

void FUN_0c818658(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 in_r3;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 auStack_3c [2];
  undefined4 uStack_3a;
  undefined4 uStack_34;
  
  uRam20115166 = 0;
  uRam20115165 = 0;
  if (cRam20115164 == '\0') {
    cRam20115164 = '\x01';
  }
  else {
    iVar2 = FUN_0c81e0f4();
    cVar1 = *(char *)(iVar2 + 0x17);
    iVar2 = FUN_0c8fff2c();
    if ((iVar2 != 2) || (cVar1 != '\0')) {
      return;
    }
  }
  piVar3 = (int *)FUN_0c81e0f4(0,0,0,in_r3);
  iVar2 = *piVar3;
  if (iVar2 != 0) {
    func_0x0c5972e8(iVar2);
    uVar4 = func_0x0c597170(iVar2);
    FUN_0c909364(uVar4,0x20119f74,0xff,0);
    func_0x0c5966a0(uVar4,0xffffff,0);
    func_0x0c596ca0(uVar4,0);
    uVar5 = FUN_0ca41974(0x2ccaf35c);
    func_0x0c595c20(uVar4,uVar5);
    func_0x0c597290(uVar4,9,0,0xffffffc8);
    uVar4 = FUN_0c87e950(iVar2);
    iVar2 = FUN_0c81e0f4();
    if (*(char *)(iVar2 + 0x20) == '\0') {
      func_0x0c597290(uVar4,2,0,0x16c);
    }
    else {
      func_0x0c597290(uVar4,2,0,0x158);
    }
    func_0x0c596e18(auStack_3c,0,0x24);
    uStack_44 = 0x2ccaf370;
    uStack_40 = 0x2cc88768;
    uStack_3a = 0x3c0018;
    uStack_34 = 0xffffffff;
    FUN_0c87e98c(uVar4,&uStack_44,1);
    FUN_0c87eca4(uVar4);
    return;
  }
  FUN_0ca4ef40(3,0,0x2ccae818,0x2ccc1534,0x2cdec144);
  return;
}


