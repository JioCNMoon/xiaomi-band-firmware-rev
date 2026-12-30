// FUN_0c7f7e38 @ 0xc7f7e38  (thumb)

undefined4
FUN_0c7f7e38(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            ,undefined8 *param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  uVar3 = FUN_0c7d63a0(param_3,param_4);
  if (((int)uVar3 != 0) && (param_5 != 0)) {
    iVar1 = FUN_0c7f4dc8(param_1,(int)((ulonglong)uVar3 >> 0x20),param_3,param_4,*param_6);
    if (iVar1 != 0) {
      uVar2 = FUN_0c7f7a00(param_1,iVar1);
      return uVar2;
    }
    return 0;
  }
  FUN_0c85475c(3,0x2cc99b94,0x2cc99b80,0x4a5,param_5);
  return 0;
}


