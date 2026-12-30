// FUN_0c6e8794 @ 0xc6e8794  (thumb)

undefined4 FUN_0c6e8794(int param_1,float *param_2,float *param_3,int param_4)

{
  int iVar1;
  float *pfVar2;
  float *unaff_r4;
  int unaff_r5;
  float *unaff_r6;
  int unaff_r7;
  float *unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  int in_r12;
  bool bVar3;
  float in_s14;
  float fVar4;
  float in_s15;
  
  do {
    bVar3 = unaff_r7 == in_r12;
    param_3[0xf] = in_s14;
    in_r12 = in_r12 + 1;
    pfVar2 = unaff_r8;
    if (bVar3) {
      do {
        bVar3 = unaff_r7 == unaff_r5;
        unaff_r5 = unaff_r5 + 1;
        param_3 = unaff_r6 + 4;
        if (bVar3) {
          param_4 = param_4 + 1;
          param_2 = param_2 + 4;
          if (param_1 <= param_4) {
            return 1;
          }
          fVar4 = *(float *)(unaff_r10 * param_4 + unaff_r9);
          if (fVar4 == 0.0) {
            return 0;
          }
          pfVar2 = param_2;
          iVar1 = 0;
          do {
            unaff_r7 = iVar1;
            *pfVar2 = *pfVar2 / fVar4;
            pfVar2[0x10] = pfVar2[0x10] / fVar4;
            pfVar2 = pfVar2 + 1;
            iVar1 = unaff_r7 + 1;
          } while (param_1 != unaff_r7 + 1);
          unaff_r5 = 0;
          unaff_r11 = param_4 * 4;
          param_3 = unaff_r4;
        }
        unaff_r6 = param_3;
      } while (param_4 == unaff_r5);
      in_r12 = 0;
      in_s15 = -*(float *)((int)param_3 + unaff_r11);
      pfVar2 = param_2;
    }
    unaff_r8 = pfVar2 + 1;
    *param_3 = *param_3 + in_s15 * *pfVar2;
    in_s14 = param_3[0x10] + in_s15 * pfVar2[0x10];
    param_3 = param_3 + 1;
  } while( true );
}


