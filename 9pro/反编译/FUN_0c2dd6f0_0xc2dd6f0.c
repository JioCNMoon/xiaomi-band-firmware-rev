// FUN_0c2dd6f0 @ 0xc2dd6f0  (thumb)

void FUN_0c2dd6f0(undefined1 param_1,undefined1 param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = iRam200c8d2c;
  uVar1 = *(ushort *)(iRam200c8d2c + 2);
  iVar3 = iRam200c8d2c + (uint)uVar1 * 2;
  *(undefined1 *)(iVar3 + 4) = param_1;
  *(undefined1 *)(iVar3 + 5) = param_2;
  *(ushort *)(iVar2 + 2) = uVar1 + 1;
  return;
}


