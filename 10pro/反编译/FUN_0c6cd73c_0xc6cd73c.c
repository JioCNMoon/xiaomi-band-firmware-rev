// FUN_0c6cd73c @ 0xc6cd73c  (thumb)

float * FUN_0c6cd73c(float *param_1,uint param_2,float *param_3,int param_4)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  uint uVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  
  if (param_4 != 0x100) {
    FUN_0c36f218(4,0x2cc1fd30,0x2cc1fd18,(int)cRam2cd5489c,0x2cc1fd30);
    return (float *)0x0;
  }
  if (param_1 == (float *)0x0) {
    return (float *)0x0;
  }
  if (param_3 == (float *)0x0) {
    return (float *)0x0;
  }
  if (param_2 != 0) {
    uVar5 = 0;
    pfVar6 = param_3;
    do {
      fVar7 = (float)FUN_0c684794(((float)uVar5 * 6.2831855) / (float)(param_2 - 1));
      fVar8 = *param_1;
      param_1 = param_1 + 1;
      uVar5 = uVar5 + 1;
      *pfVar6 = fVar8 * (-fVar7 * 0.5 + 0.5);
      pfVar6 = pfVar6 + 1;
    } while (param_2 != uVar5);
    if (0xff < param_2) goto LAB_0c6cd7a6;
  }
  bthci_send(param_3 + param_2,0,(0x100 - param_2) * 4);
LAB_0c6cd7a6:
  pfVar3 = (float *)FUN_0c695d4c(uRam20131764,param_3);
  pfVar4 = pfVar3 + 8;
  pfVar6 = pfVar3;
  do {
    *pfVar6 = pfVar4[-7] * pfVar4[-7] + pfVar4[-8] * pfVar4[-8];
    pfVar6[1] = pfVar4[-5] * pfVar4[-5] + pfVar4[-6] * pfVar4[-6];
    pfVar6[2] = pfVar4[-3] * pfVar4[-3] + pfVar4[-4] * pfVar4[-4];
    pfVar1 = pfVar4 + -1;
    pfVar2 = pfVar4 + -2;
    pfVar4 = pfVar4 + 8;
    pfVar6[3] = *pfVar1 * *pfVar1 + *pfVar2 * *pfVar2;
    pfVar6 = pfVar6 + 4;
  } while (pfVar4 != pfVar3 + 0x208);
  return pfVar3;
}


