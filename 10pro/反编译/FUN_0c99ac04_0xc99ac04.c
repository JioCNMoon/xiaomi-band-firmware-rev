// FUN_0c99ac04 @ 0xc99ac04  (thumb)

void FUN_0c99ac04(void)

{
  byte bVar1;
  uint uVar2;
  int unaff_r4;
  uint unaff_r6;
  int unaff_r7;
  undefined2 unaff_r9;
  
  FUN_0c999424();
  func_0x0ca001f0(*(undefined4 *)(unaff_r4 + 0xc),*(undefined1 *)(unaff_r7 + 0x14),0);
  uVar2 = *(uint *)(unaff_r7 + 0x18);
  if (*(int *)(unaff_r7 + 0x1c) < (int)uVar2) {
    bVar1 = 1;
  }
  else {
    bVar1 = (byte)(*(int *)(unaff_r7 + 4) + ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar2,unaff_r6) >>
                  0x1f);
  }
  *(byte *)(unaff_r4 + 0x14) = *(byte *)(unaff_r4 + 0x14) & 0xfe | bVar1;
  *(undefined2 *)(unaff_r4 + 0x10) = unaff_r9;
  func_0x0ca00b20(*(undefined4 *)(unaff_r4 + 0xc));
  if ((*(byte *)(unaff_r4 + 0x14) & 1) != *(uint *)(unaff_r7 + 0x20)) {
    if (-1 < (int)((uint)*(byte *)(unaff_r4 + 0x14) << 0x1f)) {
      func_0x0ca00540(*(undefined4 *)(unaff_r4 + 0xc),1);
      func_0x0ca00b20(*(undefined4 *)(unaff_r4 + 0xc));
      return;
    }
    func_0x0ca000c0();
  }
  return;
}


