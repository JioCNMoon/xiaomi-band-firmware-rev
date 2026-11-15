/* inactivity_prompt @ 0xc366300 */

void inactivity_prompt(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int unaff_r4;
  undefined4 unaff_r5;
  
  *(undefined4 *)(unaff_r4 + 0x78) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0x7c) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 100) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0x4c) = param_1;
  *(undefined4 *)(unaff_r4 + 0x80) = param_4;
  *(int *)(unaff_r4 + 0x8c) = unaff_r4 + 0x90;
  *(undefined4 *)(unaff_r4 + 0x84) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0x88) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0x90) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0x94) = unaff_r5;
  func_0x0c4c89d4(unaff_r4 + 0x98);
  iVar1 = func_0x0c6896b8(0x270);
  if (iVar1 != 0) {
    func_0x0c4c89d4();
  }
  *(int *)(unaff_r4 + 0x58) = iVar1;
  func_0x0c21c9f4(iVar1);
  return;
}

