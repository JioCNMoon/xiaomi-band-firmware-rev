//  @ 0xc242a36  (thumb)

void FUN_0c242a36(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uRam200cc0a2 = (undefined1)param_3;
  uRam200cc194 = param_2;
  func_0x0c06b0e8(6,0x2c6a9b31,0x2c6923b3,0x2c6ab65e,param_3);
  iRam200cc0b4 = func_0x0c1f0478(param_2);
  func_0x0c1bafe2(iRam200cc0b4,2,0,0x82);
  if (*(short *)(iRam200cc0b4 + 0x2c) == 0) {
    uVar3 = 0x100;
  }
  else {
    uVar3 = 0x3c00 / (int)*(short *)(iRam200cc0b4 + 0x2c) & 0xffff;
  }
  func_0x0c1def2c(iRam200cc0b4,uVar3);
  func_0x0c1f041c(iRam200cc0b4);
  if (iRam200cc478 == 0) {
    iRam200cc478 = func_0x0c3cce60(0xe0000006,0x2c6a9b56);
  }
  func_0x0c3ce890(iRam200cc478);
  uVar1 = func_0x0c1debbc(param_2);
  func_0x0c2eee14(uVar1,0x200c90a0,0xff,0);
  func_0x0c1b913a(uVar1,0x16e);
  uVar2 = func_0x0c0645e0(0x2c6a9b65);
  func_0x0c1e3e08(uVar1,uVar2);
  func_0x0c1c308a(uVar1,2,0);
  func_0x0c1bafe2(uVar1,2,0,0xd0);
  if (iRam200cc424 == 0) {
    iRam200cc424 = func_0x0c1da288(&UNK_0c2bf879,1000);
  }
  return;
}


