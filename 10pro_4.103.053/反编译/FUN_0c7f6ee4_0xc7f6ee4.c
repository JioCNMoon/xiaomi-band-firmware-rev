// FUN_0c7f6ee4 @ 0xc7f6ee4  (thumb)

undefined4 FUN_0c7f6ee4(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = (**(code **)(iRam200eb21c + 0xb4))(0x2cca7a34,param_1,0);
  if (iVar1 != 0) {
    iVar2 = FUN_0c1ff808(iVar1,param_1);
    iVar3 = FUN_0c2002b4();
    if ((iVar3 != 0) &&
       (iVar3 = func_0x0c597140(*(undefined4 *)(iVar2 + 0x10),0x2ccef414), iVar3 != 0)) {
      FUN_0c1fefa8(iVar2);
      uVar4 = FUN_0ca4e878();
      FUN_0c1feff0(iVar1);
      return uVar4;
    }
  }
  FUN_0c1feff0(iVar1);
  return 0;
}


