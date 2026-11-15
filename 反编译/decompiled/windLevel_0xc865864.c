/* windLevel @ 0xc865864 */

void windLevel(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 in_r3;
  int unaff_r4;
  undefined4 unaff_r5;
  
  *(undefined4 *)(unaff_r4 + 0x18) = in_r3;
  *(int *)(unaff_r4 + 0x1c) = unaff_r4 + 0x1c;
  *(int *)(unaff_r4 + 0x20) = unaff_r4 + 0x1c;
  *(undefined4 *)(unaff_r4 + 8) = in_r3;
  *(undefined4 *)(unaff_r4 + 0xc) = in_r3;
  *(undefined4 *)(unaff_r4 + 0x10) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0x14) = unaff_r5;
  uVar1 = uRam0c8658a8;
  *(undefined4 *)(unaff_r4 + 0x24) = in_r3;
  iVar2 = func_0x0c4c7f24(uVar1,100);
  *(int *)(unaff_r4 + 8) = iVar2;
  if (iVar2 == 0) {
    func_0x0c4c890c(3,uRam0c8658b4,0x68,uRam0c8658b0);
  }
  return;
}

