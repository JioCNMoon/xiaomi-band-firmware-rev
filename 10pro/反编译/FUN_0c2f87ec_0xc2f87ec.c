// FUN_0c2f87ec @ 0xc2f87ec  (thumb)

void FUN_0c2f87ec(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_r3;
  int unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined1 unaff_r8;
  
  uVar1 = *(undefined4 *)(unaff_r7 + 0xc);
  iVar2 = unaff_r5 + in_r3 * 0x10;
  *(undefined1 *)(iVar2 + 0x1f) = unaff_r8;
  *(short *)(iVar2 + 0x20) = (short)uVar1;
  *(undefined1 *)(iVar2 + 0x1e) = 1;
  iVar2 = in_r3 * 0x10 + 0x18;
  *(undefined4 *)(unaff_r5 + iVar2) = *unaff_r6;
  *(undefined2 *)(iVar2 + unaff_r5 + 4) = *(undefined2 *)(unaff_r6 + 1);
  if (*(int *)(unaff_r5 + (in_r3 + 1) * 0x10 + 4) != 0) {
    FUN_0c2f2954();
  }
  uVar1 = FUN_0c2f2878(*(undefined4 *)(unaff_r7 + 0x10),0,0,0);
  *(undefined4 *)(unaff_r5 + (in_r3 + 1) * 0x10 + 4) = uVar1;
  return;
}


