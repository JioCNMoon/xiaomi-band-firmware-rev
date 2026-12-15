// FUN_0c9a3272 @ 0xc9a3272  (thumb)

void FUN_0c9a3272(void)

{
  byte bVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  
  bVar2 = *(byte *)(unaff_r5 + 2);
  uVar3 = *(undefined1 *)(unaff_r5 + 3);
  bVar1 = *(byte *)(unaff_r5 + 4);
  if (unaff_r9 == *(byte *)(unaff_r5 + 1)) {
    FUN_0c9a5840((uint)bVar1);
    uVar4 = *(undefined2 *)(unaff_r4 + 0x86);
    *(uint *)(unaff_r7 + 0x10) =
         unaff_r8 & 0xff | (uint)bVar1 << 8 | (unaff_r9 & 0xff) << 0x10 | (uint)bVar2 << 0x18;
    *(undefined1 *)(unaff_r7 + 0x14) = uVar3;
    FUN_0c9a5d88(5,unaff_r7 + 0x10,uVar4);
  }
  return;
}


