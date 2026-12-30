// FUN_0c2fbd5c @ 0xc2fbd5c  (thumb)

void FUN_0c2fbd5c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  puVar1 = param_1;
  if (param_1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)FUN_0c064b8a(0x2c6f0544,0x124,0,param_4,param_4);
  }
  if (puVar1[0x21] != 0) {
    FUN_0c072184();
  }
  *param_1 = 0;
  puVar1 = param_1;
  if (puRam20097354 != (undefined4 *)0x0) {
    *puRam20097358 = param_1;
    puVar1 = puRam20097354;
  }
  puRam20097354 = puVar1;
  puRam20097358 = param_1;
  FUN_0c03caf8(0x20097348);
  return;
}


