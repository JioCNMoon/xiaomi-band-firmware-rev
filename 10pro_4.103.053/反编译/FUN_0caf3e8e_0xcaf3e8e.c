// FUN_0caf3e8e @ 0xcaf3e8e  (thumb)

void FUN_0caf3e8e(float param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 uint param_5)

{
  float *pfVar1;
  uint uVar2;
  float fVar3;
  float *pfStack00000000;
  undefined4 uStack00000008;
  undefined4 uStack00000010;
  undefined4 uStack00000014;
  undefined4 uStack00000018;
  undefined4 uStack0000001c;
  undefined4 uStack00000020;
  undefined4 uStack00000024;
  
  uStack00000010 = 0x407746dc;
  uStack00000014 = 0x40eed917;
  uStack00000018 = 0x41124396;
  uStack0000001c = 0x40eed917;
  uStack00000020 = 0x407746dc;
  uStack00000024 = param_4;
  pfStack00000000 = (float *)&stack0x0000000c;
  uVar2 = 0;
  fVar3 = 1.0;
  pfVar1 = pfStack00000000;
  do {
    uVar2 = uVar2 + 1 & 0xff;
    *pfVar1 = *pfVar1 * fVar3;
    pfVar1 = pfVar1 + 1;
    fVar3 = fVar3 * param_1;
  } while (uVar2 <= param_5);
  uStack00000008 = *(undefined4 *)(&stack0x0000000c + param_5 * 4);
  FUN_0caf3ae2(param_2,0,&stack0x00000008);
  return;
}


