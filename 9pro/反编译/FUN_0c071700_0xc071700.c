// FUN_0c071700 @ 0xc071700  (thumb)

int FUN_0c071700(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  FUN_0c070524();
  iVar3 = param_5 + param_3;
  for (; iVar3 != param_3; param_3 = param_3 + 1) {
    iVar1 = FUN_0c49ac74(1,param_3);
    if (iVar1 != 0) {
      FUN_0c06b0e8(3,0x2c5e5e7d,0x2c5e6e59,0xdd,iVar1,param_3);
      iVar2 = iVar2 + 1;
    }
  }
  FUN_0c070a40(param_1);
  return param_5 - iVar2;
}


