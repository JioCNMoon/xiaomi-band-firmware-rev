// FUN_0c6d6b24 @ 0xc6d6b24  (thumb)

float FUN_0c6d6b24(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *unaff_r4;
  float *unaff_r5;
  float *unaff_r7;
  int iVar6;
  short *in_r12;
  float *in_lr;
  int iVar7;
  float in_s10;
  float in_s11;
  float in_s12;
  float in_s13;
  float in_s14;
  float in_s15;
  float fVar8;
  
  do {
    fVar8 = in_s15 + (in_s10 + in_s12 * in_s13) * in_s11;
    param_4[-1] = fVar8;
    fVar8 = fVar8 + (in_s14 + (float)(longlong)(int)in_r12[8] * in_s13) * param_3[0x22];
    param_4[-1] = fVar8;
    pfVar3 = param_3 + 0x23;
    param_3 = param_3 + 1;
    param_4[-1] = fVar8 + (in_s14 + (float)(longlong)(int)in_r12[9] * in_s13) * *pfVar3;
    if (param_2 == param_4) {
      in_r12 = in_r12 + 10;
      if (param_2 + 0x1b == param_1) {
        FUN_0c6d5ecc();
        FUN_0c698454();
        iVar6 = 0;
        fVar8 = -0.110045165;
        pfVar3 = (float *)0x2cd843d4;
        iVar7 = 0x2cd84412;
        while( true ) {
          pfVar4 = unaff_r5;
          pfVar5 = unaff_r4;
          while( true ) {
            *pfVar4 = fVar8;
            iVar2 = iVar7;
            pfVar1 = pfVar5;
            do {
              fVar8 = fVar8 + ((float)(longlong)(int)*(short *)(iVar2 + -10) * 0.00014653821 +
                              -3.1879053) * *pfVar1;
              *pfVar4 = fVar8;
              fVar8 = fVar8 + ((float)(longlong)(int)*(short *)(iVar2 + -8) * 0.00014653821 +
                              -3.1879053) * pfVar1[1];
              *pfVar4 = fVar8;
              fVar8 = fVar8 + ((float)(longlong)(int)*(short *)(iVar2 + -6) * 0.00014653821 +
                              -3.1879053) * pfVar1[2];
              *pfVar4 = fVar8;
              fVar8 = fVar8 + ((float)(longlong)(int)*(short *)(iVar2 + -4) * 0.00014653821 +
                              -3.1879053) * pfVar1[3];
              *pfVar4 = fVar8;
              fVar8 = fVar8 + pfVar1[4] *
                              ((float)(longlong)(int)*(short *)(iVar2 + -2) * 0.00014653821 +
                              -3.1879053);
              iVar2 = iVar2 + 10;
              *pfVar4 = fVar8;
              pfVar1 = pfVar1 + 0x1b;
            } while (iVar2 != iVar7 + 0x50);
            pfVar5 = pfVar5 + 1;
            if (pfVar5 == unaff_r4 + 0x17) break;
            fVar8 = *pfVar3;
            pfVar4 = pfVar4 + 1;
          }
          iVar6 = iVar6 + 0x17;
          unaff_r5 = unaff_r5 + 0x17;
          if (iVar6 == 299) break;
          pfVar3 = pfVar3 + 1;
          fVar8 = *pfVar3;
          iVar7 = iVar2;
        }
        FUN_0c6d5d30();
        FUN_0c698454();
        FUN_0c6d582c();
        FUN_0c6d5b64();
        FUN_0c698454();
        pfVar3 = unaff_r4 + 0x10;
        FUN_0c6d57c0(unaff_r7 + 0x3e,pfVar3);
        FUN_0c698454(pfVar3,2);
        FUN_0c6d60a8(0x3a496dea,0xc19f1eb8,0x39753d79,0xc079ea82,0x2cd8170c,0x2cd8110c,0x2cd80f8c);
        start_btmsg_client();
        FUN_0c6d60a8(0x39c77f04,0xc0e3434e,0x3a019f66,0xc10e183c,0x2cd8098c,0x2cd8038c,0x2cd8020c);
        start_btmsg_client();
        FUN_0c69be0c(0x3944edc4,0xc03b3854,0x2cd8010c,0x2cd800ec);
        FUN_0c698454();
        FUN_0c69be0c(0x3977ac38,0xc0b10f7c,0x2cd800dc,0x2cd800d8);
        return *unaff_r4;
      }
      in_lr = in_lr + 1;
      fVar8 = *in_lr;
      pfVar3 = param_2 + 0x1b;
      param_3 = unaff_r7;
      param_4 = param_2;
    }
    else {
      fVar8 = *in_lr;
      pfVar3 = param_2;
    }
    *param_4 = fVar8;
    fVar8 = fVar8 + (in_s14 + (float)(longlong)(int)*in_r12 * in_s13) * *param_3;
    *param_4 = fVar8;
    fVar8 = fVar8 + (in_s14 + (float)(longlong)(int)in_r12[1] * in_s13) * param_3[1];
    *param_4 = fVar8;
    fVar8 = fVar8 + (in_s14 + (float)(longlong)(int)in_r12[2] * in_s13) * param_3[2];
    *param_4 = fVar8;
    fVar8 = fVar8 + (in_s14 + (float)(longlong)(int)in_r12[3] * in_s13) * param_3[3];
    *param_4 = fVar8;
    fVar8 = fVar8 + (in_s14 + (float)(longlong)(int)in_r12[4] * in_s13) * param_3[4];
    *param_4 = fVar8;
    fVar8 = fVar8 + (in_s14 + (float)(longlong)(int)in_r12[5] * in_s13) * param_3[0x1f];
    *param_4 = fVar8;
    in_s15 = fVar8 + (in_s14 + (float)(longlong)(int)in_r12[6] * in_s13) * param_3[0x20];
    *param_4 = in_s15;
    in_s12 = (float)(longlong)(int)in_r12[7];
    in_s11 = param_3[0x21];
    param_2 = pfVar3;
    param_4 = param_4 + 1;
    in_s10 = in_s14;
  } while( true );
}


