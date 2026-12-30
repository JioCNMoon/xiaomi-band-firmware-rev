// FUN_0c5d9238 @ 0xc5d9238  (thumb)

void FUN_0c5d9238(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (iRam20122c90 != 0) {
    FUN_0c5d8960();
    return;
  }
  uVar1 = FUN_0c9a7244();
  uVar2 = FUN_0c125c38(uRam2cd1a5f8);
  FUN_0c40a6c4(uVar1,uVar2,0,0,0);
  iRam20122c90 = func_0x0c4c81e0(uVar1,0);
  chartDataSetsParse();
  func_0x0c4c83f8(iRam20122c90,0,0);
  func_0x0c4c8420(iRam20122c90,0x150);
  func_0x0c4c80e8(iRam20122c90,0x200007d1);
  func_0x0c4c91b0(iRam20122c90,2);
  func_0x0c4c93c0(iRam20122c90,0x6e,0);
  uVar1 = iRam20122c90;
  func_0x0c4c8248(iRam20122c90,5,0);
  func_0x0c4c8ff0(uVar1,5,0);
  uVar1 = iRam20122c90;
  func_0x0c4c89c0(iRam20122c90,5,0);
  func_0x0c4c7c60(uVar1,5,0);
  func_0x0c4c90f8(iRam20122c90,4,0);
  func_0x0c4c94f8(iRam20122c90,2,0);
  func_0x0c4c7fb8(iRam20122c90,1,0);
  FUN_0c5d8960();
  return;
}


