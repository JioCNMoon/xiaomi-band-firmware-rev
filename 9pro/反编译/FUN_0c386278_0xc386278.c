// FUN_0c386278 @ 0xc386278  (thumb)

bool FUN_0c386278(undefined4 param_1,undefined4 param_2,undefined1 *param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_0c469174(param_2,*param_3);
  if (iVar1 != 0) {
    (**(code **)(iVar1 + 0xc))(param_1,param_4);
  }
  return iVar1 == 0;
}


