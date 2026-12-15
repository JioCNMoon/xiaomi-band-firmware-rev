// FUN_0c5f69b8 @ 0xc5f69b8  (thumb)

void FUN_0c5f69b8(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar2 = func_0x0c595ce0(0x2cdc4534);
  if ((iVar2 == 1) && (sVar1 = func_0x0c596998(param_2), (ushort)(sVar1 - 1U) < 8)) {
    iVar2 = func_0x0c5971f8(param_2);
    iVar3 = func_0x0c5976f0(param_2);
    if ((*(char *)(iVar2 + 0x61) != '\0') &&
       ((uVar4 = func_0x0c597770(), iVar2 == iVar3 && (*(int *)(iVar2 + 0x54) != 0)))) {
      (*(code *)0x2c6af1)(*(int *)(iVar2 + 0x54),*(undefined2 *)(param_2 + 8),uVar4,param_4);
      return;
    }
  }
  return;
}


