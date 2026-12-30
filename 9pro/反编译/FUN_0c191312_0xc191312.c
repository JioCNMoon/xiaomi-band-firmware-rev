// FUN_0c191312 @ 0xc191312  (thumb)

void FUN_0c191312(int param_1)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x5b4) = *(undefined4 *)(param_1 + 0x554);
  *(byte *)(param_1 + 0x5b8) = *(byte *)(param_1 + 0x55a) & 0x7f | *(char *)(param_1 + 0x559) << 7;
  iVar1 = FUN_0c2ff076(*(undefined4 *)(param_1 + 8),param_1 + 0x5b0,9,
                       *(undefined4 *)(param_1 + 0x54c),*(undefined4 *)(param_1 + 0x548),
                       *(undefined4 *)(param_1 + 0x54c));
  if (iVar1 != 9) {
    init_code_time_period();
  }
  return;
}


