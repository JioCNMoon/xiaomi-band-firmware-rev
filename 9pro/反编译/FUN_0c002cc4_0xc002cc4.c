// FUN_0c002cc4 @ 0xc002cc4  (thumb)

void FUN_0c002cc4(int param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 * 4 + 0x2007fa20);
  *(uint *)(iVar1 + 0x1c) = (param_2 & 0x1f) << 9 | *(uint *)(iVar1 + 0x1c) & 0xffffc1ff;
  return;
}


