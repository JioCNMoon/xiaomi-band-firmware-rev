// FUN_0cb5f130 @ 0xcb5f130  (thumb)

void FUN_0cb5f130(int param_1)

{
  int iVar1;
  
  if (cRam2014f4d0 != '\0') {
    (*pcRam2014f4c8)(0x1e,0x2cd1d2e0);
    cRam2014f4d0 = '\0';
  }
  if (param_1 < 1) {
                    /* WARNING: Could not recover jumptable at 0x0cb5f182. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam2014f4c8)(param_1,0x2014cfa8);
    return;
  }
  iVar1 = 0x2014cfa8;
  if (cRam2014cfa8 == '\r') {
    param_1 = param_1 + -1;
    iVar1 = 0x2014cfa9;
  }
  if ((1 < param_1) && (*(char *)(iVar1 + param_1 + -2) == '\r')) {
    *(undefined2 *)(iVar1 + param_1 + -2) = 10;
                    /* WARNING: Could not recover jumptable at 0x0cb5f192. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam2014f4c8)(param_1 + -1);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0cb5f174. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam2014f4c8)(param_1);
  return;
}


