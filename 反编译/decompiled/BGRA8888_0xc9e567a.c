/* BGRA8888 @ 0xc9e567a */

undefined4 BGRA8888(int param_1,int param_2,int param_3)

{
  int unaff_r7;
  int iVar1;
  
  if (*(char *)(param_1 + 8) == '\0') {
    *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
code_r0x0c9e568a:
    if ((param_2 != 0) && (0 < param_3)) {
      iVar1 = func_0x0c139090(param_3);
      if (iVar1 == 0) {
        return 0xfffffffd;
      }
      func_0x0ca01274(iVar1,param_2,param_3);
      goto code_r0x0c9e5694;
    }
  }
  else if (*(char *)(param_1 + 8) != '\x04') goto code_r0x0c9e568a;
  iVar1 = 0;
code_r0x0c9e5694:
  *(int *)(unaff_r7 + 4) = param_1;
  *(int *)(unaff_r7 + 8) = iVar1;
  *(int *)(unaff_r7 + 0xc) = param_3;
  func_0x0c9e4b88();
  return 0;
}

