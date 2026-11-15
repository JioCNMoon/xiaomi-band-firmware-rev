/* CURLOPT_SSL_FALSESTART @ 0xc31b160 */

undefined4 CURLOPT_SSL_FALSESTART(void)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 unaff_r5;
  int unaff_r7;
  char *unaff_r8;
  
  uVar1 = func_0x0c12c294();
  piVar2 = (int *)func_0x0c124610();
  if (((*piVar2 == 0) && (**(char **)(unaff_r7 + 4) == '\0')) &&
     (*(char **)(unaff_r7 + 4) != unaff_r8)) {
    return uVar1;
  }
  return unaff_r5;
}

