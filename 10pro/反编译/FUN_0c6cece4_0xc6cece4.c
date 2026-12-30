// FUN_0c6cece4 @ 0xc6cece4  (thumb)

void FUN_0c6cece4(int param_1,float *param_2,undefined4 param_3,undefined4 param_4,float *param_5)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  float afStack_a8 [36];
  
  func_0x0c4c8980(afStack_a8,0,0x90);
  FUN_0c6cdca8(*(undefined4 *)(param_1 + 0x2ee8),*(undefined4 *)(param_1 + 0x2ee4),param_1 + 0x12d8,
               param_1 + 0x2c94,param_3,param_2,0x43,0x24);
  FUN_0c6cdca8(*(undefined4 *)(param_1 + 0x2f00),*(undefined4 *)(param_1 + 0x2efc),param_1 + 0x2664,
               param_1 + 0x2e44,param_4,afStack_a8,0x24,0x24);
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


