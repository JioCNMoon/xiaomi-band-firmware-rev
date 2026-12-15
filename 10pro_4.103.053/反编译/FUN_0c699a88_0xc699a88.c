// FUN_0c699a88 @ 0xc699a88  (thumb)

undefined4 * FUN_0c699a88(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = iRam20108b40;
  if (iRam20108b40 != 0) {
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = *(undefined4 *)(iRam20108b40 + 0x130);
      param_1 = *(undefined4 **)(iVar1 + 0x134);
    }
    return param_1;
  }
  return (undefined4 *)0x0;
}


