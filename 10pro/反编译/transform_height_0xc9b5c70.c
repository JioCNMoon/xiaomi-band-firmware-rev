// transform_height @ 0xc9b5c70  (FUN_0c3a2658)

void transform_height(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = func_0x0ca001a0();
  iVar2 = func_0x0ca013c8(param_1);
  if ((iVar1 != 0) && (iVar3 = *(int *)(iVar1 + 0x98), iVar3 == iVar2)) {
    iVar2 = func_0x0ca01068(param_1);
    if (iVar2 == 0x24) {
      iVar3 = 0;
    }
    if (iVar2 == 0x24) {
      *(int *)(iVar1 + 0x98) = iVar3;
    }
    return;
  }
  return;
}


