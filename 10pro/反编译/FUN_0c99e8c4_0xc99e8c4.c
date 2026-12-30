// FUN_0c99e8c4 @ 0xc99e8c4  (thumb)

void FUN_0c99e8c4(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  
  func_0x0ca00e68();
  func_0x0ca00e40(unaff_r7 + 0x34);
  *(undefined4 *)(unaff_r7 + 100) = 200;
  *(undefined **)(unaff_r7 + 0x48) = &UNK_0ca58fed;
  *(int *)(unaff_r7 + 0x34) = unaff_r5;
  iVar1 = func_0x0ca007b8();
  *(int *)(unaff_r7 + 0x58) = -iVar1;
  *(undefined4 *)(unaff_r7 + 0x54) = 0x1c05a131;
  *(undefined4 *)(unaff_r7 + 0x5c) = 0x80000000;
  *(undefined4 *)(unaff_r7 + 0x60) = unaff_r8;
  *(undefined4 *)(unaff_r7 + 0x38) = unaff_r10;
  func_0x0ca010e8();
  uVar2 = func_0x0ca00940(unaff_r7 + 0x34);
  *(undefined4 *)(unaff_r5 + 0x52c) = uVar2;
  *(undefined4 *)(unaff_r5 + 0x530) = *(undefined4 *)(unaff_r7 + 0x1c);
  iVar1 = *(int *)(unaff_r7 + 0x18);
  *(undefined4 *)(iVar1 + 0x58) = 0;
  *(undefined4 *)(iVar1 + 0x5c) = 0;
  if (((int)((uint)*(byte *)(unaff_r4 + 0x18) << 0x1f) < 0) &&
     (iVar1 = *(int *)(unaff_r7 + 0x18), *(int *)(iVar1 + 0x78) != 0)) {
    *(int *)(iVar1 + 0x58) = *(int *)(iVar1 + 0x58) + *(int *)(iVar1 + 0x50);
    *(int *)(iVar1 + 0x5c) = *(int *)(iVar1 + 0x5c) + *(int *)(iVar1 + 0x54);
  }
  return;
}


