// FUN_0c1ef0ac @ 0xc1ef0ac  (thumb)

undefined4 FUN_0c1ef0ac(void)

{
  int iVar1;
  undefined4 uVar2;
  
  if (iRam200fe6ec == 0) {
LAB_0c1ef0f6:
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = FUN_0c1daf18();
    if (iVar1 != 0) {
      uVar2 = FUN_0c1daf68();
      iVar1 = FUN_0c347bf4(0x200fe6e4,uVar2);
      if (iVar1 == 0) goto LAB_0c1ef0f6;
    }
    uVar2 = FUN_0c347c5c(0x200fe6e4);
    FUN_0ca4ef40(6,0,0x2cbd1814,0x2cbcb8a4,0x2ccbe0f8,0x2cd7b370,uVar2);
    uVar2 = FUN_0c34f608(iRam200fe6ec,0x200fe6e4);
  }
  return uVar2;
}


