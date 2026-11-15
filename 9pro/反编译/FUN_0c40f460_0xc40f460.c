//  @ 0xc40f460  (thumb)

undefined2 FUN_0c40f460(void)

{
  int iVar1;
  undefined4 in_r3;
  int unaff_r4;
  int *unaff_r5;
  
  *(undefined4 *)(unaff_r4 + 0x40) = in_r3;
  *(int *)(unaff_r4 + 0x44) = unaff_r5[3];
  if ((2 < *(uint *)(unaff_r4 + 0x44)) && (*(uint *)(unaff_r4 + 0x44) != 5)) {
    *(int *)(unaff_r4 + 0x48) = (*(int *)(unaff_r4 + 0x48) + *unaff_r5) - *(int *)(unaff_r4 + 0x40);
  }
  *(int *)(unaff_r4 + 0x40) = *unaff_r5;
  *(int *)(unaff_r4 + 0x44) = unaff_r5[3];
  unaff_r5[3] = *(int *)(unaff_r4 + 0x48);
  func_0x0c4620a0();
  iVar1 = unaff_r5[2];
  *(int *)(unaff_r4 + 0x34) = unaff_r5[1];
  *(short *)(unaff_r4 + 0x38) = (short)iVar1;
  return *(undefined2 *)(unaff_r4 + 0x32);
}


