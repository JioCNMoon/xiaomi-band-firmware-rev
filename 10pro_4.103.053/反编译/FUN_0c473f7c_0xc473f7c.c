// FUN_0c473f7c @ 0xc473f7c  (thumb)

undefined4 * FUN_0c473f7c(undefined4 *param_1)

{
  undefined4 uVar1;
  
  FUN_0c439be0();
  uVar1 = uRam2cd0f1e4;
  *param_1 = 0x2cdaf2ec;
  *(undefined4 *)((int)param_1 + 0xad) = uVar1;
  *(undefined1 *)((int)param_1 + 0xa9) = 0;
  *(undefined1 *)(param_1 + 0x2b) = 8;
  *(undefined1 *)((int)param_1 + 0xb1) = 0;
  param_1[0x30] = 0;
  uVar1 = FUN_0c4ac3a0(0x2cc1bf54);
  param_1[0x2e] = uVar1;
  uVar1 = FUN_0c4ac3a0(0x2cc1bf5c);
  param_1[0x2f] = uVar1;
  return param_1;
}


