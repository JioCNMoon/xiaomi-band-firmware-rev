// FUN_0c1f7faa @ 0xc1f7faa  (thumb)

void FUN_0c1f7faa(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  int unaff_r7;
  int unaff_r8;
  uint unaff_r9;
  
  uVar1 = unaff_r8 * 3;
  if (unaff_r9 <= param_1) {
    *(uint *)(unaff_r7 + 0x58) = unaff_r9;
  }
  if (param_1 < unaff_r9) {
    *(uint *)(unaff_r7 + 0x58) = param_1;
  }
  if (uVar1 <= param_2) {
    *(uint *)(unaff_r7 + 0x5c) = uVar1;
  }
  if (param_2 < uVar1) {
    *(uint *)(unaff_r7 + 0x5c) = param_2;
  }
  if (param_4 <= param_3) {
    *(uint *)(unaff_r7 + 0x60) = param_4;
  }
  if (param_3 < param_4) {
    *(uint *)(unaff_r7 + 0x60) = param_3;
  }
  FUN_0c433fae();
  FUN_0c433fc4();
  FUN_0c1f0008();
  return;
}


