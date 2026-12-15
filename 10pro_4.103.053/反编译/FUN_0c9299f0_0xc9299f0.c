// FUN_0c9299f0 @ 0xc9299f0  (thumb)

undefined1 FUN_0c9299f0(uint param_1)

{
  undefined4 unaff_r4;
  undefined4 in_cr2;
  
  coprocessor_load(0xc,in_cr2,unaff_r4);
  if (param_1 >> 0x1a != 0) {
    return *(undefined1 *)((param_1 >> 0x1a) + 0xd);
  }
  return 1;
}


