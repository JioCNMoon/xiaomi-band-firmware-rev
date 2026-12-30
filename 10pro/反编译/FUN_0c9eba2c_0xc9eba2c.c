// FUN_0c9eba2c @ 0xc9eba2c  (thumb)

undefined4 FUN_0c9eba2c(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)FUN_0c60c160(param_1,1,0x2ccb95b8);
  iVar2 = func_0x0ca006f8(*puVar1);
  if (iVar2 == 0) {
    FUN_0c609d88(param_1);
    return 1;
  }
  FUN_0c609f5c(param_1,iVar2);
  FUN_0c60a2a8(param_1,0xfff0b9d8);
  iVar3 = FUN_0c6093a8(param_1,0xffffffff);
  if (0 < iVar3) {
    return 1;
  }
  iVar2 = AsynchDNS(param_1,iVar2);
  *(undefined1 *)(iVar2 + 4) = 0;
  return 1;
}


