/* alignItems @ 0xc9cd7d2 */

undefined4 alignItems(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *unaff_r7;
  
  do {
    unaff_r7[0xb] = unaff_r7[0xb] + -1;
    uVar1 = *(undefined1 *)(unaff_r7[0xb] + unaff_r7[10]);
    iVar2 = unaff_r7[1];
    unaff_r7[1] = iVar2 + 1;
    (*(code *)unaff_r7[3])(uVar1,unaff_r7[2],iVar2,*unaff_r7);
  } while (unaff_r7[0xb] != 0);
  if ((unaff_r7[0xd] & 2) != 0) {
    while ((uint)(unaff_r7[1] - unaff_r7[4]) < (uint)unaff_r7[0xc]) {
      iVar2 = unaff_r7[1];
      unaff_r7[1] = iVar2 + 1;
      (*(code *)unaff_r7[3])(0x20,unaff_r7[2],iVar2,*unaff_r7);
    }
  }
  return unaff_r7[1];
}

