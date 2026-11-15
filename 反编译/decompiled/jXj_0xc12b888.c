/* jXj @ 0xc12b888 */

undefined4 jXj(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  code *unaff_r4;
  undefined4 *unaff_r7;
  undefined1 in_r12;
  bool in_CY;
  
  *(undefined4 *)(param_1 + 0x34) = param_2;
  *(undefined4 *)(param_1 + 0x38) = param_2;
  *(undefined1 *)(param_1 + 0x7f) = in_r12;
  *unaff_r7 = param_3;
  unaff_r7[1] = -param_4 - (uint)!in_CY;
  if (unaff_r4 == (code *)0x0) {
    iVar1 = func_0x0c110578(*(undefined4 *)(param_1 + 0x28));
  }
  else {
    iVar1 = (*unaff_r4)();
  }
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

