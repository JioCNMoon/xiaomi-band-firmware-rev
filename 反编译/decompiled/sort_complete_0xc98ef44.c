/* sort_complete @ 0xc98ef44 */

void sort_complete(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int unaff_r4;
  
  *(undefined4 *)(unaff_r4 + 0x70) = param_4;
  if (param_1 != 0) {
    func_0x0ca00924();
    *(undefined4 *)(unaff_r4 + 0x68) = 0;
    *(undefined2 *)(unaff_r4 + 0x6c) = 0;
  }
  uVar1 = uRam0c98ef88;
  if (*(char *)(unaff_r4 + 0x59) == '\0') {
    *(undefined1 *)(unaff_r4 + 0x59) = 1;
    func_0x0ca00a2c(uVar1);
  }
  return;
}

