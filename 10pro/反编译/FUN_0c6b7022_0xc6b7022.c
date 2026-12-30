// FUN_0c6b7022 @ 0xc6b7022  (thumb)

void FUN_0c6b7022(int param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  float *pfVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  
LAB_0c6b702c:
  if ((param_4 <= param_3) || (param_3 <= param_2)) {
    return;
  }
  fVar6 = *(float *)(param_1 + param_2 * 4);
  uVar2 = param_3;
  uVar4 = param_2;
  do {
    pfVar3 = (float *)(param_1 + (uVar2 + 1) * 4);
    do {
      pfVar3 = pfVar3 + -1;
      if (*pfVar3 < fVar6 != (NAN(*pfVar3) || NAN(fVar6))) {
        if (uVar4 < uVar2) {
          *(undefined4 *)(param_1 + uVar4 * 4) = *(undefined4 *)(param_1 + uVar2 * 4);
        }
        break;
      }
      uVar2 = uVar2 - 1 & 0xffff;
    } while (uVar2 != uVar4);
    pfVar3 = (float *)(param_1 + uVar4 * 4);
    uVar1 = uVar4;
    do {
      uVar4 = uVar1;
      if (uVar2 <= uVar4) {
        *(float *)(param_1 + uVar4 * 4) = fVar6;
        FUN_0c6b7022(param_1,param_2,uVar4 - 1 & 0xffff,param_4);
        param_2 = uVar4 + 1 & 0xffff;
        goto LAB_0c6b702c;
      }
      fVar5 = *pfVar3;
      pfVar3 = pfVar3 + 1;
      uVar1 = uVar4 + 1 & 0xffff;
    } while (fVar5 <= fVar6);
    *(float *)(param_1 + uVar2 * 4) = fVar5;
  } while( true );
}


