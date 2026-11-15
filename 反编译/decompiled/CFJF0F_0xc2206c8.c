/* CFJF0F @ 0xc2206c8 */

int CFJF0F(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int unaff_r4;
  undefined4 unaff_r5;
  char in_ZR;
  
  *(int *)(unaff_r4 + 0x5c) = param_3;
  if (in_ZR != '\0') {
    if (param_3 << 7 < 0) {
      iVar1 = func_0x0c223ffc();
      if (iVar1 != 0) goto code_r0x0c2206ea;
      param_3 = *(int *)(unaff_r4 + 0x5c);
    }
    if ((param_3 << 6 < 0) && (iVar1 = func_0x0c224028(), iVar1 != 0)) {
code_r0x0c2206ea:
      piVar2 = (int *)func_0x0c124610();
      return -*piVar2;
    }
  }
  *(undefined4 *)(unaff_r4 + 0x98) = unaff_r5;
  return 0;
}

