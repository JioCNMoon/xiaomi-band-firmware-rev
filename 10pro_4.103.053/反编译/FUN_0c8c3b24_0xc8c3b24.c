// FUN_0c8c3b24 @ 0xc8c3b24  (thumb)

void FUN_0c8c3b24(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  byte bVar4;
  ushort uVar5;
  
  iVar1 = *(int *)(param_1 + 0x98);
  if (*(char *)(iVar1 + 0xb8) != '\x03') {
    return;
  }
  iVar3 = *(int *)(iVar1 + 0xa0);
  bVar4 = *(char *)(iVar1 + 0xc9) + 1;
  uVar5 = (ushort)bVar4;
  *(byte *)(iVar1 + 0xc9) = bVar4;
  if (*(byte *)(iVar3 + 0x10) <= uVar5) {
    uVar5 = 0;
  }
  *(char *)(iVar1 + 0xc9) = (char)uVar5;
  if (*(int *)(iVar1 + 0xc4) != 0) {
    func_0x0c597748();
    iVar3 = *(int *)(iVar1 + 0xa0);
    uVar5 = (ushort)*(byte *)(iVar1 + 0xc9);
    *(undefined4 *)(iVar1 + 0xc4) = 0;
  }
  uVar2 = FUN_0c8c3f1c(iVar1,*(undefined4 *)(iVar1 + 0xb0),*(undefined4 *)(iVar1 + 0xa8),
                       *(undefined4 *)(*(int *)(iVar3 + 0x14) + (short)uVar5 * 8),param_4);
  *(undefined4 *)(iVar1 + 0xc4) = uVar2;
  return;
}


