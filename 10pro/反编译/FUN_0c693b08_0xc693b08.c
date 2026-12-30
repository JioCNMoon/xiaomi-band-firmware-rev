// FUN_0c693b08 @ 0xc693b08  (thumb)

undefined4 FUN_0c693b08(int param_1,undefined2 param_2,undefined4 param_3,undefined2 param_4)

{
  int unaff_r4;
  
  *(undefined2 *)(param_1 + 0x90) = param_4;
  *(undefined4 *)(param_1 + 0xc) = 0x10000;
  *(undefined2 *)(param_1 + 0x92) = param_2;
  FUN_0c693aa4(param_1 + 0x94);
  FUN_0c693aa4(unaff_r4 + 0xcc);
  return 0;
}


