// FUN_0c8e36dc @ 0xc8e36dc  (thumb)

undefined4 FUN_0c8e36dc(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0c596da0();
  if (iVar1 == 0) {
    FUN_0c19e0bc(param_1);
    return 1;
  }
  FUN_0c19e294(param_1,iVar1);
  FUN_0c19e5e0(param_1,0xfff0b9d8);
  iVar2 = FUN_0c19d6c0(param_1,0xffffffff);
  if (0 < iVar2) {
    return 1;
  }
  iVar1 = FUN_0c8e3600(param_1,iVar1);
  *(undefined1 *)(iVar1 + 4) = 0;
  return 1;
}


