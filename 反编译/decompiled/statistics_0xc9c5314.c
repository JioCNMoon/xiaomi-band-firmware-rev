/* statistics @ 0xc9c5314 */

void statistics(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int unaff_r4;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 0xc) = param_3;
  *(undefined4 *)(unaff_r7 + 8) = param_4;
  *(undefined4 *)(unaff_r7 + 4) = param_3;
  *(undefined1 *)(unaff_r7 + 0xe) = 1;
  iVar1 = func_0x0c9c15a8(unaff_r4 + 0x1c,unaff_r7 + 4);
  if (iVar1 == 0) {
    func_0x0c9c4fa8();
  }
  return;
}

