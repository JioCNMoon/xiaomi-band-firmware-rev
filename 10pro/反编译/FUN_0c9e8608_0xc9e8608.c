// FUN_0c9e8608 @ 0xc9e8608  (FUN_0c3a2658)

undefined4 FUN_0c9e8608(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  undefined8 uVar3;
  
  piVar1 = (int *)func_0x0c60c160(param_1,1,0x2ccb96f8);
  iVar2 = *piVar1;
  if (iVar2 == 0) {
    func_0x0c60b864(param_1,0x2ccb9704);
    iVar2 = *piVar1;
  }
  uVar3 = func_0x0ca00530(iVar2);
  func_0x0c609dbc(param_1,(int)((ulonglong)uVar3 >> 0x20),(int)uVar3,0);
  return 1;
}


