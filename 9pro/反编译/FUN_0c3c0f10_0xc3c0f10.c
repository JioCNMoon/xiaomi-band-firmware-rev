// FUN_0c3c0f10 @ 0xc3c0f10  (thumb)

void FUN_0c3c0f10(undefined4 param_1,int param_2)

{
  if (cRam200d6ad1 == '\0') {
    cRam200d6ad1 = '\x01';
    FUN_0c1d920c(0x200d6ae4);
  }
  FUN_0c1d9e5e(0x200d6ae4,0);
  FUN_0c1d9e88(0x200d6ae4,0);
  FUN_0c1d9e96(0x200d6ae4,0);
  FUN_0c1d284c(0x200d6ae4,0);
  *(uint *)(param_2 + 0x1c) = *(uint *)(param_2 + 0x1c) & 0xfffffffd;
  FUN_0c1c2d28(param_2,0x200d6ae4,0);
  *(undefined2 *)(param_2 + 0x24) = 0x100;
  FUN_0c066740(param_2 + 0x38,0x80);
  return;
}


