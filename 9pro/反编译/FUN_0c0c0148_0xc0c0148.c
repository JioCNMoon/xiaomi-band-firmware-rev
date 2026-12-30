// FUN_0c0c0148 @ 0xc0c0148  (thumb)

int FUN_0c0c0148(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  char acStack_28 [4];
  undefined4 uStack_24;
  char acStack_20 [4];
  undefined4 uStack_1c;
  
  iVar1 = font_manager_set_base_path(param_1,0x2c636f54,acStack_28);
  if ((iVar1 == 0) &&
     (iVar1 = font_manager_set_base_path(param_1,0x2c636f65,acStack_20), iVar1 == 0)) {
    if ((acStack_28[0] == '\x01') && (acStack_20[0] == '\x01')) {
      *param_2 = uStack_1c;
      *param_3 = uStack_24;
    }
    else {
      iVar1 = 6;
    }
  }
  return iVar1;
}


