// FUN_0c004450 @ 0xc004450  (thumb)

void FUN_0c004450(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 * 4 + 0x2009d8f0);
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


