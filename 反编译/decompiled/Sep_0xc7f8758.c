/* Sep @ 0xc7f8758 */

void Sep(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *unaff_r4;
  int unaff_r6;
  undefined4 unaff_r8;
  int unaff_r11;
  int in_r12;
  int in_lr;
  char in_ZR;
  
  if (in_ZR == '\0') {
    *(undefined4 *)(unaff_r11 + in_lr * 4) = param_2;
  }
  iVar1 = *(int *)(unaff_r6 + 0x18);
  *(undefined4 *)(unaff_r6 + 0x10) = unaff_r8;
  *(int *)(unaff_r6 + 0x14) = in_r12 + unaff_r11;
  *(undefined4 *)(unaff_r6 + 0x18) = param_3;
  if (param_1 != 0) {
    func_0x0c6888b8(param_1,iVar1 - param_1);
  }
  if (*(code **)(*unaff_r4 + 0x3c) == pcRam0c7f879c) {
    if (1 < *(byte *)(unaff_r4 + 0xc)) {
      return;
    }
    *(undefined1 *)(unaff_r4 + 0xc) = 1;
    return;
  }
  (**(code **)(*unaff_r4 + 0x3c))();
  return;
}

