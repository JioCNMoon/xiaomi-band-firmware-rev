// FUN_0c89d204 @ 0xc89d204  (thumb)

undefined4 FUN_0c89d204(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r4;
  int unaff_r7;
  undefined4 unaff_s16;
  
  uVar1 = FUN_0c67e49c();
  uVar2 = *(undefined4 *)(unaff_r4 + 8);
  uVar3 = *(undefined4 *)(unaff_r4 + 0xc);
  *(undefined4 *)(unaff_r7 + 0x24) = uVar1;
  uVar1 = FUN_0c67e49c(uVar2,uVar3);
  uVar2 = *(undefined4 *)(unaff_r4 + 0x20);
  uVar3 = *(undefined4 *)(unaff_r4 + 0x24);
  *(undefined4 *)(unaff_r7 + 0x28) = uVar1;
  uVar1 = FUN_0c67e49c(uVar2,uVar3);
  uVar2 = *(undefined4 *)(unaff_r4 + 0x10);
  uVar3 = *(undefined4 *)(unaff_r4 + 0x14);
  *(undefined4 *)(unaff_r7 + 0x2c) = uVar1;
  uVar1 = FUN_0c67e49c(uVar2,uVar3);
  uVar2 = *(undefined4 *)(unaff_r4 + 0x18);
  uVar3 = *(undefined4 *)(unaff_r4 + 0x1c);
  *(undefined4 *)(unaff_r7 + 0x30) = uVar1;
  uVar1 = FUN_0c67e49c(uVar2,uVar3);
  uVar2 = *(undefined4 *)(unaff_r4 + 0x28);
  uVar3 = *(undefined4 *)(unaff_r4 + 0x2c);
  *(undefined4 *)(unaff_r7 + 0x34) = uVar1;
  uVar1 = FUN_0c67e49c(uVar2,uVar3);
  *(undefined4 *)(unaff_r7 + 0x38) = uVar1;
  *(undefined4 *)(unaff_r7 + 0x44) = 0x3f800000;
  *(undefined4 *)(unaff_r7 + 0x3c) = unaff_s16;
  *(undefined4 *)(unaff_r7 + 0x40) = unaff_s16;
  func_0x0c4c8a00();
  func_0x0c4c8b50();
  func_0x0c4c8a88();
  func_0x0c4c8ab0();
  return 1;
}


