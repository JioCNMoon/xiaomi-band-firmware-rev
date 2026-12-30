// FUN_0c3cfc24 @ 0xc3cfc24  (thumb)

undefined4 FUN_0c3cfc24(void)

{
  undefined1 uVar1;
  int iVar2;
  int in_r3;
  undefined4 *unaff_r7;
  
  while (unaff_r7[5] = in_r3 + 1, (uint)unaff_r7[5] < (uint)unaff_r7[0xc]) {
    iVar2 = unaff_r7[1];
    unaff_r7[1] = iVar2 + 1;
    (*(code *)unaff_r7[3])(0x20,unaff_r7[2],iVar2,*unaff_r7);
    in_r3 = unaff_r7[5];
  }
  while (unaff_r7[0xb] != 0) {
    unaff_r7[0xb] = unaff_r7[0xb] + -1;
    uVar1 = *(undefined1 *)(unaff_r7[0xb] + unaff_r7[10]);
    iVar2 = unaff_r7[1];
    unaff_r7[1] = iVar2 + 1;
    (*(code *)unaff_r7[3])(uVar1,unaff_r7[2],iVar2,*unaff_r7);
  }
  if ((unaff_r7[0xd] & 2) != 0) {
    while ((uint)(unaff_r7[1] - unaff_r7[4]) < (uint)unaff_r7[0xc]) {
      iVar2 = unaff_r7[1];
      unaff_r7[1] = iVar2 + 1;
      (*(code *)unaff_r7[3])(0x20,unaff_r7[2],iVar2,*unaff_r7);
    }
  }
  return unaff_r7[1];
}


