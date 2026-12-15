// FUN_0c7ebd94 @ 0xc7ebd94  (thumb)

void FUN_0c7ebd94(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  char acStack_19 [5];
  
  iVar1 = func_0x0c5971f8();
  iVar2 = func_0x0c597298();
  iVar3 = func_0x0c596e28(iVar2,0x2cdc4534);
  if (iVar3 != 0) {
    iVar1 = iVar2;
  }
  func_0x0c5976f0(param_1);
  puVar4 = *(undefined4 **)(iVar1 + 0x18);
  if ((puVar4 != (undefined4 *)0x0) && (puVar4[1] != 0)) {
    iVar2 = func_0x0c597408(param_1);
    iVar1 = FUN_0c5f7a38(iVar1);
    if (iVar1 != 0) {
      FUN_0c88e5a8(iVar1,1);
    }
    iVar1 = iRam20112310;
    if (0 < iVar2) {
      *(int *)(iRam20112310 + 0x1c) = iVar2;
      *(undefined1 *)(iVar1 + 0x20) = 1;
    }
    iVar1 = *(int *)(iVar1 + 0x14);
    acStack_19[0] = '\0';
    (**(code **)(iVar1 + 0xfc))(iVar1,*puVar4,acStack_19);
    if (acStack_19[0] != '\0') {
      FUN_0c7ebc94(puVar4);
      return;
    }
  }
  return;
}


