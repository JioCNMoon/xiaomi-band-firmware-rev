// FUN_0c6cfbdc @ 0xc6cfbdc  (thumb)

void FUN_0c6cfbdc(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = func_0x0c597210(param_1,0);
  if (iVar1 != 0) {
    iVar2 = FUN_0c6cf90c();
    iVar3 = FUN_0c6cf91c(iVar1);
    iVar4 = FUN_0c6cf92c(iVar1);
    iVar5 = FUN_0c6cf93c(iVar1);
    iVar6 = FUN_0c6cf94c(iVar1);
    if (iVar6 == 5) {
      *(int *)(iVar1 + 0x1c) =
           *(int *)(param_1 + 0x1c) +
           (((*(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x1c)) + 1) - iVar4 >> 1) + iVar2;
      *(int *)(iVar1 + 0x20) = (*(int *)(param_1 + 0x28) - iVar5) + iVar3;
    }
    else if (iVar6 == 8) {
      *(int *)(iVar1 + 0x1c) = *(int *)(param_1 + 0x24) + iVar2;
      *(int *)(iVar1 + 0x20) =
           *(int *)(param_1 + 0x20) +
           (((*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x20)) + 1) - iVar5 >> 1) + iVar3;
    }
    *(byte *)(iVar1 + 0x33) = *(byte *)(iVar1 + 0x33) & 0xf3 | 0xc;
    func_0x0c5976f8(iVar1 + 0x1c,iVar4);
    (*(code *)0x1c05eaf9)(iVar1 + 0x1c,iVar5);
    return;
  }
  return;
}


