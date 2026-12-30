// FUN_0c34f740 @ 0xc34f740  (thumb)

uint FUN_0c34f740(uint param_1,int param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  uint unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  
  do {
    uVar1 = (uint)*(byte *)(unaff_r7 + (uint)(*(byte *)(unaff_r6 + param_4) >> 3));
    if (uVar1 != 0xff) {
      unaff_r4 = unaff_r4 | param_2 << uVar1;
    }
    param_4 = param_4 + 4 & 0xffff;
    if ((unaff_r8 & ~unaff_r4) == 0) {
      unaff_r4 = 0;
      param_1 = param_1 + 1 & 0xffff;
    }
  } while (param_4 < unaff_r5);
  return param_1;
}


