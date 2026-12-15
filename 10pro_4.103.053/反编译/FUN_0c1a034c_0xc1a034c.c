// FUN_0c1a034c @ 0xc1a034c  (thumb)

undefined4 FUN_0c1a034c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iStack_1c;
  
  uVar1 = FUN_0c19dc40(param_1,param_2,&iStack_1c);
  if (iStack_1c != 0) {
    return uVar1;
  }
  iVar2 = FUN_0c19d834(param_1,param_2);
  if (iVar2 != 0) {
    FUN_0c19fc20(param_1,param_2,0x2cbbcdb0);
    return uVar1;
  }
  uVar3 = FUN_0c19d740(param_1,3);
  FUN_0c19fcc8(param_1,param_2,uVar3);
  return uVar1;
}


