// FUN_0c6e8760 @ 0xc6e8760  (thumb)

undefined4 FUN_0c6e8760(int param_1,float *param_2,undefined4 param_3,int param_4)

{
  float *pfVar1;
  float *unaff_r4;
  int unaff_r5;
  float *unaff_r6;
  int unaff_r7;
  float *pfVar2;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  int iVar3;
  bool bVar4;
  float fVar5;
  
  while( true ) {
    do {
      if (param_4 != unaff_r5) {
        fVar5 = *(float *)((int)unaff_r6 + unaff_r11);
        iVar3 = 0;
        pfVar1 = unaff_r6;
        pfVar2 = param_2;
        do {
          *pfVar1 = *pfVar1 + -fVar5 * *pfVar2;
          bVar4 = unaff_r7 != iVar3;
          pfVar1[0x10] = pfVar1[0x10] + -fVar5 * pfVar2[0x10];
          iVar3 = iVar3 + 1;
          pfVar1 = pfVar1 + 1;
          pfVar2 = pfVar2 + 1;
        } while (bVar4);
      }
      bVar4 = unaff_r7 != unaff_r5;
      unaff_r5 = unaff_r5 + 1;
      unaff_r6 = unaff_r6 + 4;
    } while (bVar4);
    param_4 = param_4 + 1;
    param_2 = param_2 + 4;
    if (param_1 <= param_4) break;
    fVar5 = *(float *)(unaff_r10 * param_4 + unaff_r9);
    if (fVar5 == 0.0) {
      return 0;
    }
    pfVar1 = param_2;
    iVar3 = 0;
    do {
      unaff_r7 = iVar3;
      *pfVar1 = *pfVar1 / fVar5;
      pfVar1[0x10] = pfVar1[0x10] / fVar5;
      pfVar1 = pfVar1 + 1;
      iVar3 = unaff_r7 + 1;
    } while (param_1 != unaff_r7 + 1);
    unaff_r5 = 0;
    unaff_r11 = param_4 * 4;
    unaff_r6 = unaff_r4;
  }
  return 1;
}


