// FUN_0c135dd8 @ 0xc135dd8  (FUN_0c3a2658)

undefined4 FUN_0c135dd8(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  if ((param_1 == 0) || (param_4 < 0)) {
    func_0x0c124180(0x2cb2a64c,0x67,0,param_4,param_4);
  }
  else {
    uVar3 = func_0x0c110a98(param_1,2);
    iVar1 = (int)uVar3;
    if (-1 < iVar1) {
      uVar2 = func_0x0c112ae8(iVar1,(int)((ulonglong)uVar3 >> 0x20),param_3,param_4);
      func_0x0c0f9e48(iVar1);
      return uVar2;
    }
  }
  return 0xffffffff;
}


