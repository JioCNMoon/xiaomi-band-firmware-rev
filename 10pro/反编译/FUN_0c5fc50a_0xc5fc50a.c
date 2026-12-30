// FUN_0c5fc50a @ 0xc5fc50a  (thumb)

undefined4 FUN_0c5fc50a(void)

{
  ushort uVar1;
  byte bVar2;
  int in_r3;
  uint uVar3;
  int *unaff_r4;
  
  uVar3 = in_r3 - 1U & 0xff;
  if (uVar3 < 0x30) {
    uVar1 = *(ushort *)((int)unaff_r4 + 0x146);
    *unaff_r4 = *unaff_r4 + (uint)*(ushort *)(unaff_r4 + 0x51);
    unaff_r4[1] = unaff_r4[1] + (uint)uVar1;
    *(ushort *)((int)unaff_r4 + uVar3 * 2 + 0xc) =
         *(ushort *)(unaff_r4 + 0x51) + *(short *)((int)unaff_r4 + uVar3 * 2 + 0xc);
    *(ushort *)((int)unaff_r4 + uVar3 * 2 + 0x6c) =
         uVar1 + *(short *)((int)unaff_r4 + uVar3 * 2 + 0x6c);
    bVar2 = (byte)*(undefined2 *)((int)unaff_r4 + 0x14a);
    if (bVar2 != 0) {
      *(byte *)((int)unaff_r4 + 10) =
           (bVar2 ^ *(byte *)((int)unaff_r4 + (uVar3 >> 1) + 300)) + *(char *)((int)unaff_r4 + 10);
      *(undefined1 *)((int)unaff_r4 + (uVar3 >> 1) + 300) = 1;
    }
  }
  FUN_0c0f9e48();
  return 0;
}


