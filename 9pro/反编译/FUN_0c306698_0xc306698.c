// FUN_0c306698 @ 0xc306698  (thumb)

void FUN_0c306698(void)

{
  uint uVar1;
  undefined4 in_r3;
  uint uVar2;
  int unaff_r6;
  int *unaff_r7;
  uint uStack00000000;
  
  uStack00000000 = in_r3;
  FUN_0c306538();
  uStack00000000 = 0x2c6f1ad1;
  FUN_0c306538();
  uStack00000000 = 0x2c6f1ae4;
  FUN_0c306538();
  if ((-1 < (int)(uRame000ef44 << 8)) && ((uRame000ef44 >> 0x14 & 0xf) == 1)) {
    uStack00000000 = 0x2c6f1ae9;
    FUN_0c306538();
  }
  uVar1 = uRame000ed00;
  uStack00000000 = 0x2c6f1b2a;
  FUN_0c306538();
  uStack00000000 = uVar1 >> 0x18;
  FUN_0c306538();
  uVar1 = -*unaff_r7;
  if (*unaff_r7 < 0) {
    uVar2 = *(uint *)(unaff_r6 + 8);
    *(uint *)(unaff_r6 + 8) = uVar2 + uVar1;
    *(uint *)(unaff_r6 + 0xc) =
         *(int *)(unaff_r6 + 0xc) + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar2,uVar1);
  }
  return;
}


