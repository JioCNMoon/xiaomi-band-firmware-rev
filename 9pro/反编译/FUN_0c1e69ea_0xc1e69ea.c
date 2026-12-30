// FUN_0c1e69ea @ 0xc1e69ea  (thumb)

int FUN_0c1e69ea(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = 0;
  iVar1 = 1;
  while (*(int *)(param_1 + 8) != iVar2) {
    uVar3 = (uint)*(byte *)(*(int *)(param_1 + 0xc) + iVar2);
    iVar2 = iVar2 + 1;
    if (uVar3 < 8) {
      iVar1 = iVar1 + uVar3;
    }
    else {
      iVar1 = iVar1 + 7;
    }
  }
  if (*(char *)(*(int *)(param_1 + 0xc) + *(int *)(param_1 + 8) + -1) != '\x04') {
    iVar1 = iVar1 + 3;
  }
  return iVar1 << 2;
}


