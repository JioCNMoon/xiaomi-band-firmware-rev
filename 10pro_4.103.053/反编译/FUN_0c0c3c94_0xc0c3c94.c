// FUN_0c0c3c94 @ 0xc0c3c94  (thumb)

void FUN_0c0c3c94(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 * 4 + 0x200a3850);
  uVar1 = *(uint *)(iVar2 + 0x1c);
  if (param_2 == 0) {
    uVar1 = uVar1 & 0xfffffffe;
  }
  else {
    uVar1 = uVar1 | 1;
  }
  *(uint *)(iVar2 + 0x1c) = uVar1;
  return;
}


