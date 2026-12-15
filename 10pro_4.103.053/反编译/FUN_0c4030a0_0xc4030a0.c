// FUN_0c4030a0 @ 0xc4030a0  (thumb)

undefined4 * FUN_0c4030a0(undefined4 *param_1)

{
  undefined4 uVar1;
  
  FUN_0c439be0();
  uVar1 = uRam2cd0f1e4;
  *param_1 = 0x2cdab464;
  *(undefined1 *)(param_1 + 0x2b) = 8;
  *(undefined1 *)(param_1 + 0x36) = 8;
  *(undefined4 *)((int)param_1 + 0xad) = uVar1;
  *(undefined4 *)((int)param_1 + 0xd9) = uVar1;
  *(undefined1 *)((int)param_1 + 0xb1) = 0;
  param_1[0x35] = 0;
  *(undefined1 *)((int)param_1 + 0xdd) = 0;
  uVar1 = FUN_0c4ac3a0(0x2cc1bf54);
  param_1[0x2e] = uVar1;
  uVar1 = FUN_0c4ac3a0(0x2cc1bf5c);
  *(undefined8 *)(param_1 + 0x30) = 0x100000001;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x2f] = uVar1;
  *(undefined2 *)(param_1 + 0x34) = 3;
  return param_1;
}


