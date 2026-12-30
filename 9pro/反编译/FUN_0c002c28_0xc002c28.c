// FUN_0c002c28 @ 0xc002c28  (thumb)

void FUN_0c002c28(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 * 4 + 0x2007fa20);
  uVar1 = *(uint *)(iVar2 + 0x14);
  if (param_2 == 0) {
    uVar1 = uVar1 & 0xfffffff7;
  }
  else {
    uVar1 = uVar1 | 8;
  }
  *(uint *)(iVar2 + 0x14) = uVar1;
  return;
}


