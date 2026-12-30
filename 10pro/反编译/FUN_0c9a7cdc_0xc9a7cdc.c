// FUN_0c9a7cdc @ 0xc9a7cdc  (thumb)

void FUN_0c9a7cdc(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if (*(short *)(param_1 + 0xc0) != 0) {
    iVar5 = 0;
    iVar4 = 0;
    do {
      iVar3 = *(int *)(param_1 + 0x94) + iVar4;
      iVar3 = iVar3 - *(int *)(param_1 + 0x53c) * (iVar3 / *(int *)(param_1 + 0x53c));
      iVar6 = *(int *)(param_1 + 0x534);
      uVar1 = func_0x0ca00260(*(undefined4 *)(*(int *)(param_1 + 0xbc) + iVar5 + 0xc),0);
      func_0x0ca01328(uVar1,*(undefined4 *)(iVar6 + iVar3 * 8));
      uVar2 = func_0x0ca00e08(param_1,0,0x58);
      func_0x0ca010d0(uVar1,uVar2,0);
      iVar4 = iVar4 + 1;
      *(int *)(param_1 + 0x18) = iVar6 + iVar3 * 8;
      iVar5 = iVar5 + 0x18;
    } while (iVar4 < (int)(uint)*(ushort *)(param_1 + 0xc0));
    return;
  }
  return;
}


