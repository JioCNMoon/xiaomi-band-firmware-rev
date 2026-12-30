// FUN_0c356dc4 @ 0xc356dc4  (thumb)

bool FUN_0c356dc4(int param_1,int *param_2)

{
  uint uVar1;
  
  uVar1 = param_2[1] - *param_2;
  if (0xc < uVar1) {
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)*param_2;
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(*param_2 + 8);
    *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(*param_2 + 4);
    *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(*param_2 + 0xc);
  }
  else {
    FUN_0c06b0e8(4,0x2c70aaf1,0x2c67b27d,0x2c6e0a58,(int)uVar1 >> 2);
  }
  return 0xc < uVar1;
}


