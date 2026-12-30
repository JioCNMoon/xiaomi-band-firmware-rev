// FUN_0c5869ac @ 0xc5869ac  (thumb)

void FUN_0c5869ac(void)

{
  short sVar1;
  undefined4 uVar2;
  uint uVar3;
  int unaff_r4;
  int unaff_r5;
  uint uVar4;
  int unaff_r6;
  int unaff_r7;
  int iVar5;
  
  func_0x0c4c8268();
  func_0x0c4c81a8();
  if (*(char *)(unaff_r5 + 0x36) == '\x01') {
    *(undefined4 *)(unaff_r7 + 0x154) = 0xffffffff;
    *(undefined4 *)(unaff_r6 + 0x20) = 0xffffffff;
  }
  uVar2 = func_0x0c4c8f80(*(undefined4 *)(unaff_r7 + 0x1c),0x10,unaff_r7 + 0x34);
  sVar1 = (short)*(undefined4 *)(unaff_r7 + 0xc);
  *(int *)(unaff_r7 + 0x50) =
       (int)(short)((short)*(undefined4 *)(unaff_r7 + 8) - sVar1) + (int)sVar1;
  uVar3 = *(uint *)(unaff_r7 + 0x2c);
  iVar5 = (int)*(short *)(unaff_r7 + 0x10);
  *(int *)(unaff_r7 + 0x48) = (int)sVar1;
  if (uVar3 == 1) {
    *(int *)(unaff_r7 + 0x44) = iVar5;
    *(int *)(unaff_r7 + 0x4c) = *(int *)(unaff_r7 + 0x28) + iVar5;
    func_0x0c4c8350(uVar2,unaff_r7 + 0x134,unaff_r7 + 0x44);
  }
  else {
    uVar4 = 0;
    do {
      *(int *)(unaff_r7 + 0x44) = *(short *)(unaff_r4 + 2) + iVar5;
      uVar4 = uVar4 + 1;
      *(int *)(unaff_r7 + 0x4c) = *(short *)(unaff_r4 + 4) + iVar5;
      func_0x0c4c8350(uVar2);
      unaff_r4 = unaff_r4 + 6;
    } while (uVar4 < uVar3);
  }
  func_0x0c4c7aa8(*(undefined4 *)(unaff_r7 + 0x18));
  func_0x0c4c8b68(unaff_r7 + 0x54);
  *(undefined4 *)(unaff_r7 + 0x80) = 6;
  *(undefined4 *)(unaff_r7 + 0x78) = *(undefined4 *)(unaff_r7 + 0x3c);
  *(undefined4 *)(unaff_r7 + 0x7c) = *(undefined4 *)(unaff_r7 + 0x40);
  *(undefined4 *)(unaff_r7 + 0x70) = *(undefined4 *)(unaff_r7 + 0x34);
  *(undefined4 *)(unaff_r7 + 0x74) = *(undefined4 *)(unaff_r7 + 0x38);
  func_0x0c4c8b88(uVar2,unaff_r7 + 0x54);
  func_0x0c4c82b8(unaff_r7 + 0xc4);
  *(undefined4 *)(unaff_r7 + 0xe0) = uVar2;
  func_0x0c4c87b8(*(undefined4 *)(unaff_r7 + 0x1c),unaff_r7 + 0xc4,unaff_r7 + 0x34);
  return;
}


