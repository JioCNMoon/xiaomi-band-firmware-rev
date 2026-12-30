// setUTCMilliseconds @ 0xc29b6d0  (thumb)

int setUTCMilliseconds(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  iVar1 = FUN_0c29b6b8(param_1,param_2,param_1);
  if (iVar1 == 0) {
    uVar2 = func_0x0c486028(((float)(longlong)param_1 * 9.0) / 5.0 + 32.0);
    uVar3 = func_0x0c48d444(uVar2);
    param_1 = func_0x0c486638((int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
  }
  return param_1;
}


