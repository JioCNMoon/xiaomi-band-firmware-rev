// FUN_0c55f540 @ 0xc55f540  (thumb)

void FUN_0c55f540(void)

{
  int iVar1;
  int in_r3;
  undefined4 uVar2;
  int unaff_r5;
  int unaff_r7;
  int unaff_r8;
  
  iVar1 = 0;
  do {
    if ((*(char *)(in_r3 + 100) == '\0') || (*(char *)(in_r3 + 0x65) == '\0')) {
      if (unaff_r5 == *(int *)(in_r3 + 0x58)) {
        *(undefined2 *)(iVar1 * 0x14 + 0x2011cd4c) = 0x101;
        *(undefined4 *)(iVar1 * 0x14 + unaff_r8 + 0x60) = *(undefined4 *)(unaff_r7 + 8);
        break;
      }
      if (unaff_r5 == *(int *)(in_r3 + 0x5c)) {
        uVar2 = *(undefined4 *)(unaff_r7 + 8);
        iVar1 = unaff_r8 + iVar1 * 0x14;
        *(int *)(iVar1 + 0x5c) = unaff_r5 + -0x15180;
        *(undefined4 *)(iVar1 + 0x60) = uVar2;
        break;
      }
    }
    iVar1 = iVar1 + 1;
    in_r3 = in_r3 + 0x14;
  } while (*(int *)(unaff_r7 + 4) != iVar1);
  iVar1 = boardctl(0x2011cd40,*(int *)(unaff_r7 + 4) * 0x14);
  if (iVar1 < 0) {
    FUN_0c130d20(3,0x2cbd6f58,0x2cbd6454,0x2cd36ce8);
  }
  FUN_0c55c6a4();
  FUN_0c55d548();
  FUN_0c55ce40();
  return;
}


