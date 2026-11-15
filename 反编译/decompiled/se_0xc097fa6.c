/* se @ 0xc097fa6 */

void se(uint param_1,uint param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int unaff_r4;
  int iVar3;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    if (param_2 < 0x80) {
      param_2 = 0x80;
    }
    do {
      uVar1 = param_1;
      if ((param_1 == 0) && (param_1 = param_2, uVar1 = param_2, param_3 <= param_2)) break;
      param_1 = uVar1 * 3 >> 1;
    } while (uVar1 * 3 >> 1 < param_3);
    *(uint *)(unaff_r4 + 0x7c) = param_1;
    iVar2 = func_0x0c0adafc();
    iVar3 = (iVar2 + 0x3fU & 0xffffffc0) + 8;
    if (*(int *)(unaff_r4 + 0x2c) != 0) {
      func_0x0c0ada6c(iVar3,*(int *)(unaff_r4 + 0x2c),*(undefined4 *)(unaff_r4 + 0x28));
    }
    if (*(int *)(unaff_r4 + 0x78) != 0) {
      func_0x0c0adb38();
    }
    *(int *)(unaff_r4 + 0x2c) = iVar3;
    *(int *)(unaff_r4 + 0x78) = iVar2;
  }
  return;
}

