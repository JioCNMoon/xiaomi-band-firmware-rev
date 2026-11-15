/* reject @ 0xc316658 */

undefined4 reject(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 in_r3;
  undefined4 uVar3;
  int unaff_r4;
  int unaff_r5;
  
  *(undefined4 *)(unaff_r5 + 0xe14) = in_r3;
  if (*(int *)(unaff_r4 + 0x51) != 0) {
    *(int *)(unaff_r5 + 0xe34) = *(int *)(unaff_r4 + 0x51);
  }
  if (*(char *)(unaff_r4 + 0x55) != '\0') {
    *(char *)(unaff_r5 + 0xe38) = *(char *)(unaff_r4 + 0x55);
  }
  if (*(char *)(unaff_r4 + 0x56) != '\0') {
    *(char *)(unaff_r5 + 0xe39) = *(char *)(unaff_r4 + 0x56);
  }
  uVar1 = *(undefined4 *)(unaff_r4 + 0x61);
  uVar2 = *(undefined4 *)(unaff_r4 + 0x65);
  uVar3 = *(undefined4 *)(unaff_r4 + 0x69);
  *(undefined4 *)(unaff_r5 + 0xe40) = *(undefined4 *)(unaff_r4 + 0x5d);
  *(undefined4 *)(unaff_r5 + 0xe44) = uVar1;
  *(undefined4 *)(unaff_r5 + 0xe48) = uVar2;
  *(undefined4 *)(unaff_r5 + 0xe4c) = uVar3;
  func_0x0c144f5c();
  return 0;
}

