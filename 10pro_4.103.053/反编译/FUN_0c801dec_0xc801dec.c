// FUN_0c801dec @ 0xc801dec  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c801dec(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uStack_1c;
  
  if (iRam2011411c == 0) {
    FUN_0ca4ef40(3,0,0x2cc6ecc0,0x2cc85440,0x2cdea5fc);
    return;
  }
  if (*(int *)(iRam2011411c + 4) != 0) {
    func_0x0c597748();
  }
  iVar5 = iRam2011411c;
  *(undefined4 *)(iRam2011411c + 4) = 0;
  uVar2 = FUN_0c89e6c8(param_1);
  *(undefined4 *)(iVar5 + 4) = uVar2;
  FUN_0c8ab450(param_1,1);
  iVar5 = iRam2011411c;
  if (iRam2011411c == 0) {
    FUN_0ca4ef40(3,0,0x2cc6ecc0,0x2cc85440,0x2cdea6c4);
  }
  else {
    *(undefined1 *)(iRam2011411c + 0xbc) = 0;
    *(undefined1 *)(iVar5 + 0xe2) = 0;
  }
  func_0x0c5966b0(0,&UNK_0c802fb1);
  FUN_0c800c9c(*(undefined4 *)(iRam2011411c + 4));
  uVar2 = FUN_0c8753e0(*(undefined4 *)(iRam2011411c + 4));
  *(undefined4 *)(iRam2011411c + 8) = uVar2;
  func_0x0c597388();
  func_0x0c596248(uVar2,0x40);
  if (cRam2011403d == '\0') {
    cRam2011403d = '\x01';
    func_0x0c5960a0(0x2011404c);
    func_0x0c597358(0x2011404c,0x20);
    func_0x0c597088(0x2011404c,0);
    func_0x0c596de0(0x2011404c,0);
    func_0x0c5960a0(0x20114040);
    func_0x0c597358(0x20114040,0x20);
    func_0x0c597088(0x20114040,0x4c);
    func_0x0c596de0(0x20114040,0xffffff);
  }
  func_0x0c596930(uVar2,0x2011404c,0);
  func_0x0c596930(uVar2,0x20114040,0x20);
  func_0x0c596ac8(uVar2,*(undefined4 *)(iRam2011411c + 4),1,0xf6,0x18c);
  FUN_0c875458(uVar2,0x2cc88710);
  uRam201140fc = uVar2;
  func_0x0c595e50(uVar2,&UNK_0c802d45,7,0);
  func_0x0c595e50(uVar2,&UNK_0c802d45,1,0);
  func_0x0c595e50(uVar2,&UNK_0c802d45,8,0);
  func_0x0c596cf0(uVar2,1);
  iVar5 = iRam2011411c;
  uVar2 = func_0x0c5965a8(*(undefined4 *)(iRam2011411c + 4));
  iVar1 = iRam2011411c;
  *(undefined4 *)(iVar5 + 0x10) = uVar2;
  func_0x0c596248(*(undefined4 *)(iVar1 + 0x10),0x20);
  iVar5 = iRam2011411c;
  uVar2 = func_0x0c5965a8(*(undefined4 *)(iRam2011411c + 4));
  iVar1 = iRam2011411c;
  *(undefined4 *)(iVar5 + 0x14) = uVar2;
  func_0x0c596248(*(undefined4 *)(iVar1 + 0x14),0x20);
  iVar5 = iRam2011411c;
  uVar2 = func_0x0c5965a8(*(undefined4 *)(iRam2011411c + 4));
  iVar1 = iRam2011411c;
  *(undefined4 *)(iVar5 + 0x18) = uVar2;
  func_0x0c596248(*(undefined4 *)(iVar1 + 0x18),0x20);
  iVar5 = iRam2011411c;
  uVar2 = func_0x0c5965a8(*(undefined4 *)(iRam2011411c + 4));
  iVar1 = iRam2011411c;
  *(undefined4 *)(iVar5 + 0x1c) = uVar2;
  func_0x0c596248(*(undefined4 *)(iVar1 + 0x1c),0x20);
  iVar5 = iRam2011411c;
  uVar2 = func_0x0c5965a8(*(undefined4 *)(iRam2011411c + 4));
  iVar1 = iRam2011411c;
  *(undefined4 *)(iVar5 + 0x20) = uVar2;
  func_0x0c596248(*(undefined4 *)(iVar1 + 0x20),0x20);
  iVar5 = iRam2011411c;
  uVar2 = func_0x0c5965a8(*(undefined4 *)(iRam2011411c + 4));
  iVar1 = iRam2011411c;
  *(undefined4 *)(iVar5 + 0x24) = uVar2;
  func_0x0c596248(*(undefined4 *)(iVar1 + 0x24),0x20);
  FUN_0c80085c();
  uVar2 = func_0x0c597170(*(undefined4 *)(iRam2011411c + 4));
  *(undefined4 *)(iRam2011411c + 0xc) = uVar2;
  func_0x0c595b38(uVar2,2,0);
  FUN_0c909364(uVar2,0x20119f5c,0xff,0);
  func_0x0c596248(uVar2,0x118,0x200007d1);
  uVar3 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc46f54,0x2cc763c0,0);
  uVar4 = FUN_0c1ff808(uVar3,0x2cc763d4);
  iVar5 = FUN_0c200264();
  uVar6 = *_FUN_0c802110;
  if (iVar5 == 0) {
    FUN_0c1feff0(uVar3);
  }
  else {
    iVar5 = FUN_0c200248(uVar4);
    FUN_0c1feff0(uVar3);
    uVar3 = uRam2cdc3d70;
    if (iVar5 != 0) goto LAB_0c801fb0;
  }
  uVar3 = 0x2ccaa914;
LAB_0c801fb0:
  uVar3 = FUN_0ca41974(uVar3);
  iVar5 = iRam2011411c;
  *(undefined4 *)(iRam2011411c + 0x28) = uVar3;
  uVar7 = *(undefined4 *)(iVar5 + 0xc);
  uVar4 = FUN_0ca41974();
  func_0x0c595c20(uVar7,uVar4);
  uStack_1c = CONCAT13(uStack_1c._3_1_,0xaaaaaa);
  iVar5 = func_0x0c597140(uVar3,uVar6);
  if (iVar5 == 0) {
    uStack_1c = CONCAT13(uStack_1c._3_1_,0xf22424);
  }
  func_0x0c5966a0(*(undefined4 *)(iRam2011411c + 0xc),uStack_1c,0);
  func_0x0c596ca0(uVar2,3);
  func_0x0c596ac8(uVar2,*(undefined4 *)(iRam2011411c + 4),2,0,0x18);
  func_0x0c596248(*(undefined4 *)(iRam2011411c + 4),0x150,0x1e0);
  uStack_1c = uStack_1c & 0xff000000;
  FUN_0c800a9c(*(undefined4 *)(iRam2011411c + 4),uStack_1c);
  FUN_0c800328(*(undefined4 *)(iRam2011411c + 4));
  (*(code *)0x1c02cdb5)(*(undefined4 *)(iRam2011411c + 4));
  return;
}


