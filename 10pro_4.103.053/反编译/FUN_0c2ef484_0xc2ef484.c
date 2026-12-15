// FUN_0c2ef484 @ 0xc2ef484  (thumb)

undefined4 FUN_0c2ef484(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  uint uVar1;
  int unaff_r4;
  
  uVar1 = (uint)*(byte *)(param_3 + 2) << 8 | (uint)*(byte *)(param_3 + 1) << 0x10 |
          (uint)*(byte *)(param_3 + 3);
  if ((uVar1 != 0) &&
     (uVar1 = uVar1 + param_3, uVar1 <= (uint)(*(int *)(param_4 + 0x20) + *(int *)(param_4 + 0x24)))
     ) {
    *(uint *)(unaff_r4 + 4) = uVar1;
    *(undefined1 *)(unaff_r4 + 8) = 0;
    if (*(byte *)(param_3 + 4) < 0x1b) {
      *(byte *)(unaff_r4 + 0xc) = *(byte *)(param_3 + 4);
      uVar1 = (uint)*(byte *)(param_3 + 6) << 8 | (uint)*(byte *)(param_3 + 5) << 0x10 |
              (uint)*(byte *)(param_3 + 7);
      if ((uVar1 != 0) &&
         (uVar1 = param_3 + uVar1,
         uVar1 <= (uint)(*(int *)(param_4 + 0x20) + *(int *)(param_4 + 0x24)))) {
        *(uint *)(unaff_r4 + 0x10) = uVar1;
        *(undefined1 *)(unaff_r4 + 0x14) = 0;
        return 1;
      }
    }
  }
  return 0;
}


