// FUN_0c927940 @ 0xc927940  (thumb)

undefined4 * FUN_0c927940(undefined4 *param_1)

{
  undefined4 uVar1;
  
  FUN_0c8cb924();
  uVar1 = uRam2cc2a1d8;
  *param_1 = 0x2cdb5038;
  *(undefined4 *)((int)param_1 + 0x25d) = uVar1;
  *(undefined1 *)((int)param_1 + 0x259) = 0;
  *(undefined1 *)(param_1 + 0x97) = 8;
  *(undefined1 *)((int)param_1 + 0x261) = 0;
  param_1[0x9c] = 0;
  uVar1 = FUN_0c9704d8(0x2cca6800);
  param_1[0x9a] = uVar1;
  uVar1 = FUN_0c9704d8(0x2cca6808);
  param_1[0x9b] = uVar1;
  return param_1;
}


