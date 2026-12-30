// FUN_0c6d7744 @ 0xc6d7744  (thumb)

float FUN_0c6d7744(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  uVar5 = (uint)(0.0 < (float)(longlong)(int)param_4 / 5.859375) *
          (int)((float)(longlong)(int)param_4 / 5.859375) & 0xff;
  if (param_4 < 0x1f) {
    uVar4 = 5;
  }
  else {
    uVar4 = uVar5 - 1 & 0xff;
    if (0xd1 < param_4) {
      uVar5 = 0x23;
      goto LAB_0c6d7780;
    }
  }
  uVar5 = uVar5 + 1 & 0xff;
LAB_0c6d7780:
  iVar1 = FUN_0c6cd940(param_3,param_1,200,param_2,0x100);
  if (iVar1 == 0) {
    FUN_0c36f218(3,0x2cc1fd30,0x2cc20220,(int)cRam2cd5489b,0x2cc1fd30);
  }
  else {
    fVar6 = 0.0;
    iVar3 = 5;
    pfVar2 = (float *)(iVar1 + 0x14);
    fVar7 = fVar6;
    do {
      fVar8 = *pfVar2;
      pfVar2 = pfVar2 + 1;
      fVar7 = fVar7 + fVar8;
      if (((int)uVar4 <= iVar3) && (iVar3 <= (int)uVar5)) {
        fVar6 = fVar6 + fVar8;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 != 0x24);
    if (fVar7 != 0.0 && fVar7 < 0.0 == NAN(fVar7)) {
      return fVar6 / fVar7;
    }
  }
  return 0.0;
}


