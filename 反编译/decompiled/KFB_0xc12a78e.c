/* KFB @ 0xc12a78e */

int KFB(int param_1)

{
  int iVar1;
  int *piVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  
  if (unaff_r5 <= param_1) {
    *(char *)(unaff_r4 + 1) = (char)*(undefined4 *)(unaff_r7 + 4);
    iVar1 = func_0x0c145e60();
    if (-1 < iVar1) {
      *(char *)(unaff_r4 + 2) = (char)iVar1;
      func_0x0c12a504(unaff_r4 + 4);
      *(undefined4 *)(unaff_r4 + 0xc) = 0x800;
      *(int *)(unaff_r4 + 0x10) = unaff_r5;
      return unaff_r5;
    }
  }
  piVar2 = (int *)func_0x0c124610();
  return *piVar2;
}

