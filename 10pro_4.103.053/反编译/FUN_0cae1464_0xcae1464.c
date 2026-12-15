// FUN_0cae1464 @ 0xcae1464  (thumb)

int FUN_0cae1464(float param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  float *pfVar2;
  uint uVar3;
  float fVar4;
  undefined4 uStack00000000;
  float *pfStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack00000010;
  undefined4 uStack00000014;
  
  uStack00000014 = param_5;
  uStack00000010 = 0x3fb50481;
  pfStack00000004 = (float *)&stack0x0000000c;
  uVar3 = 0;
  fVar4 = 1.0;
  pfVar2 = pfStack00000004;
  do {
    uVar3 = uVar3 + 1;
    *pfVar2 = *pfVar2 * fVar4;
    pfVar2 = pfVar2 + 1;
    fVar4 = fVar4 * param_1;
  } while (uVar3 < 3);
  uStack00000000 = 2;
  uStack00000008 = uStack00000014;
  iVar1 = FUN_0cae1114(param_2,param_3,0,&stack0x00000008);
  if (iVar1 != 0) {
    FUN_0caed17c(1,iVar1,0x118);
  }
  return iVar1;
}


