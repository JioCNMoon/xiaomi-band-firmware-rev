// FUN_0c90fc64 @ 0xc90fc64  (thumb)

void FUN_0c90fc64(float param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2 == 0) {
    return;
  }
  iVar1 = func_0x0c597210(param_2,0);
  if (iVar1 != 0) {
    iVar2 = func_0x0c597210(iVar1,0);
    iVar1 = func_0x0c597210(iVar1,1);
    if ((iVar2 != 0) && (iVar1 != 0)) {
      (*(code *)0x2c5ca5)(iVar1,(uint)(0.0 < param_1) * (int)param_1 & 0xff,0);
      return;
    }
  }
  return;
}


