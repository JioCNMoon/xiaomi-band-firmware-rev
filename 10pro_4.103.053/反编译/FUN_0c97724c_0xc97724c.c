// FUN_0c97724c @ 0xc97724c  (thumb)

undefined4 FUN_0c97724c(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  
  if (param_1 != 0) {
    FUN_0c9735a8(param_2,param_3,param_1);
    uVar2 = 0;
    param_1 = param_1 + 6;
    do {
      uVar1 = uVar2 & 0xff;
      uVar2 = uVar2 + 1;
      FUN_0c97365c(param_2,param_3,uVar1,param_1);
      param_1 = param_1 + 10;
    } while (uVar2 != 8);
    return 0x2000000;
  }
  return 0x2000001;
}


