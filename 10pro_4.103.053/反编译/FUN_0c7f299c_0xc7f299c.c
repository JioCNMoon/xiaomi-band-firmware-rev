// FUN_0c7f299c @ 0xc7f299c  (thumb)

int FUN_0c7f299c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_20 = 0;
  uStack_1c = 0;
  uVar1 = func_0x0c5975d8(param_2);
  uVar1 = FUN_0c379e40(&uStack_20,8,param_2,uVar1);
  iVar2 = FUN_0c37a100(0x2cca690c,0,uVar1,0);
  if (iVar2 == 0) {
    FUN_0c379e18(uVar1);
    return 0;
  }
  FUN_0ca4ef40(3,0,0x2cca691c,0x2cca65c0,0x2cde9454,iVar2);
  FUN_0c379e18(uVar1);
  return iVar2;
}


