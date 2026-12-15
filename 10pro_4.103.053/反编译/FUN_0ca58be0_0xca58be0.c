// FUN_0ca58be0 @ 0xca58be0  (thumb)

undefined4
FUN_0ca58be0(undefined1 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if ((param_1[1] == '\x01') && ((*(short *)(param_1 + 2) == 0 || (*(short *)(param_1 + 2) == 6))))
  {
    iVar1 = FUN_0ca5ea6c(*param_1);
    if (iVar1 == 0) {
      return 0xfffffff4;
    }
    if (*(char *)(iVar1 + 0x48) == '\0') {
      *(undefined1 *)(iVar1 + 0x48) = 1;
      if (*(int *)(param_1 + 4) == 0) {
        *(int *)(param_1 + 4) = iVar1;
        return 0;
      }
    }
    else {
      FUN_0ca3dfe4(0x2ccfdef4,0xb5,0,iVar1,param_4);
    }
    FUN_0ca3dfe4(0x2ccfdef4,0xbc);
  }
  return 0xffffffa3;
}


