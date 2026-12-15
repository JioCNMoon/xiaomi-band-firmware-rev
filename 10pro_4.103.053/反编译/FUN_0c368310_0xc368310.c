// FUN_0c368310 @ 0xc368310  (thumb)

undefined4 FUN_0c368310(undefined4 param_1,undefined1 *param_2)

{
  int iVar1;
  
  *param_2 = 0xff;
  iVar1 = FUN_0ca4e8ec(param_1,0x2cc01458,9);
  if (iVar1 == 0) {
    *param_2 = 2;
  }
  else {
    iVar1 = FUN_0ca4e8ec(param_1,0x2cc01464,9);
    if (iVar1 == 0) {
      *param_2 = 3;
    }
    else {
      iVar1 = FUN_0ca4e8ec(param_1,0x2cc01470,6);
      if (iVar1 == 0) {
        *param_2 = 0;
      }
      else {
        iVar1 = FUN_0ca4e8ec(param_1,0x2cbbe1e0,6);
        if (iVar1 == 0) {
          *param_2 = 1;
        }
        else {
          iVar1 = FUN_0ca4e8ec(param_1,0x2cbee114,9);
          if (iVar1 != 0) {
            return 0xffffffff;
          }
          *param_2 = 4;
        }
      }
    }
  }
  return 0;
}


