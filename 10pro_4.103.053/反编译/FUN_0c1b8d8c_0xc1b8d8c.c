// FUN_0c1b8d8c @ 0xc1b8d8c  (thumb)

undefined4 FUN_0c1b8d8c(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_0c1a03b4(param_1,2,1,0);
  iVar2 = FUN_0c19d6c0(param_1,1);
  if (iVar2 == 7) {
    iVar2 = FUN_0c19e800(param_1,1,uVar1);
    if (iVar2 != -1) {
      FUN_0c19e274(param_1,1);
      return 2;
    }
  }
  else {
    FUN_0c19e0bc(param_1);
  }
  return 1;
}


