/* C9K @ 0xc21e8ca */

undefined4 C9K(undefined4 param_1,int param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  undefined4 *unaff_r4;
  undefined4 uVar2;
  char in_ZR;
  
  if (in_ZR == '\0') {
    do {
      if (-1 < param_4[0x13] << 0x1b) {
        return 0xfffffff0;
      }
      param_4 = (int *)*param_4;
    } while (param_4 != (int *)param_2);
  }
  func_0x0c21cb94();
  uVar2 = *unaff_r4;
  func_0x0c4c89d4();
  *unaff_r4 = uVar2;
  iVar1 = func_0x0c21ea8c();
  if (unaff_r4 == *(undefined4 **)(iVar1 + 0x2f8)) {
    iVar1 = func_0x0c21ea8c();
    *(undefined4 *)(iVar1 + 0x2f8) = 0;
  }
  return 0;
}

