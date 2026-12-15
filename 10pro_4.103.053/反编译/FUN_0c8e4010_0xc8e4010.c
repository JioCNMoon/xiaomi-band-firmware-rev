// FUN_0c8e4010 @ 0xc8e4010  (thumb)

undefined4 FUN_0c8e4010(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_0c8e076c();
  iVar2 = FUN_0c19d6c0(param_1,2);
  if (0 < iVar2) {
    uVar3 = FUN_0c8e3f90(param_1,2);
    func_0x0c5963f0(uVar1,uVar3);
  }
  FUN_0c8e076c(param_1);
  uVar1 = func_0x0c597298();
  FUN_0c19e294(param_1,uVar1);
  FUN_0c19e5e0(param_1,0xfff0b9d8);
  iVar2 = FUN_0c19d6c0(param_1,0xffffffff);
  if (iVar2 != 0) {
    return 1;
  }
  iVar2 = FUN_0c8e3600(param_1,uVar1);
  *(undefined1 *)(iVar2 + 4) = 0;
  return 1;
}


