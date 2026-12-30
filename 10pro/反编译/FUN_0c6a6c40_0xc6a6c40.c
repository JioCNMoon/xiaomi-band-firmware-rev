// FUN_0c6a6c40 @ 0xc6a6c40  (thumb)

void FUN_0c6a6c40(float param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  float *pfVar2;
  float fVar3;
  undefined4 uStack00000000;
  
  pfVar2 = (float *)&stack0x00000004;
  uVar1 = 0;
  fVar3 = 1.0;
  do {
    uVar1 = uVar1 + 1 & 0xff;
    *pfVar2 = *pfVar2 * fVar3;
    pfVar2 = pfVar2 + 1;
    fVar3 = fVar3 * param_1;
  } while (uVar1 <= param_3);
  uStack00000000 = *(undefined4 *)(&stack0x00000004 + param_3 * 4);
  FUN_0c6a6ac2();
  return;
}


