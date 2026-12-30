// FUN_0c0009ac @ 0xc0009ac  (thumb)

void FUN_0c0009ac(undefined4 param_1,int param_2,undefined4 param_3,uint param_4)

{
  *(uint *)(param_2 + 0xc0) = param_4 | 0x440000;
  *(uint *)(param_2 + 0xc0) = *(uint *)(param_2 + 0xc0) & 0xffffff;
  return;
}


