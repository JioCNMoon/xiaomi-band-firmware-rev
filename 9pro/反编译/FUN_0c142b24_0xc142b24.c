// FUN_0c142b24 @ 0xc142b24  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c142b24(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int unaff_r8;
  undefined4 *unaff_r11;
  
  puVar1 = (undefined4 *)(unaff_r5 + 0x2cc);
  if (*(int *)(unaff_r7 + 0x18) == 0) {
    puVar1 = (undefined4 *)(unaff_r5 + 0x2d0);
  }
  *(undefined4 *)(unaff_r8 + 0x18) = *puVar1;
  uVar3 = **(undefined4 **)(unaff_r5 + 0x230);
  *(int *)(unaff_r7 + 0xc) = unaff_r8 + 0x20;
  *(undefined4 *)(unaff_r8 + 8) = uVar3;
  iVar2 = FUN_0c13d088();
  *(int *)(unaff_r7 + 0x18) = iVar2;
  if (iVar2 == 0) {
    FUN_0c13d1e0(*(undefined4 *)(unaff_r7 + 0xc));
    *(undefined4 *)(unaff_r8 + 0xc) = *(undefined4 *)(unaff_r7 + 0x18);
    (*(code *)*unaff_r11)();
    (*(code *)*unaff_r11)(*(undefined4 *)(unaff_r7 + 0x14));
    unaff_r4 = 0x1b;
  }
  create_item();
  if (*(int *)(unaff_r7 + 0x18) == 0) {
    FUN_0c0afb62();
    (*pcRam200a19cc)();
  }
  if (unaff_r4 == 0) {
    *(undefined1 *)(*(int *)(unaff_r7 + 0x1c) * 0xc + unaff_r5 + 0x158) = 2;
    iVar2 = *(int *)(unaff_r7 + 0x10);
    *(undefined4 *)(iVar2 + 0x148) = _FUN_0c142bfc;
    *(undefined4 *)(iVar2 + 0x150) = _FUN_0c142c00;
    unaff_r4 = 0;
    **(undefined1 **)(unaff_r7 + 0x50) = 1;
    *(undefined1 *)(*(int *)(unaff_r7 + 0x1c) * 0xc + unaff_r5 + 0x159) = 0;
  }
  else {
    FUN_0c12f298();
  }
  return unaff_r4;
}


