/* cardinfo @ 0xc373ac0 */

void cardinfo(void)

{
  ushort uVar1;
  int in_r3;
  int unaff_r4;
  
  func_0x0c4c8e04(in_r3 + 0x60,*(undefined4 *)(unaff_r4 + 0x5c));
  uVar1 = *(short *)(unaff_r4 + 0x68) + *(short *)(unaff_r4 + 0x60);
  *(ushort *)(unaff_r4 + 0x68) = uVar1;
  if (*(char *)(unaff_r4 + 0x53) == '\0') {
    *(bool *)(unaff_r4 + 0x53) = *(ushort *)(unaff_r4 + 0x6a) <= uVar1;
  }
  else {
    *(char *)(unaff_r4 + 0x53) = *(char *)(unaff_r4 + 0x53);
  }
  return;
}

