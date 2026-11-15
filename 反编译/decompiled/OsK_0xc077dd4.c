/* OsK @ 0xc077dd4 */

void OsK(int param_1)

{
  int iVar1;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  
  *(int *)(unaff_r7 + 4) = param_1;
  iVar1 = func_0x0c0c7f6c();
  if (iVar1 << 0x1f < 0) {
    unaff_r6 = unaff_r6 + param_1;
  }
  *(int *)(unaff_r5 + 0xc) = *(int *)(unaff_r5 + 0xc) - unaff_r6;
  return;
}

