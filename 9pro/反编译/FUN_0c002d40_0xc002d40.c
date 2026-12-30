// FUN_0c002d40 @ 0xc002d40  (thumb)

void FUN_0c002d40(int param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 * 4 + 0x2007fa20);
  *(uint *)(iVar1 + 0x20) = (param_2 & 0xff) << 0x10 | *(uint *)(iVar1 + 0x20) & 0xff00ffff;
  return;
}


