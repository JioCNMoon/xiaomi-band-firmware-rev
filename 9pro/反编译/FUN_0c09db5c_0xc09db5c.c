// FUN_0c09db5c @ 0xc09db5c  (thumb)

undefined4 FUN_0c09db5c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_1 == -1) || (iVar1 = FUN_0c071170(0x13), iVar1 == 0)) {
    uVar2 = 0;
  }
  else {
    FUN_0c068350(iVar1,0x13,0x2c626499,param_1,param_4);
    uVar2 = FUN_0c09d95c(iVar1,param_1,param_2);
    FUN_0c070790(iVar1);
  }
  return uVar2;
}


