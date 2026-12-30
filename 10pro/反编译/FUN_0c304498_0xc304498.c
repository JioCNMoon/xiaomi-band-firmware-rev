// FUN_0c304498 @ 0xc304498  (thumb)

undefined4 FUN_0c304498(undefined4 param_1,undefined1 *param_2)

{
  int iVar1;
  
  *param_2 = 0xff;
  iVar1 = FUN_0c130728(param_1,0x2cb57b2c,9);
  if (iVar1 == 0) {
    *param_2 = 2;
  }
  else {
    iVar1 = FUN_0c130728(param_1,0x2cb57b38,9);
    if (iVar1 == 0) {
      *param_2 = 3;
    }
    else {
      iVar1 = FUN_0c130728(param_1,0x2cb57b44,6);
      if (iVar1 == 0) {
        *param_2 = 0;
      }
      else {
        iVar1 = FUN_0c130728(param_1,0x2cb3d548,6);
        if (iVar1 == 0) {
          *param_2 = 1;
        }
        else {
          iVar1 = FUN_0c130728(param_1,0x2cb46a54,9);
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


