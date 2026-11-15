/* info_node @ 0xc98f072 */

void info_node(void)

{
  undefined4 uVar1;
  int unaff_r4;
  undefined4 unaff_r5;
  
  func_0x0ca00924();
  *(undefined4 *)(unaff_r4 + 0x38) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0x70) = 0;
  if (*(int *)(unaff_r4 + 0x68) != 0) {
    func_0x0ca00924();
    *(undefined4 *)(unaff_r4 + 0x68) = 0;
    *(undefined2 *)(unaff_r4 + 0x6c) = 0;
  }
  uVar1 = uRam0c98f0b4;
  if (*(char *)(unaff_r4 + 0x59) == '\0') {
    *(undefined1 *)(unaff_r4 + 0x59) = 1;
    func_0x0ca00a2c(uVar1);
  }
  return;
}

