// FUN_0cb082c8 @ 0xcb082c8  (thumb)

void FUN_0cb082c8(int param_1,float *param_2,undefined4 param_3,undefined4 param_4)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float afStack_a8 [36];
  
  func_0x0cbbb510(afStack_a8,0,0x90);
  FUN_0cb073a4(*(undefined4 *)(param_1 + 12000),*(undefined4 *)(param_1 + 0x2edc),param_1 + 0x96c,
               param_1 + 0x2c04,param_3,param_2,0x43,0x24);
  FUN_0cb073a4(*(undefined4 *)(param_1 + 0x2ef8),*(undefined4 *)(param_1 + 0x2ef4),param_1 + 0x2154,
               param_1 + 0x2db4,param_4,afStack_a8,0x24,0x24);
  pfVar2 = afStack_a8;
  pfVar1 = param_2;
  do {
    fVar3 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    *pfVar1 = *pfVar1 + fVar3;
    pfVar1 = pfVar1 + 1;
  } while (pfVar2 != (float *)&stack0xffffffe8);
  FUN_0cb07800(param_2,0x24);
  return;
}


