// FUN_0c002ca8 @ 0xc002ca8  (thumb)

void FUN_0c002ca8(int param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 * 4 + 0x2007fa20);
  *(uint *)(iVar1 + 0x1c) = (param_2 & 0x1f) << 4 | *(uint *)(iVar1 + 0x1c) & 0xfffffe0f;
  return;
}


