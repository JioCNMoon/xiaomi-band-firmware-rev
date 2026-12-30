// FUN_0c002d9c @ 0xc002d9c  (thumb)

void FUN_0c002d9c(int param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 * 4 + 0x2007fa20);
  *(uint *)(iVar1 + 0x34) = (param_2 & 0xf) << 0x12 | *(uint *)(iVar1 + 0x34) & 0xffc3ffff;
  return;
}


