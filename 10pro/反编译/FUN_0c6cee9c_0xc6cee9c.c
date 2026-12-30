// FUN_0c6cee9c @ 0xc6cee9c  (thumb)

void FUN_0c6cee9c(int param_1,float *param_2,undefined4 param_3,undefined4 param_4,float *param_5)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  float afStack_a8 [36];
  
  func_0x0c4c8980(afStack_a8,0,0x90);
  FUN_0c6cdca8(*(undefined4 *)(param_1 + 0x21d4),*(undefined4 *)(param_1 + 0x21d0),param_1 + 0xa20,
               param_1 + 0x1f80,param_3,param_2,0x24,0x24);
  FUN_0c6cdca8(*(undefined4 *)(param_1 + 0x21ec),*(undefined4 *)(param_1 + 0x21e8),param_1 + 0x1950,
               param_1 + 0x2130,param_4,afStack_a8,0x24,0x24);
  pfVar1 = afStack_a8;
  pfVar2 = pfVar1;
  do {
    fVar4 = *param_5;
    param_5 = param_5 + 1;
    *pfVar2 = fVar4 * *pfVar2;
    pfVar2 = pfVar2 + 1;
    pfVar3 = param_2;
  } while (pfVar2 != (float *)&stack0xffffffe8);
  do {
    fVar4 = *pfVar1;
    pfVar1 = pfVar1 + 1;
    *pfVar3 = *pfVar3 + fVar4;
    pfVar3 = pfVar3 + 1;
  } while (pfVar1 != (float *)&stack0xffffffe8);
  FUN_0c6ce13c(param_2,0x24);
  return;
}


