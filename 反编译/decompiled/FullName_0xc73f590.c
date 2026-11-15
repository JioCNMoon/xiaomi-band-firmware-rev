/* FullName @ 0xc73f590 */

void FullName(void)

{
  undefined4 uVar1;
  undefined1 in_r3;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r4;
  undefined4 *unaff_r5;
  
  *(undefined1 *)(unaff_r5 + 10) = in_r3;
  uVar2 = *(undefined4 *)(unaff_r4 + 0x78);
  *unaff_r5 = *(undefined4 *)(unaff_r4 + 0x74);
  unaff_r5[1] = uVar2;
  uVar2 = *(undefined4 *)(unaff_r4 + 0x68);
  unaff_r5[2] = *(undefined4 *)(unaff_r4 + 100);
  unaff_r5[3] = uVar2;
  uVar2 = *(undefined4 *)(unaff_r4 + 0x70);
  unaff_r5[4] = *(undefined4 *)(unaff_r4 + 0x6c);
  unaff_r5[5] = uVar2;
  uVar2 = *(undefined4 *)(unaff_r4 + 0x80);
  uVar1 = *(undefined4 *)(unaff_r4 + 0x84);
  uVar3 = *(undefined4 *)(unaff_r4 + 0x88);
  unaff_r5[6] = *(undefined4 *)(unaff_r4 + 0x7c);
  unaff_r5[7] = uVar2;
  unaff_r5[8] = uVar1;
  unaff_r5[9] = uVar3;
  return;
}

