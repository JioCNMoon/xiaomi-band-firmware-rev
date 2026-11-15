// FUN_0c4081b0 @ 0xc4081b0  (FUN_0c3a2658)

void FUN_0c4081b0(undefined4 param_1,int param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar2 = func_0x0c4c8cc8(0x2cd1ac18);
  if ((iVar2 == 1) && (sVar1 = func_0x0c4c8210(param_2), (ushort)(sVar1 - 1U) < 8)) {
    iVar2 = func_0x0c4c8ce8(param_2);
    iVar3 = func_0x0c4c79e0(param_2);
    if ((*(char *)(iVar2 + 0x61) != '\0') &&
       ((uVar4 = func_0x0c4c7a90(), iVar2 == iVar3 && (*(int *)(iVar2 + 0x50) != 0)))) {
      func_0x0c4c8870(*(int *)(iVar2 + 0x50),*(undefined2 *)(param_2 + 8),uVar4);
      return;
    }
  }
  return;
}


