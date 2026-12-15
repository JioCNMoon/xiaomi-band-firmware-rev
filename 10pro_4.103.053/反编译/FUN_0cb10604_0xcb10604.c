// FUN_0cb10604 @ 0xcb10604  (thumb)

float FUN_0cb10604(float *param_1,undefined4 param_2,undefined4 param_3,float *param_4,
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
  pfVar8 = (float *)0x2ce92540;
  psVar7 = (short *)0x2ce92560;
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
  FUN_0cb0f6cc(param_4);
  FUN_0cacf994(param_4,0xd8);
  iVar6 = 0;
  fVar10 = -0.110045165;
  pfVar8 = (float *)0x2ce920bc;
  pfVar3 = param_5;
  iVar9 = 0x2ce920fa;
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
  FUN_0cb0f530(param_5);
  FUN_0cacf994(param_5,299);
  FUN_0cb0f02c(param_5,param_4);
  FUN_0cb0f364(param_4,0x10);
  FUN_0cacf994();
  pfVar3 = param_4 + 0x10;
  FUN_0cb0efc0(param_1 + 0x3e,pfVar3);
  FUN_0cacf994(pfVar3,2);
  FUN_0cb0f8a8(0x3a00e055,0xc12d1f2a,0x3957dc42,0xc0452f42,0x2ce8d5cc,0x2ce8cfcc,0x2ce8ce4c,param_4,
               param_2,param_5,0x12);
  FUN_0c561478(param_2,param_5,0x40);
  FUN_0cb0f8a8(0x39ece7bf,0xc1092b79,0x39b2d052,0xc0d0097f,0x2ce8c84c,0x2ce8c24c,0x2ce8c0cc,param_5,
               param_3,param_4,0x10);
  FUN_0c561478(param_3,param_4,0x40);
  FUN_0cad334c(0x3934c424,0xc02afacb,0x2ce8bfcc,0x2ce8bfac,param_4,param_5,0x10,8);
  FUN_0cacf994(param_5,8);
  FUN_0cad334c(0x39670b94,0xc0a01f5c,0x2ce8bf9c,0x2ce8bf98,param_5,param_4,8,1);
  return *param_4;
}


