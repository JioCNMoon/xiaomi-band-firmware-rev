// FUN_0c002f18 @ 0xc002f18  (thumb)

void FUN_0c002f18(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 * 4 + 0x2007fa20);
  uVar1 = *(uint *)(iVar2 + 0x204);
  if (param_2 == 0) {
    uVar1 = uVar1 & 0xffdfffff;
  }
  else {
    uVar1 = uVar1 | 0x200000;
  }
  *(uint *)(iVar2 + 0x204) = uVar1;
  return;
}


