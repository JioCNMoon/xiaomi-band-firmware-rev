// FUN_0c726c3a @ 0xc726c3a  (thumb)

undefined4 FUN_0c726c3a(uint param_1)

{
  int iVar1;
  uint uVar2;
  int unaff_r4;
  undefined4 unaff_r5;
  
  if (4 < param_1) {
    FUN_0c6427f4(0x2cc2a698,*(ushort **)(unaff_r4 + 0x18) + 2,
                 (**(ushort **)(unaff_r4 + 0x18) & 0x7fff) << 1);
  }
  iVar1 = FUN_0c72527c();
  if (iVar1 == 0) {
    uVar2 = FUN_0c714708(0x2cc2a054);
    if (3 < uVar2) {
      FUN_0c6427d0(0x2cc2a704,0x2cd9f094);
    }
    FUN_0c5f9cf0();
    FUN_0c641e00(*(undefined4 *)(unaff_r4 + 0x1c),6000);
    uVar2 = FUN_0c714708(0x2cc2a054);
    if (3 < uVar2) {
      FUN_0c6427d0(0x2cc2a744,0x2cd9f094);
    }
  }
  else {
    uVar2 = FUN_0c714708(0x2cc2a054);
    if (3 < uVar2) {
      FUN_0c6427d0(0x2cc2b324,0x2cd9f094);
    }
    FUN_0c5f9cf0();
    unaff_r5 = 1;
  }
  return unaff_r5;
}


