// FUN_0c002958 @ 0xc002958  (thumb)

void FUN_0c002958(int param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 * 4 + 0x2007fa20);
  *(uint *)(iVar1 + 4) = (param_2 & 0x1fff) << 0xc | *(uint *)(iVar1 + 4) & 0xfe000fff;
  return;
}


