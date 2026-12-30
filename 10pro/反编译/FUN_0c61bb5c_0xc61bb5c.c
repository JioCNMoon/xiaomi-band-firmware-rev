// FUN_0c61bb5c @ 0xc61bb5c  (thumb)

int FUN_0c61bb5c(void)

{
  int in_r3;
  int iVar1;
  int iVar2;
  int unaff_r7;
  int unaff_r10;
  
  if (in_r3 == 0x7c) {
    iVar1 = 8;
    iVar2 = iVar1;
    if (unaff_r10 < 4) {
      do {
        FUN_0c618728();
        FUN_0c6102e8(*(undefined4 *)(unaff_r7 + 0x30),iVar2);
        iVar1 = FUN_0c61bab4();
        FUN_0c6107c4(*(undefined4 *)(unaff_r7 + 0x30),iVar2);
        if (iVar1 == 0x15) goto LAB_0c61bb92;
        iVar2 = iVar1;
      } while (unaff_r10 < (int)(uint)*(byte *)(iVar1 * 2 + 0x2cd4773c));
    }
  }
  else {
LAB_0c61bb92:
    iVar1 = 0x15;
  }
  *(int *)(*(int *)(unaff_r7 + 0x34) + 0x60) = *(int *)(*(int *)(unaff_r7 + 0x34) + 0x60) + 1;
  return iVar1;
}


