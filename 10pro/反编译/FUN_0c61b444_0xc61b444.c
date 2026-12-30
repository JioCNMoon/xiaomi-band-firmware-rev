// FUN_0c61b444 @ 0xc61b444  (thumb)

void FUN_0c61b444(void)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  
  iVar1 = FUN_0c618770(*(undefined4 *)(unaff_r4 + 0x34));
  iVar4 = unaff_r6 * 0x10;
  *(int *)(unaff_r5 + 0xc) = iVar1;
  *(undefined4 *)(iVar1 + iVar4) = unaff_r8;
  *(undefined4 *)(*(int *)(unaff_r5 + 0xc) + iVar4 + 8) = unaff_r9;
  *(undefined1 *)(*(int *)(unaff_r5 + 0xc) + iVar4 + 0xc) =
       *(undefined1 *)(*(int *)(unaff_r4 + 0x30) + 0x32);
  *(undefined1 *)(*(int *)(unaff_r5 + 0xc) + iVar4 + 0xd) = 0;
  *(undefined4 *)(*(int *)(unaff_r5 + 0xc) + iVar4 + 4) = unaff_r10;
  *(int *)(unaff_r5 + 0x10) = unaff_r6 + 1;
  iVar1 = *(int *)(unaff_r4 + 0x30);
  uVar2 = (uint)*(byte *)(iVar1 + 0x32);
  do {
    uVar2 = uVar2 - 1;
    if (uVar2 == 0xffffffff) {
      cVar3 = '\0';
      goto LAB_0c61a662;
    }
    iVar4 = **(int **)(*(int *)(iVar1 + 8) + 0x44) + (*(int *)(iVar1 + 0x28) + uVar2) * 0x18;
  } while (*(char *)(iVar4 + 9) == '\x03');
  cVar3 = *(char *)(iVar4 + 10) + '\x01';
LAB_0c61a662:
  *(char *)(iVar1 + 0x34) = cVar3;
  *(int *)(*(int *)(unaff_r4 + 0x34) + 0x60) = *(int *)(*(int *)(unaff_r4 + 0x34) + 0x60) + 1;
  return;
}


