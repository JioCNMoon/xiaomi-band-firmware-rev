//  @ 0xc2493b0  (thumb)

void FUN_0c2493b0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined1 auStack_4c [4];
  undefined *puStack_48;
  undefined *puStack_38;
  undefined1 auStack_34 [16];
  undefined *puStack_24;
  
  func_0x0c4349c0(auStack_4c,0,0x14);
  uStack_54 = 0x520000;
  uStack_50 = 0x2c6ac505;
  puStack_48 = &UNK_0c373b3d;
  func_0x0c46aa64(&uStack_54);
  (*(code *)*puRam200a1d40)(param_1,0);
  uRam200cc894 = param_2;
  iRam200cc8a8 = func_0x0c3be6a0(param_2);
  uRam200cc89c = func_0x0c3be6a0(param_2);
  if (iRam200cc8a8 != 0) {
    func_0x0c1c2784();
    iRam200cc8a8 = func_0x0c3be6a0(uRam200cc894);
  }
  func_0x0c1bba44(uRam200cc89c,1);
  func_0x0c1bbaba(iRam200cc8a8,1);
  uVar2 = func_0x0c1f1d6c(iRam200cc8a8,0x200a4f54);
  func_0x0c4349c0(auStack_34,0);
  puStack_38 = &UNK_0c2c92fd;
  puStack_24 = &UNK_0c2cb19d;
  uVar3 = func_0x0c0645e0(0x2c6ac52a);
  func_0x0c1f4f60(uVar2,5,0,uVar3,0,&puStack_38,2);
  if (iRam200cc8a0 == 0) {
    iRam200cc8a0 = func_0x0c1f0478(uRam200cc89c);
  }
  func_0x0c1bc8b8(iRam200cc8a0,uRam200cc89c,2,0,0xb5);
  if (*(short *)(iRam200cc8a0 + 0x2c) != 0) {
    func_0x0c1def2c(iRam200cc8a0,0x3c00 / (int)*(short *)(iRam200cc8a0 + 0x2c) & 0xffff);
  }
  func_0x0c1efff6(iRam200cc8a0);
  if (iRam200cc8a4 == 0) {
    iRam200cc8a4 = func_0x0c1debbc(uRam200cc89c);
  }
  func_0x0c433730(iRam200cc8a4);
  func_0x0c1baf58(iRam200cc8a4,0x130,0x27d1);
  func_0x0c1c308a(iRam200cc8a4,2,0);
  iVar1 = iRam200cc8a4;
  uVar2 = func_0x0c0645e0(0x2c6ac547);
  func_0x0c1e3e08(iVar1,uVar2);
  func_0x0c2eee14(iRam200cc8a4,0x200c9c9c,0xe5,0);
  func_0x0c1c303a(iRam200cc8a4,0xffaaaaaa,0);
  func_0x0c1e44d8(iRam200cc8a4,0);
  func_0x0c1bc8b8(iRam200cc8a4,iRam200cc8a0,0xe,0,10);
  uRam200cc8ac = func_0x0c1bf09c(uRam200cc894);
  func_0x0c2f3a00();
  func_0x0c1bba44(uRam200cc8ac,1);
  return;
}


