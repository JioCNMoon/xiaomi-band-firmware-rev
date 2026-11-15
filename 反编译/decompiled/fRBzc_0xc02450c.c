/* fRBzc @ 0xc02450c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
fRBzc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  
  iVar3 = _DAT_0c02455c + param_1;
  uVar2 = param_2;
  uVar5 = param_3;
  iVar1 = func_0x0c028d64(iVar3);
  if (iVar1 == 0) {
    uVar4 = func_0x0c02408c(param_1,param_2,1);
    uVar2 = func_0x0c024414((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),param_3,param_4,param_5,uVar2
                            ,uVar5);
    func_0x0c02408c(param_1,param_2,0);
    func_0x0c028d88(iVar3);
  }
  else {
    uVar2 = 0xffffffe1;
  }
  return uVar2;
}

