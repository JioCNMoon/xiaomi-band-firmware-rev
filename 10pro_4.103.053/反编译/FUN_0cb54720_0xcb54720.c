// FUN_0cb54720 @ 0xcb54720  (thumb)

undefined4
FUN_0cb54720(float param_1,float param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  float *pfVar1;
  float *pfVar2;
  short sVar3;
  short sVar4;
  float fVar5;
  float fStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  pfVar2 = &fStack_10;
  fStack_10 = param_2;
  uStack_c = param_3;
  uStack_8 = param_4;
  uStack_4 = param_5;
  sVar3 = 3;
  do {
    sVar4 = 3;
    pfVar1 = pfVar2;
    do {
      fVar5 = *pfVar1;
      pfVar1 = pfVar1 + 1;
      if (((int)((uint)(fVar5 < -param_1) << 0x1f) < 0) ||
         (fVar5 != param_1 && fVar5 < param_1 == (NAN(fVar5) || NAN(param_1)))) {
        return 0;
      }
      sVar4 = sVar4 + -1;
    } while (sVar4 != 0);
    sVar3 = sVar3 + -1;
    pfVar2 = pfVar2 + 3;
    if (sVar3 == 0) {
      return 1;
    }
  } while( true );
}


