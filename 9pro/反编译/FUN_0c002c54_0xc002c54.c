// FUN_0c002c54 @ 0xc002c54  (thumb)

void FUN_0c002c54(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 * 4 + 0x2007fa20);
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


