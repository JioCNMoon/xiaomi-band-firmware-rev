// FUN_0c6d69f4 @ 0xc6d69f4  (thumb)

float FUN_0c6d69f4(float *param_1,undefined4 param_2,undefined4 param_3,float *param_4,
                  float *param_5)

{
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  short *psVar7;
  float *pfVar8;
  int iVar9;
  float fVar10;
  
  fVar10 = 0.11059778;
  pfVar8 = (float *)0x2cd84858;
  psVar7 = (short *)0x2cd84878;
  pfVar3 = param_4 + 0x1b;
  while( true ) {
    pfVar4 = param_1;
    pfVar5 = pfVar3 + -0x1b;
    while( true ) {
      *pfVar5 = fVar10;
      fVar10 = fVar10 + ((float)(longlong)(int)*psVar7 * 0.00011751304 + -1.6971266) * *pfVar4;
      *pfVar5 = fVar10;
      fVar10 = fVar10 + ((float)(longlong)(int)psVar7[1] * 0.00011751304 + -1.6971266) * pfVar4[1];
      *pfVar5 = fVar10;
      fVar10 = fVar10 + ((float)(longlong)(int)psVar7[2] * 0.00011751304 + -1.6971266) * pfVar4[2];
      *pfVar5 = fVar10;
      fVar10 = fVar10 + ((float)(longlong)(int)psVar7[3] * 0.00011751304 + -1.6971266) * pfVar4[3];
      *pfVar5 = fVar10;
      fVar10 = fVar10 + ((float)(longlong)(int)psVar7[4] * 0.00011751304 + -1.6971266) * pfVar4[4];
      *pfVar5 = fVar10;
      fVar10 = fVar10 + ((float)(longlong)(int)psVar7[5] * 0.00011751304 + -1.6971266) *
                        pfVar4[0x1f];
      *pfVar5 = fVar10;
      fVar10 = fVar10 + ((float)(longlong)(int)psVar7[6] * 0.00011751304 + -1.6971266) *
                        pfVar4[0x20];
      *pfVar5 = fVar10;
      fVar10 = fVar10 + ((float)(longlong)(int)psVar7[7] * 0.00011751304 + -1.6971266) *
                        pfVar4[0x21];
      *pfVar5 = fVar10;
      fVar10 = fVar10 + ((float)(longlong)(int)psVar7[8] * 0.00011751304 + -1.6971266) *
                        pfVar4[0x22];
      *pfVar5 = fVar10;
      pfVar1 = pfVar4 + 0x23;
      pfVar4 = pfVar4 + 1;
      *pfVar5 = fVar10 + ((float)(longlong)(int)psVar7[9] * 0.00011751304 + -1.6971266) * *pfVar1;
      if (pfVar3 == pfVar5 + 1) break;
      fVar10 = *pfVar8;
      pfVar5 = pfVar5 + 1;
    }
    pfVar3 = pfVar3 + 0x1b;
    psVar7 = psVar7 + 10;
    if (pfVar3 == param_4 + 0xf3) break;
    pfVar8 = pfVar8 + 1;
    fVar10 = *pfVar8;
  }
  FUN_0c6d5ecc(param_4);
  FUN_0c698454(param_4,0xd8);
  iVar6 = 0;
  fVar10 = -0.110045165;
  pfVar8 = (float *)0x2cd843d4;
  pfVar3 = param_5;
  iVar9 = 0x2cd84412;
  while( true ) {
    pfVar4 = pfVar3;
    pfVar5 = param_4;
    while( true ) {
      *pfVar4 = fVar10;
      iVar2 = iVar9;
      pfVar1 = pfVar5;
      do {
        fVar10 = fVar10 + ((float)(longlong)(int)*(short *)(iVar2 + -10) * 0.00014653821 +
                          -3.1879053) * *pfVar1;
        *pfVar4 = fVar10;
        fVar10 = fVar10 + ((float)(longlong)(int)*(short *)(iVar2 + -8) * 0.00014653821 + -3.1879053
                          ) * pfVar1[1];
        *pfVar4 = fVar10;
        fVar10 = fVar10 + ((float)(longlong)(int)*(short *)(iVar2 + -6) * 0.00014653821 + -3.1879053
                          ) * pfVar1[2];
        *pfVar4 = fVar10;
        fVar10 = fVar10 + ((float)(longlong)(int)*(short *)(iVar2 + -4) * 0.00014653821 + -3.1879053
                          ) * pfVar1[3];
        *pfVar4 = fVar10;
        fVar10 = fVar10 + pfVar1[4] *
                          ((float)(longlong)(int)*(short *)(iVar2 + -2) * 0.00014653821 + -3.1879053
                          );
        iVar2 = iVar2 + 10;
        *pfVar4 = fVar10;
        pfVar1 = pfVar1 + 0x1b;
      } while (iVar2 != iVar9 + 0x50);
      pfVar5 = pfVar5 + 1;
      if (pfVar5 == param_4 + 0x17) break;
      fVar10 = *pfVar8;
      pfVar4 = pfVar4 + 1;
    }
    iVar6 = iVar6 + 0x17;
    pfVar3 = pfVar3 + 0x17;
    if (iVar6 == 299) break;
    pfVar8 = pfVar8 + 1;
    fVar10 = *pfVar8;
    iVar9 = iVar2;
  }
  FUN_0c6d5d30(param_5);
  FUN_0c698454(param_5,299);
  FUN_0c6d582c(param_5,param_4);
  FUN_0c6d5b64(param_4,0x10);
  FUN_0c698454();
  pfVar3 = param_4 + 0x10;
  FUN_0c6d57c0(param_1 + 0x3e,pfVar3);
  FUN_0c698454(pfVar3,2);
  FUN_0c6d60a8(0x3a496dea,0xc19f1eb8,0x39753d79,0xc079ea82,0x2cd8170c,0x2cd8110c,0x2cd80f8c,param_4,
               param_2,param_5,0x12);
  start_btmsg_client(param_2,param_5,0x40);
  FUN_0c6d60a8(0x39c77f04,0xc0e3434e,0x3a019f66,0xc10e183c,0x2cd8098c,0x2cd8038c,0x2cd8020c,param_5,
               param_3,param_4,0x10);
  start_btmsg_client(param_3,param_4,0x40);
  FUN_0c69be0c(0x3944edc4,0xc03b3854,0x2cd8010c,0x2cd800ec,param_4,param_5,0x10,8);
  FUN_0c698454(param_5,8);
  FUN_0c69be0c(0x3977ac38,0xc0b10f7c,0x2cd800dc,0x2cd800d8,param_5,param_4,8,1);
  return *param_4;
}


