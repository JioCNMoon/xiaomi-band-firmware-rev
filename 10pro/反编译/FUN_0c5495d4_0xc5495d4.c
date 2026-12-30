// FUN_0c5495d4 @ 0xc5495d4  (thumb)

void FUN_0c5495d4(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r4;
  code *pcVar4;
  int unaff_r6;
  int unaff_r7;
  
  uVar1 = *(undefined4 *)(unaff_r4 + 0x1c);
  uVar2 = *(undefined4 *)(unaff_r4 + 0x20);
  uVar3 = *(undefined4 *)(unaff_r4 + 0x24);
  *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r4 + 0x18);
  *(undefined4 *)(unaff_r7 + 0x20) = uVar1;
  *(undefined4 *)(unaff_r7 + 0x24) = uVar2;
  *(undefined4 *)(unaff_r7 + 0x28) = uVar3;
  uVar1 = *(undefined4 *)(unaff_r4 + 0x2c);
  uVar2 = *(undefined4 *)(unaff_r4 + 0x30);
  uVar3 = *(undefined4 *)(unaff_r4 + 0x34);
  *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r4 + 0x28);
  *(undefined4 *)(unaff_r7 + 0x30) = uVar1;
  *(undefined4 *)(unaff_r7 + 0x34) = uVar2;
  *(undefined4 *)(unaff_r7 + 0x38) = uVar3;
  pcVar4 = *(code **)(unaff_r6 + 0x34);
  *(undefined4 *)(unaff_r7 + 0x3c) = *(undefined4 *)(unaff_r4 + 0x38);
  (*pcVar4)();
  return;
}


