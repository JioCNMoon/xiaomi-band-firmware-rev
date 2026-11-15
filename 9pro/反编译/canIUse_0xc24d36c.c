// canIUse @ 0xc24d36c  (thumb)

void canIUse(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined *puStack_38;
  undefined1 auStack_34 [16];
  undefined *puStack_24;
  
  iVar4 = 0;
  piVar2 = (int *)(iRam200cc85c + 4);
  while ((iVar4 < *(int *)(param_1 + 0xc) &&
         (piVar2 = piVar2 + 1, *(int *)(param_1 + 4) != *(int *)(*piVar2 + 0x60)))) {
    iVar4 = iVar4 + 1;
  }
  uVar3 = (uint)bRam200cc785;
  func_0x0c06b0e8(6,0x2c6ac7f7,0x2c6ba2a4,0x2c6ad969,iVar4,uVar3);
  if (iVar4 == 0) {
    func_0x0c3b466c(0x160017,0,1);
    bRam200cc785 = 0;
    func_0x0c068350(&puStack_38,4,0x2c7af0ac,0);
    func_0x0c06b0e8(4,0x2c6acf95,0x2c6ba2a4,0x2c6ad969,0,uVar3);
    iVar4 = func_0x0c417d3a(0x2c6acfaf,&puStack_38);
    if (iVar4 != 0) {
      func_0x0c06b0e8(3,0x2c6acfc0,0x2c6ba2a4,0x2c6ad969,0x2c6acfaf,iVar4);
    }
    FUN_0c24d2b4();
  }
  else {
    if (iRam200ccaec != 0) {
      func_0x0c1c2784();
      iRam200ccaec = func_0x0c3be6a0(uRam200cc8f8);
    }
    func_0x0c1bba44(uRam200ccb2c,1);
    func_0x0c1bbaba(iRam200ccaec,1);
    uVar1 = func_0x0c1f1d60(iRam200ccaec,0x200a6180);
    func_0x0c4349c0(auStack_34,0,0x24);
    puStack_38 = &UNK_0c2cd351;
    puStack_24 = &UNK_0c2cd221;
    func_0x0c1f4f60(uVar1,5,0,uRam200ccb24,0,&puStack_38,2);
  }
  return;
}


