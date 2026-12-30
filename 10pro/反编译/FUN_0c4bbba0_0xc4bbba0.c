// FUN_0c4bbba0 @ 0xc4bbba0  (thumb)

void FUN_0c4bbba0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  char *unaff_r5;
  char *unaff_r6;
  undefined1 *unaff_r7;
  int unaff_r8;
  undefined1 uVar5;
  
  pcVar4 = (char *)0x200d47b8;
  do {
    iVar1 = FUN_0c4c05c8(*pcVar4);
    if (iVar1 != 0) {
      uVar5 = (undefined1)((uint)(*(int *)(pcVar4 + 0x18) << 0xe) >> 0x18);
      goto LAB_0c4bbbb2;
    }
    pcVar4 = pcVar4 + 0x40;
  } while (pcVar4 != unaff_r5);
  uVar5 = 0;
LAB_0c4bbbb2:
  pcVar4 = (char *)0x200d47b8;
  do {
    iVar1 = FUN_0c4c05c8(*pcVar4);
    if (iVar1 != 0) {
      uVar2 = *(undefined4 *)(pcVar4 + 0x30);
      uVar3 = *(undefined4 *)(pcVar4 + 0x34);
      *unaff_r7 = uVar5;
      *(undefined4 *)(unaff_r7 + 8) = uVar2;
      *(undefined4 *)(unaff_r7 + 0xc) = uVar3;
      goto joined_r0x0c4bbc04;
    }
    pcVar4 = pcVar4 + 0x40;
  } while (pcVar4 != unaff_r5);
  *unaff_r7 = uVar5;
  *(undefined4 *)(unaff_r7 + 8) = 0;
  *(undefined4 *)(unaff_r7 + 0xc) = 0;
joined_r0x0c4bbc04:
  if (unaff_r8 == 0) {
    FUN_0c130d20(4,0x2cbb0c34,0x2cb7aa24,0x2cd26a7c);
    return;
  }
  do {
    iVar1 = FUN_0c4c05c8(*unaff_r6);
    if (iVar1 != 0) {
      if (*unaff_r6 == '\x06') {
        FUN_0c130d20(4,0x2cbb0c58,0x2cb7aa24,0x2cd26a7c);
        return;
      }
      break;
    }
    unaff_r6 = unaff_r6 + 0x40;
  } while (unaff_r5 != unaff_r6);
  iVar1 = FUN_0c4c02dc();
  if (iVar1 != 0) {
    FUN_0c130d20(6,0x2cbb0c78,0x2cb7aa24,0x2cd26a7c);
    FUN_0c4bb1a8(0xb);
    return;
  }
  FUN_0c4bb924();
  return;
}


