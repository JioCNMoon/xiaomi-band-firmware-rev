// FUN_0c33baa8 @ 0xc33baa8  (thumb)

undefined4 FUN_0c33baa8(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 in_r3;
  
  iVar1 = FUN_0c338dc8();
  if (iVar1 != 0) {
    if (iRam200d4eac == 0) {
      uVar2 = 0x100;
    }
    else {
      uVar2 = FUN_0c4269c0();
    }
    iVar1 = FUN_0c323d18(uVar2);
    if (iVar1 == 0) {
      return 0;
    }
    iVar3 = FUN_0c3413d0(3);
    if (iVar3 != 0) {
      FUN_0c06b0e8(3,0x2c6f94d0,0x2c6fcd92,iVar1,in_r3);
    }
  }
  return 0xffffffff;
}


