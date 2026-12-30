// FUN_0c219cf0 @ 0xc219cf0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c219cf0(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c217df4(0x200cae6c);
  if (iVar1 == 0) {
    iVar1 = FUN_0c217df4(0x200cac94);
    if (iVar1 == 0) {
      iVar1 = FUN_0c217df4(0x200cadc4);
      uVar2 = _FUN_0c219d6c;
      if (iVar1 != 0) goto LAB_0c219d04;
      iVar1 = FUN_0c217df4(0x200cae1c);
      if (iVar1 == 0) {
        return;
      }
      uVar2 = 0x2c69a841;
    }
    else {
      uVar2 = 0x2c69a7ff;
    }
    FUN_0c06b0e8(6,uVar2,0x2c69a75b,0x2c69bb3d);
  }
  else {
    uVar2 = 0x2c69a7e0;
LAB_0c219d04:
    FUN_0c06b0e8(6,uVar2,0x2c69a75b,0x2c69bb3d);
  }
  FUN_0c1ba14c(0);
  return;
}


