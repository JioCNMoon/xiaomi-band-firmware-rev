// watchface_manager_delete_watchface @ 0xc38e978  (thumb)

void watchface_manager_delete_watchface
               (undefined4 param_1,undefined4 *param_2,int param_3,int *param_4,byte param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  
  if (param_3 == 0) {
    uVar1 = FUN_0c38e5d0(param_1,100);
  }
  else {
    uVar1 = *param_2;
  }
  if ((param_5 & 0xfd) == 0) {
    uVar3 = func_0x0c486004(uVar1);
    func_0x0c4860d8((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0xef9db22d,0x3fe3c6a7);
    iVar2 = func_0x0c486638();
    if ((param_5 == 2) && (*param_4 <= iVar2)) {
      iVar2 = *param_4;
    }
  }
  else {
    iVar2 = *param_4;
  }
  *param_2 = uVar1;
  *param_4 = iVar2;
  return;
}


