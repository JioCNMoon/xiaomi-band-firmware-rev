// FUN_0c197bae @ 0xc197bae  (thumb)

undefined4 FUN_0c197bae(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = *(int *)(param_1 + 4);
  uVar3 = (uint)*(ushort *)(*(int *)(iVar2 + 0x4c) + 8);
  if ((((uVar3 - 1 < 3) || (uVar3 == 6)) &&
      (*(int *)(iVar2 + 4) + 0x78U < *(uint *)(*(int *)(iVar2 + 0x54) + 0x24))) &&
     (*(char *)(param_1 + 8) == '\0')) {
    *(undefined1 *)(iVar2 + 0x5c) = 1;
    *(undefined4 *)(*(int *)(param_1 + 4) + 100) =
         *(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 0x54) + 0x24);
    *(undefined1 *)(param_1 + 8) = 1;
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


