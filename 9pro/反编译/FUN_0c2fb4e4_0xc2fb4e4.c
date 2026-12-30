// FUN_0c2fb4e4 @ 0xc2fb4e4  (thumb)

undefined4 FUN_0c2fb4e4(void)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  short in_r3;
  short sVar4;
  int iVar5;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  
  cVar1 = *(char *)(unaff_r7 + 0xe);
  *(short *)(unaff_r6 + 0x10) = in_r3 + 1;
  iVar5 = *(int *)(unaff_r5 + 0x30);
  iVar3 = *(byte *)(iVar5 + 5) + 0xc + unaff_r4;
  if (*(char *)(iVar5 + iVar3) == '\b') {
    *(undefined1 *)(iVar5 + iVar3) = 0;
    *(undefined2 *)(unaff_r8 + 0x10) = *(undefined2 *)(unaff_r8 + 0xc);
    *(undefined2 *)(unaff_r8 + 0x12) = *(undefined2 *)(unaff_r8 + 0xe);
    *(undefined2 *)(unaff_r8 + 0xc) = *(undefined2 *)(unaff_r5 + 0x24);
    *(undefined2 *)(unaff_r8 + 0xe) = *(undefined2 *)(unaff_r5 + 0x26);
    uVar2 = *(ushort *)(iVar5 + iVar3 + 2);
    if (uVar2 < 0xfff7) {
      sVar4 = uVar2 + 8;
    }
    else {
      sVar4 = uVar2 + 9;
    }
    *(short *)(iVar5 + iVar3 + 2) = sVar4;
    *(short *)(unaff_r6 + 0x12) = *(short *)(unaff_r6 + 0x12) + 1;
    *(short *)(unaff_r6 + 4) = *(short *)(unaff_r6 + 4) + 1;
  }
  else {
    if (cVar1 == '\0') {
      *(short *)(unaff_r6 + 0x14) = *(short *)(unaff_r6 + 0x14) + 1;
      *(short *)(unaff_r6 + 0xe) = *(short *)(unaff_r6 + 0xe) + 1;
    }
    *(undefined2 *)(unaff_r5 + 0x3c) = 0;
  }
  if (*(short *)(unaff_r5 + 0x3c) != 0) {
    FUN_0c2f7764();
  }
  return 0;
}


