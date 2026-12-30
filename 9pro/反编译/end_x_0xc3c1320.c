// end_x @ 0xc3c1320  (thumb)

void end_x(undefined4 param_1,int param_2)

{
  FUN_0c066740(param_2 + 0x24,0xc);
  FUN_0c1d920c(param_2 + 0x3c);
  *(undefined4 *)(param_2 + 0x58) = 0x10046;
  *(undefined4 *)(param_2 + 0x5c) = 0x6a0004;
  *(undefined4 *)(param_2 + 0x60) = 0x6b;
  FUN_0c066740(param_2 + 0x44,0x14);
  *(int *)(param_2 + 0x44) = param_2 + 0x58;
  *(undefined **)(param_2 + 0x4c) = &UNK_0c258359;
  *(undefined4 *)(param_2 + 0x50) = 100;
  *(undefined4 *)(param_2 + 0x54) = 0;
  *(undefined4 *)(param_2 + 0x48) = 0;
  FUN_0c1d9f30(param_2 + 0x3c,param_2 + 0x44);
  *(byte *)(param_2 + 100) = *(byte *)(param_2 + 100) & 0xfe;
  return;
}


