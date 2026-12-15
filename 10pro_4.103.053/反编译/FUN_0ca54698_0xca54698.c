// FUN_0ca54698 @ 0xca54698  (thumb)

undefined4 FUN_0ca54698(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  if ((param_1 == 0) || (param_4 < 0)) {
    FUN_0ca3dfe4(0x2ccfd840,0x67,0,param_4,param_4);
  }
  else {
    uVar3 = FUN_0ca284b8(param_1,2);
    iVar1 = (int)uVar3;
    if (-1 < iVar1) {
      uVar2 = FUN_0ca2ada4(iVar1,(int)((ulonglong)uVar3 >> 0x20),param_3,param_4);
      FUN_0ca2661c(iVar1);
      return uVar2;
    }
  }
  return 0xffffffff;
}


