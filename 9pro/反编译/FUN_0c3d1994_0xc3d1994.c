// FUN_0c3d1994 @ 0xc3d1994  (thumb)

void FUN_0c3d1994(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0c1bba44(param_2,0x4000,param_3,param_4,param_4);
  *(uint *)(param_2 + 0x1c) = *(uint *)(param_2 + 0x1c) & 0xfffffffd;
  FUN_0c1bba44(*(undefined4 *)(param_2 + 4),0x80000);
  return;
}


