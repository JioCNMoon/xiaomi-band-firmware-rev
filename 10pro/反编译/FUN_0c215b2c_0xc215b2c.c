// FUN_0c215b2c @ 0xc215b2c  (thumb)

uint FUN_0c215b2c(undefined4 param_1,uint param_2,int *param_3,uint param_4)

{
  uint uVar1;
  int unaff_r4;
  int unaff_r5;
  
  if (param_2 < 8) {
    param_4 = param_2 | param_4 << 3;
    unaff_r5 = unaff_r4 + 2;
    if ((param_4 < 0x20) && (uVar1 = *(byte *)(unaff_r4 + 2) - 0x30, uVar1 < 8)) {
      unaff_r5 = unaff_r4 + 3;
      param_4 = uVar1 | param_4 << 3;
    }
  }
  *param_3 = unaff_r5;
  return param_4;
}


