// FUN_0c1a1740 @ 0xc1a1740  (thumb)

void FUN_0c1a1740(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  int unaff_r4;
  int unaff_r5;
  
  *(uint *)(unaff_r5 + 0x30) =
       param_3 << 0x18 | (param_3 >> 8 & 0xff) << 0x10 | (param_3 >> 0x10 & 0xff) << 8 |
       param_3 >> 0x18;
  *(uint *)(unaff_r5 + 0x34) =
       param_4 << 0x18 | (param_4 >> 8 & 0xff) << 0x10 | (param_4 >> 0x10 & 0xff) << 8 |
       param_4 >> 0x18;
  uVar2 = *(uint *)(unaff_r4 + 0x48);
  uVar1 = *(uint *)(unaff_r4 + 0x4c);
  *(uint *)(unaff_r5 + 0x38) =
       uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18;
  *(uint *)(unaff_r5 + 0x3c) =
       uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 | uVar2 >> 0x18;
  return;
}


