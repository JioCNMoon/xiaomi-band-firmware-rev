// FUN_0cae150a @ 0xcae150a  (thumb)

int FUN_0cae150a(float param_1,undefined4 param_2,undefined4 param_3,uint param_4,undefined4 param_5
                )

{
  int iVar1;
  float *pfVar2;
  uint uVar3;
  float fVar4;
  uint uStack00000000;
  float *pfStack00000004;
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
  uStack00000024 = param_5;
  pfStack00000004 = (float *)&stack0x0000000c;
  uVar3 = 0;
  fVar4 = 1.0;
  pfVar2 = pfStack00000004;
  do {
    uVar3 = uVar3 + 1;
    *pfVar2 = *pfVar2 * fVar4;
    pfVar2 = pfVar2 + 1;
    fVar4 = fVar4 * param_1;
  } while (uVar3 <= param_4);
  uStack00000008 = *(undefined4 *)(&stack0x0000000c + param_4 * 4);
  uStack00000000 = param_4;
  iVar1 = FUN_0cae1114(param_2,param_3,0,&stack0x00000008);
  if (iVar1 != 0) {
    FUN_0caed17c(1,iVar1,0x118);
  }
  return iVar1;
}


