// FUN_0c7b4ef4 @ 0xc7b4ef4  (thumb)

undefined4 FUN_0c7b4ef4(undefined4 param_1,int param_2)

{
  int iVar1;
  
  if (((param_2 != 0) && (*(int *)(param_2 + 8) != 0)) &&
     (iVar1 = *(int *)(*(int *)(param_2 + 8) + 0x10), iVar1 != 0)) {
    if (*(char *)(iVar1 + 8) != '\0') {
      func_0x0c5973b8(param_1,0x2cca9584);
      return 0;
    }
    func_0x0c595c20(param_1,0x2cbd9654);
    return 0;
  }
  return 0xffffffff;
}


