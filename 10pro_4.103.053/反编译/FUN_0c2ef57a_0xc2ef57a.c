// FUN_0c2ef57a @ 0xc2ef57a  (thumb)

undefined4 FUN_0c2ef57a(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  uint uVar1;
  int unaff_r4;
  
  uVar1 = (uint)*(byte *)(param_3 + 2) << 8 | (uint)*(byte *)(param_3 + 1) << 0x10 |
          (uint)*(byte *)(param_3 + 3);
  if ((uVar1 != 0) &&
     (uVar1 = param_3 + uVar1, uVar1 <= (uint)(*(int *)(param_4 + 0x20) + *(int *)(param_4 + 0x24)))
     ) {
    *(uint *)(unaff_r4 + 4) = uVar1;
    *(undefined1 *)(unaff_r4 + 8) = 0;
    uVar1 = *(uint *)(param_3 + 4);
    *(uint *)(unaff_r4 + 0xc) =
         uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18;
    uVar1 = *(uint *)(param_3 + 8);
    *(uint *)(unaff_r4 + 0x18) =
         uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18;
    uVar1 = *(uint *)(param_3 + 0xc);
    *(uint *)(unaff_r4 + 0x10) =
         uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18;
    uVar1 = *(uint *)(param_3 + 0x10);
    *(uint *)(unaff_r4 + 0x1c) =
         uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18;
    uVar1 = *(uint *)(param_3 + 0x14);
    *(uint *)(unaff_r4 + 0x14) =
         uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18;
    uVar1 = *(uint *)(param_3 + 0x18);
    *(uint *)(unaff_r4 + 0x20) =
         uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18;
    return 1;
  }
  return 0;
}


