// FUN_0c239de4 @ 0xc239de4  (thumb)

void FUN_0c239de4(int param_1,int param_2,undefined4 param_3)

{
  if (iRam200cbd0c == 0) {
    iRam200cbd0c = bg_grad_stop(0x310001,&UNK_0c2b97b5,param_2);
  }
  uRam200cbd68 = 0;
  uRam200cbd6c = 0;
  uRam200cbd60 = 0;
  uRam200cbd62 = 0;
  uRam200cbd64 = 0x24;
  uRam200cbd70 = param_3;
  *(undefined4 *)(param_2 + 0x10) = 0x200cbd58;
  *(undefined4 *)(param_1 + 0x38) = 0x200cbd58;
  iRam200cbd58 = param_1;
  iRam200cbd5c = param_2;
  deviceType();
  return;
}


