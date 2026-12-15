// FUN_0c8c7864 @ 0xc8c7864  (thumb)

void FUN_0c8c7864(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  byte bVar3;
  ushort uVar4;
  
  if (*(char *)(param_1 + 0xb8) != '\x03') {
    return;
  }
  iVar2 = *(int *)(param_1 + 0xa0);
  bVar3 = *(char *)(param_1 + 0xc9) + 1;
  uVar4 = (ushort)bVar3;
  *(byte *)(param_1 + 0xc9) = bVar3;
  if (*(byte *)(iVar2 + 0x10) <= uVar4) {
    uVar4 = 0;
  }
  *(char *)(param_1 + 0xc9) = (char)uVar4;
  if (*(int *)(param_1 + 0xc4) != 0) {
    func_0x0c597748();
    iVar2 = *(int *)(param_1 + 0xa0);
    uVar4 = (ushort)*(byte *)(param_1 + 0xc9);
    *(undefined4 *)(param_1 + 0xc4) = 0;
  }
  uVar1 = FUN_0c8c3f1c(param_1,*(undefined4 *)(param_1 + 0xb0),*(undefined4 *)(param_1 + 0xa8),
                       *(undefined4 *)(*(int *)(iVar2 + 0x14) + (short)uVar4 * 8),param_4);
  *(undefined4 *)(param_1 + 0xc4) = uVar1;
  return;
}


