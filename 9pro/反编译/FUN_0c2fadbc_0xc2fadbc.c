// FUN_0c2fadbc @ 0xc2fadbc  (thumb)

void FUN_0c2fadbc(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  puVar1 = param_1;
  if (param_1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)FUN_0c064b8a(0x2c6f0522,0xe4,0,param_4,param_4);
  }
  if (puVar1[3] != 0) {
    FUN_0c072184();
  }
  *(undefined1 *)((int)param_1 + 0xb) = 0;
  *param_1 = 0;
  puVar1 = param_1;
  if (puRam20096b40 != (undefined4 *)0x0) {
    *puRam20096b44 = param_1;
    puVar1 = puRam20096b40;
  }
  puRam20096b40 = puVar1;
  puRam20096b44 = param_1;
  FUN_0c03caf8(0x20096b34);
  return;
}


