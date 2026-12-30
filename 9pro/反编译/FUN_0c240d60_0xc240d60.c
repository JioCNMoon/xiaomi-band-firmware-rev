// FUN_0c240d60 @ 0xc240d60  (thumb)

void FUN_0c240d60(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  if (*(char *)(param_2 + 0x37) == '\0') {
    FUN_0c06b0e8(6,0x2c6a917d,0x2c6a600e,0x2c6abbf0,param_3);
    iVar1 = FUN_0c437300(uRam200c8d8c,param_3);
    if (iVar1 != 0) {
      FUN_0c240aa8(param_3);
      FUN_0c2408ac(0x200cbff8,1);
      uRam200cc038 = 0;
    }
    FUN_0c240d08(param_2,param_1);
    FUN_0c070790(param_3);
  }
  return;
}


