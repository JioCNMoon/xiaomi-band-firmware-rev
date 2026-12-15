// FUN_0c3f9374 @ 0xc3f9374  (thumb)

undefined4 * FUN_0c3f9374(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined1 uVar2;
  
  FUN_0c439be0();
  *param_1 = 0x2cdaab64;
  param_1[0x2d] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  uVar2 = uRam2cc1bf28;
  uVar1 = uRam2cc1bf24;
  *(undefined4 *)((int)param_1 + 0xb9) = uRam2cc1bf20;
  *(undefined1 *)(param_1 + 0x2e) = 0x12;
  *(undefined4 *)((int)param_1 + 0xbd) = uVar1;
  *(undefined1 *)((int)param_1 + 0xc1) = uVar2;
  *(undefined1 *)((int)param_1 + 0xc2) = 0;
  return param_1;
}


