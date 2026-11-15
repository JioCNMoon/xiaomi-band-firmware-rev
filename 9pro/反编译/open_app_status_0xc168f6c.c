// open_app_status @ 0xc168f6c  (thumb)

undefined4
open_app_status(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
               undefined4 param_5,int param_6)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_4 - 2U < 2) {
    uVar1 = FUN_0c14d2cc();
  }
  else {
    if (((param_6 == -1) || (param_6 == 2)) && (iVar2 = FUN_0c14d484(param_1), iVar2 < 0)) {
      return 0;
    }
    uVar1 = 0;
  }
  return uVar1;
}


