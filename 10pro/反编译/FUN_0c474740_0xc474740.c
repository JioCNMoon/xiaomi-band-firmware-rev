// FUN_0c474740 @ 0xc474740  (thumb)

undefined4 FUN_0c474740(void)

{
  undefined4 uVar1;
  code *pcVar2;
  
  FUN_0c130d20(6,0x2cba1694,0x2cba0f00,0x2cd228ec);
  if (bRam200d12c4 == 3) {
    uVar1 = FUN_0c47341c();
    if (iRam20111334 != 0) {
      pcVar2 = *(code **)((uint)bRam200d12c4 * 0xc + 0x2cd22980);
      if (pcVar2 != (code *)0x0) {
        (*pcVar2)();
      }
      FUN_0c130d20(6,0x2cba1670,0x2cba0f00,0x2cd2283c,1);
      bRam200d12c4 = 1;
      FUN_0c475034(uVar1);
      return 1;
    }
    FUN_0c130d20(3,0x2cba16b8,0x2cba0f00,0x2cd2283c,0);
  }
  return 1;
}


