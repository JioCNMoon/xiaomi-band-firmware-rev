// FUN_0c699ab4 @ 0xc699ab4  (thumb)

undefined4 * FUN_0c699ab4(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = iRam20108b40;
  if (iRam20108b40 != 0) {
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = *(undefined4 *)(iRam20108b40 + 0x138);
      param_1 = *(undefined4 **)(iVar1 + 0x13c);
    }
    return param_1;
  }
  return (undefined4 *)0x0;
}


