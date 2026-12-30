// FUN_0c3bc7d4 @ 0xc3bc7d4  (thumb)

void FUN_0c3bc7d4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  
  uVar1 = *(byte *)(param_1 + 199) & 0xfffffff8;
  *(char *)(param_1 + 199) = (char)uVar1;
  if ((int)(uVar1 << 0x1c) < 0) {
    FUN_0c1d8710(param_1,&UNK_0c44229d,uVar1 << 0x1c,uVar1,param_4);
  }
  if ((int)((uint)*(byte *)(param_1 + 199) << 0x1b) < 0) {
    FUN_0c1d8710(param_1,&UNK_0c44229d);
  }
  *(byte *)(param_1 + 199) = *(byte *)(param_1 + 199) & 0xe7;
  *(undefined2 *)(param_1 + 0xc4) = 0;
  *(undefined1 *)(param_1 + 0xb5) = 0;
  *(undefined2 *)(param_1 + 0x8e) = 0;
  return;
}


