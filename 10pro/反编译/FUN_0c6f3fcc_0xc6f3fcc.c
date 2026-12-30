// FUN_0c6f3fcc @ 0xc6f3fcc  (thumb)

undefined4 FUN_0c6f3fcc(void)

{
  int iVar1;
  int iVar2;
  char in_ZR;
  uint *in_stack_00000000;
  undefined1 *in_stack_00000004;
  uint in_stack_00000008;
  byte *in_stack_0000000c;
  undefined1 uStack00000016;
  byte bStack00000017;
  uint uStack00000018;
  uint uStack0000001c;
  undefined4 in_stack_00000020;
  uint uStack00000024;
  undefined1 *puStack00000028;
  int in_stack_0000002c;
  
  if (in_ZR == '\0') {
    in_stack_0000002c = 3 - in_stack_00000008 % 3;
  }
  uStack0000001c = in_stack_0000002c + in_stack_00000008;
  uStack00000018 = (uStack0000001c * 8) / 6;
  puStack00000028 = in_stack_00000004;
  for (uStack00000024 = 0; uStack00000024 < uStack0000001c; uStack00000024 = uStack00000024 + 3) {
    bStack00000017 = *in_stack_0000000c >> 2;
    uStack00000016 = *(undefined1 *)(bStack00000017 + 0x2cd8cd98);
    *puStack00000028 = uStack00000016;
    if ((uStack00000024 == (in_stack_0000002c + in_stack_00000008) - 3) && (in_stack_0000002c != 0))
    {
      if (in_stack_0000002c == 1) {
        iVar1 = FUN_0c6f3f4a(*in_stack_0000000c,6,2);
        iVar2 = FUN_0c6f3f4a(in_stack_0000000c[1],0,4);
        puStack00000028[1] = *(undefined1 *)((iVar2 + iVar1 & 0xffU) + 0x2cd8cd98);
        iVar1 = FUN_0c6f3f4a(in_stack_0000000c[1],4,2);
        puStack00000028[2] = *(undefined1 *)(iVar1 + 0x2cd8cd98);
        puStack00000028[3] = 0x3d;
      }
      else if (in_stack_0000002c == 2) {
        iVar1 = FUN_0c6f3f4a(*in_stack_0000000c,6,2);
        puStack00000028[1] = *(undefined1 *)(iVar1 + 0x2cd8cd98);
        puStack00000028[2] = 0x3d;
        puStack00000028[3] = 0x3d;
      }
    }
    else {
      iVar1 = FUN_0c6f3f4a(*in_stack_0000000c,6,2);
      iVar2 = FUN_0c6f3f4a(in_stack_0000000c[1],0,4);
      puStack00000028[1] = *(undefined1 *)(iVar1 + iVar2 + 0x2cd8cd98);
      iVar1 = FUN_0c6f3f4a(in_stack_0000000c[1],4,2);
      iVar2 = FUN_0c6f3f4a(in_stack_0000000c[2],0,6);
      puStack00000028[2] = *(undefined1 *)(iVar1 + iVar2 + 0x2cd8cd98);
      puStack00000028[3] = *(undefined1 *)((in_stack_0000000c[2] & 0x3f) + 0x2cd8cd98);
    }
    puStack00000028 = puStack00000028 + 4;
    in_stack_0000000c = in_stack_0000000c + 3;
  }
  if (in_stack_00000000 != (uint *)0x0) {
    *in_stack_00000000 = uStack00000018;
  }
  return in_stack_00000020;
}


