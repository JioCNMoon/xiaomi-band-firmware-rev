/* translationWithContent @ 0xc9cc9be */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void translationWithContent(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  
  func_0x0ca00c5c(param_3);
  func_0x0c12a910(unaff_r7 + 0x10,0x400,_DAT_0c9cca08,
                  *(undefined4 *)(*(int *)(unaff_r4 + 0x54) + unaff_r5));
  cVar1 = *(char *)(*(int *)(unaff_r4 + 0x68) + 0x1c);
  if (cVar1 != '\0') {
    if (cVar1 == '\x01') {
      func_0x0c98ef08(*(undefined4 *)(unaff_r4 + 0x38),unaff_r7 + 0x10);
    }
    return;
  }
  func_0x0ca0137c(*(undefined4 *)(unaff_r4 + 0x38),unaff_r7 + 0x10);
  return;
}

