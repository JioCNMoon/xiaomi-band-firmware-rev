// FUN_0c347c5c @ 0xc347c5c  (thumb)

undefined4 FUN_0c347c5c(undefined1 *param_1)

{
  if (param_1 != (undefined1 *)0x0) {
    if (cRam20101c30 == '\0') {
      FUN_0ca468b8(0x20101c34,0x2cbfa08c,param_1[5],param_1[4],param_1[3],param_1[2],param_1[1],
                   *param_1);
    }
    else {
      FUN_0ca468b8(0x20101c34,0x2cbfa074,param_1[1],*param_1);
    }
    uRam20101c45 = 0;
    return 0x20101c34;
  }
  return 0;
}


