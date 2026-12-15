// FUN_0c1b10ea @ 0xc1b10ea  (thumb)

void FUN_0c1b10ea(int param_1,undefined4 param_2,undefined4 param_3)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(*(int *)(param_1 + 0x14) + 0xc);
  *(undefined4 *)(*(int *)(param_1 + 0x14) + 0xc) = param_3;
  iVar2 = *(int *)(param_1 + 0x60);
  *(uint *)(param_1 + 0x60) = (uint)*(ushort *)(param_1 + 8) + iVar2;
  if (iVar3 != 0) {
    do {
      iVar2 = *(int *)(iVar3 + 0xc);
      FUN_0c1aca54(param_1,iVar3,0x24);
      uVar1 = *(short *)(param_1 + 8) - 1;
      *(ushort *)(param_1 + 8) = uVar1;
      iVar3 = iVar2;
    } while (iVar2 != 0);
    iVar2 = *(int *)(param_1 + 0x60) - (uint)uVar1;
  }
  *(int *)(param_1 + 0x60) = iVar2;
  return;
}


