// FUN_0c99a094 @ 0xc99a094  (thumb)

undefined4 FUN_0c99a094(undefined4 param_1,undefined4 param_2,byte param_3)

{
  undefined2 unaff_r4;
  int unaff_r10;
  
  *(undefined2 *)(unaff_r10 + 0x10) = unaff_r4;
  *(byte *)(unaff_r10 + 0x14) = *(byte *)(unaff_r10 + 0x14) & 0xfe | param_3 & 1;
  return 1;
}


