// FUN_0c6d72fc @ 0xc6d72fc  (thumb)

float FUN_0c6d72fc(int param_1,float *param_2,undefined4 param_3,undefined4 param_4,char param_5)

{
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  int iVar8;
  short *psVar9;
  float *pfVar10;
  int iVar11;
  float fVar12;
  
  if (param_1 == 0) {
    return 0.0;
  }
  pfVar6 = *(float **)(param_1 + 0x80);
  pfVar7 = *(float **)(param_1 + 0x84);
  if (param_5 == '\0') {
    fVar12 = 0.11059778;
    pfVar10 = (float *)0x2cd84858;
    psVar9 = (short *)0x2cd84878;
    pfVar3 = pfVar6 + 0x1b;
    while( true ) {
      pfVar4 = param_2;
      pfVar5 = pfVar3 + -0x1b;
      while( true ) {
        *pfVar5 = fVar12;
        fVar12 = fVar12 + ((float)(longlong)(int)*psVar9 * 0.00011751304 + -1.6971266) * *pfVar4;
        *pfVar5 = fVar12;
        fVar12 = fVar12 + ((float)(longlong)(int)psVar9[1] * 0.00011751304 + -1.6971266) * pfVar4[1]
        ;
        *pfVar5 = fVar12;
        fVar12 = fVar12 + ((float)(longlong)(int)psVar9[2] * 0.00011751304 + -1.6971266) * pfVar4[2]
        ;
        *pfVar5 = fVar12;
        fVar12 = fVar12 + ((float)(longlong)(int)psVar9[3] * 0.00011751304 + -1.6971266) * pfVar4[3]
        ;
        *pfVar5 = fVar12;
        fVar12 = fVar12 + ((float)(longlong)(int)psVar9[4] * 0.00011751304 + -1.6971266) * pfVar4[4]
        ;
        *pfVar5 = fVar12;
        fVar12 = fVar12 + ((float)(longlong)(int)psVar9[5] * 0.00011751304 + -1.6971266) *
                          pfVar4[0x1f];
        *pfVar5 = fVar12;
        fVar12 = fVar12 + ((float)(longlong)(int)psVar9[6] * 0.00011751304 + -1.6971266) *
                          pfVar4[0x20];
        *pfVar5 = fVar12;
        fVar12 = fVar12 + ((float)(longlong)(int)psVar9[7] * 0.00011751304 + -1.6971266) *
                          pfVar4[0x21];
        *pfVar5 = fVar12;
        fVar12 = fVar12 + ((float)(longlong)(int)psVar9[8] * 0.00011751304 + -1.6971266) *
                          pfVar4[0x22];
        *pfVar5 = fVar12;
        pfVar1 = pfVar4 + 0x23;
        pfVar4 = pfVar4 + 1;
        *pfVar5 = fVar12 + ((float)(longlong)(int)psVar9[9] * 0.00011751304 + -1.6971266) * *pfVar1;
        if (pfVar3 == pfVar5 + 1) break;
        fVar12 = *pfVar10;
        pfVar5 = pfVar5 + 1;
      }
      pfVar3 = pfVar3 + 0x1b;
      psVar9 = psVar9 + 10;
      if (pfVar3 == pfVar6 + 0xf3) break;
      pfVar10 = pfVar10 + 1;
      fVar12 = *pfVar10;
    }
    FUN_0c6d5ecc(pfVar6);
    FUN_0c698454(pfVar6,0xd8);
    iVar8 = 0;
    fVar12 = -0.110045165;
    pfVar10 = (float *)0x2cd843d4;
    pfVar3 = pfVar7;
    iVar11 = 0x2cd84412;
    while( true ) {
      pfVar4 = pfVar3;
      pfVar5 = pfVar6;
      while( true ) {
        *pfVar4 = fVar12;
        iVar2 = iVar11;
        pfVar1 = pfVar5;
        do {
          fVar12 = fVar12 + ((float)(longlong)(int)*(short *)(iVar2 + -10) * 0.00014653821 +
                            -3.1879053) * *pfVar1;
          *pfVar4 = fVar12;
          fVar12 = fVar12 + ((float)(longlong)(int)*(short *)(iVar2 + -8) * 0.00014653821 +
                            -3.1879053) * pfVar1[1];
          *pfVar4 = fVar12;
          fVar12 = fVar12 + ((float)(longlong)(int)*(short *)(iVar2 + -6) * 0.00014653821 +
                            -3.1879053) * pfVar1[2];
          *pfVar4 = fVar12;
          fVar12 = fVar12 + ((float)(longlong)(int)*(short *)(iVar2 + -4) * 0.00014653821 +
                            -3.1879053) * pfVar1[3];
          *pfVar4 = fVar12;
          fVar12 = fVar12 + pfVar1[4] *
                            ((float)(longlong)(int)*(short *)(iVar2 + -2) * 0.00014653821 +
                            -3.1879053);
          iVar2 = iVar2 + 10;
          *pfVar4 = fVar12;
          pfVar1 = pfVar1 + 0x1b;
        } while (iVar2 != iVar11 + 0x50);
        pfVar5 = pfVar5 + 1;
        if (pfVar5 == pfVar6 + 0x17) break;
        fVar12 = *pfVar10;
        pfVar4 = pfVar4 + 1;
      }
      iVar8 = iVar8 + 0x17;
      pfVar3 = pfVar3 + 0x17;
      if (iVar8 == 299) break;
      pfVar10 = pfVar10 + 1;
      fVar12 = *pfVar10;
      iVar11 = iVar2;
    }
    FUN_0c6d5d30(pfVar7);
    FUN_0c698454(pfVar7,299);
    FUN_0c6d582c(pfVar7,pfVar6);
    FUN_0c6d5b64(pfVar6,0x10);
    FUN_0c698454();
    pfVar3 = pfVar6 + 0x10;
    FUN_0c6d57c0(param_2 + 0x3e,pfVar3);
    FUN_0c698454(pfVar3,2);
    FUN_0c6d60a8(0x3a496dea,0xc19f1eb8,0x39753d79,0xc079ea82,0x2cd8170c,0x2cd8110c,0x2cd80f8c,pfVar6
                 ,param_3,pfVar7,0x12);
    start_btmsg_client(param_3,pfVar7,0x40);
    FUN_0c6d60a8(0x39c77f04,0xc0e3434e,0x3a019f66,0xc10e183c,0x2cd8098c,0x2cd8038c,0x2cd8020c,pfVar7
                 ,param_4,pfVar6,0x10);
    start_btmsg_client(param_4,pfVar6,0x40);
    FUN_0c69be0c(0x3944edc4,0xc03b3854,0x2cd8010c,0x2cd800ec,pfVar6,pfVar7,0x10,8);
    FUN_0c698454(pfVar7,8);
    FUN_0c69be0c(0x3977ac38,0xc0b10f7c,0x2cd800dc,0x2cd800d8,pfVar7,pfVar6,8,1);
    return *pfVar6;
  }
  fVar12 = 0.11059778;
  pfVar10 = (float *)0x2cd84858;
  psVar9 = (short *)0x2cd84878;
  pfVar3 = pfVar6 + 0x1b;
  while( true ) {
    pfVar4 = param_2;
    pfVar5 = pfVar3 + -0x1b;
    while( true ) {
      *pfVar5 = fVar12;
      fVar12 = fVar12 + ((float)(longlong)(int)*psVar9 * 0.00011751304 + -1.6971266) * *pfVar4;
      *pfVar5 = fVar12;
      fVar12 = fVar12 + ((float)(longlong)(int)psVar9[1] * 0.00011751304 + -1.6971266) * pfVar4[1];
      *pfVar5 = fVar12;
      fVar12 = fVar12 + ((float)(longlong)(int)psVar9[2] * 0.00011751304 + -1.6971266) * pfVar4[2];
      *pfVar5 = fVar12;
      fVar12 = fVar12 + ((float)(longlong)(int)psVar9[3] * 0.00011751304 + -1.6971266) * pfVar4[3];
      *pfVar5 = fVar12;
      fVar12 = fVar12 + ((float)(longlong)(int)psVar9[4] * 0.00011751304 + -1.6971266) * pfVar4[4];
      *pfVar5 = fVar12;
      fVar12 = fVar12 + ((float)(longlong)(int)psVar9[5] * 0.00011751304 + -1.6971266) *
                        pfVar4[0x1f];
      *pfVar5 = fVar12;
      fVar12 = fVar12 + ((float)(longlong)(int)psVar9[6] * 0.00011751304 + -1.6971266) *
                        pfVar4[0x20];
      *pfVar5 = fVar12;
      fVar12 = fVar12 + ((float)(longlong)(int)psVar9[7] * 0.00011751304 + -1.6971266) *
                        pfVar4[0x21];
      *pfVar5 = fVar12;
      fVar12 = fVar12 + ((float)(longlong)(int)psVar9[8] * 0.00011751304 + -1.6971266) *
                        pfVar4[0x22];
      *pfVar5 = fVar12;
      pfVar1 = pfVar4 + 0x23;
      pfVar4 = pfVar4 + 1;
      *pfVar5 = fVar12 + ((float)(longlong)(int)psVar9[9] * 0.00011751304 + -1.6971266) * *pfVar1;
      if (pfVar3 == pfVar5 + 1) break;
      fVar12 = *pfVar10;
      pfVar5 = pfVar5 + 1;
    }
    pfVar3 = pfVar3 + 0x1b;
    psVar9 = psVar9 + 10;
    if (pfVar3 == pfVar6 + 0xf3) break;
    pfVar10 = pfVar10 + 1;
    fVar12 = *pfVar10;
  }
  FUN_0c6d5ecc(pfVar6);
  FUN_0c698454(pfVar6,0xd8);
  iVar8 = 0;
  fVar12 = -0.110045165;
  pfVar10 = (float *)0x2cd843d4;
  pfVar3 = pfVar7;
  iVar11 = 0x2cd84412;
  while( true ) {
    pfVar4 = pfVar3;
    pfVar5 = pfVar6;
    while( true ) {
      *pfVar4 = fVar12;
      iVar2 = iVar11;
      pfVar1 = pfVar5;
      do {
        fVar12 = fVar12 + ((float)(longlong)(int)*(short *)(iVar2 + -10) * 0.00014653821 +
                          -3.1879053) * *pfVar1;
        *pfVar4 = fVar12;
        fVar12 = fVar12 + ((float)(longlong)(int)*(short *)(iVar2 + -8) * 0.00014653821 + -3.1879053
                          ) * pfVar1[1];
        *pfVar4 = fVar12;
        fVar12 = fVar12 + ((float)(longlong)(int)*(short *)(iVar2 + -6) * 0.00014653821 + -3.1879053
                          ) * pfVar1[2];
        *pfVar4 = fVar12;
        fVar12 = fVar12 + ((float)(longlong)(int)*(short *)(iVar2 + -4) * 0.00014653821 + -3.1879053
                          ) * pfVar1[3];
        *pfVar4 = fVar12;
        fVar12 = fVar12 + pfVar1[4] *
                          ((float)(longlong)(int)*(short *)(iVar2 + -2) * 0.00014653821 + -3.1879053
                          );
        iVar2 = iVar2 + 10;
        *pfVar4 = fVar12;
        pfVar1 = pfVar1 + 0x1b;
      } while (iVar2 != iVar11 + 0x50);
      pfVar5 = pfVar5 + 1;
      if (pfVar5 == pfVar6 + 0x17) break;
      fVar12 = *pfVar10;
      pfVar4 = pfVar4 + 1;
    }
    iVar8 = iVar8 + 0x17;
    pfVar3 = pfVar3 + 0x17;
    if (iVar8 == 299) break;
    pfVar10 = pfVar10 + 1;
    fVar12 = *pfVar10;
    iVar11 = iVar2;
  }
  FUN_0c6d5d30(pfVar7);
  FUN_0c698454(pfVar7,299);
  FUN_0c6d582c(pfVar7,pfVar6);
  FUN_0c6d5b64(pfVar6,0x10);
  FUN_0c698454();
  pfVar3 = pfVar6 + 0x10;
  FUN_0c6d57c0(param_2 + 0x3e,pfVar3);
  FUN_0c698454(pfVar3,2);
  FUN_0c6d60a8(0x3a00e055,0xc12d1f2a,0x3957dc42,0xc0452f42,0x2cd7f8e4,0x2cd7f2e4,0x2cd7f164,pfVar6,
               param_3,pfVar7,0x12);
  start_btmsg_client(param_3,pfVar7,0x40);
  FUN_0c6d60a8(0x39ece7bf,0xc1092b79,0x39b2d052,0xc0d0097f,0x2cd7eb64,0x2cd7e564,0x2cd7e3e4,pfVar7,
               param_4,pfVar6,0x10);
  start_btmsg_client(param_4,pfVar6,0x40);
  FUN_0c69be0c(0x3934c424,0xc02afacb,0x2cd7e2e4,0x2cd7e2c4,pfVar6,pfVar7,0x10,8);
  FUN_0c698454(pfVar7,8);
  FUN_0c69be0c(0x39670b94,0xc0a01f5c,0x2cd7e2b4,0x2cd7e2b0,pfVar7,pfVar6,8,1);
  return *pfVar6;
}


