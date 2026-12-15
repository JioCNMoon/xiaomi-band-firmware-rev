// FUN_0c3b6024 @ 0xc3b6024  (thumb)

undefined4 FUN_0c3b6024(undefined4 param_1,undefined4 *param_2,undefined1 *param_3)

{
  int iVar1;
  
  if (param_2[1] == 1) {
    iVar1 = FUN_0c21a49c(param_1,param_2,*param_2,1);
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    *param_3 = (char)iVar1;
    return 1;
  }
  return 0;
}


