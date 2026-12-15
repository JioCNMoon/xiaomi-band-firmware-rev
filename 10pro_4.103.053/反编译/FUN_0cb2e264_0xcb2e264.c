// FUN_0cb2e264 @ 0xcb2e264  (thumb)

undefined4 FUN_0cb2e264(undefined4 param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uStack_98;
  undefined1 auStack_94 [132];
  
  func_0x0cbbb510(auStack_94,0,0x84);
  uStack_98 = 0x84;
  iVar1 = FUN_0cb367d8(8,auStack_94,&uStack_98);
  if (iVar1 == 0) {
    if (uStack_98 < param_2) {
      func_0x0cbbb0c0(param_1,auStack_94);
      uVar3 = 0;
    }
    else {
      FUN_0cb2a138(0x2cd178b0,0x2cd11cc8,0x2cd17684,0x2ce961f8,0x5a);
      uVar3 = 0xf;
    }
  }
  else {
    uVar2 = func_0x0cbbb1f8(0x2014b814);
    if (uVar2 < param_2) {
      FUN_0cb2a138(0x2cd178ec,0x2cbbff2c,0x2cd17684,0x2ce961f8,0x54,iVar1);
      func_0x0cbbb0c0(param_1,0x2014b814);
      uVar3 = 0;
    }
    else {
      FUN_0cb2a138(0x2cd178b0,0x2cd11cc8,0x2cd17684,0x2ce961f8,0x51);
      uVar3 = 2;
    }
  }
  return uVar3;
}


