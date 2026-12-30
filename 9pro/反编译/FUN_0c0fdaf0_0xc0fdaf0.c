// FUN_0c0fdaf0 @ 0xc0fdaf0  (thumb)

void FUN_0c0fdaf0(void)

{
  uint uVar1;
  int unaff_r4;
  int unaff_r5;
  ushort unaff_r6;
  int unaff_r8;
  int unaff_r9;
  code *unaff_r10;
  
  FUN_0c0fda1c();
  uVar1 = *(int *)(unaff_r4 + 0xc) + 0x140;
  if (*(uint *)(unaff_r5 + 4) < uVar1) {
    *(uint *)(unaff_r5 + 4) = uVar1;
  }
  *(undefined1 *)(unaff_r4 + 7) = 0;
  *(ushort *)(unaff_r5 + 0x22) = *(ushort *)(unaff_r5 + 0x22) | unaff_r6;
  (*unaff_r10)();
  *(undefined1 *)(unaff_r4 + 7) = 1;
  *(int *)(unaff_r5 + 4) = *(int *)(unaff_r4 + 0x20) + unaff_r9;
  *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0x20) + unaff_r8;
  *(ushort *)(unaff_r5 + 0x22) = *(ushort *)(unaff_r5 + 0x22) & ~unaff_r6;
  return;
}


