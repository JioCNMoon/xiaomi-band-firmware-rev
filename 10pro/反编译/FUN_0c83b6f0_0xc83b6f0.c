// FUN_0c83b6f0 @ 0xc83b6f0  (thumb)

void FUN_0c83b6f0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r5;
  
  uVar1 = *(undefined4 *)(unaff_r4 + 0x5c);
  uVar2 = *(undefined4 *)(unaff_r4 + 0x60);
  *(undefined4 *)(unaff_r5 + 0x58) = *(undefined4 *)(unaff_r4 + 0x58);
  *(undefined4 *)(unaff_r5 + 0x5c) = uVar1;
  *(undefined4 *)(unaff_r5 + 0x60) = uVar2;
  *(undefined1 *)(unaff_r5 + 100) = *(undefined1 *)(unaff_r4 + 100);
  return;
}


