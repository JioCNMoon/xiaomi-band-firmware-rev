// FUN_0c12f1b4 @ 0xc12f1b4  (thumb)

undefined4 FUN_0c12f1b4(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if (param_1 != 0) {
    iVar1 = func_0x0c434888();
    iVar2 = FUN_0c0667be(param_1,0x2c656698);
    if (iVar1 != iVar2) {
      return 1;
    }
    if (-1 < param_2 << 0x14) {
      iVar1 = FUN_0c0667a4(param_1,0x20,param_3,param_2 << 0x14,param_4);
      if (iVar1 == 0) {
        return 0;
      }
      return 1;
    }
  }
  return 0;
}


