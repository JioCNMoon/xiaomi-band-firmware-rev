// FUN_0c6d0688 @ 0xc6d0688  (thumb)

void FUN_0c6d0688(int param_1,int param_2,undefined4 param_3,int param_4)

{
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  int unaff_r4;
  int unaff_r5;
  int iVar4;
  int unaff_r7;
  int iVar5;
  int in_s15;
  float fVar6;
  
  iVar4 = unaff_r5;
  do {
    iVar5 = 0;
    pfVar1 = (float *)(param_1 + (unaff_r5 / param_4) * 4);
    do {
      while (param_4 < 1) {
        iVar5 = iVar5 + 1;
        *pfVar1 = 0.0 / (float)(longlong)in_s15;
        pfVar1 = pfVar1 + 1;
        if (unaff_r4 == iVar5) goto LAB_0c6d06dc;
      }
      iVar2 = 0;
      fVar6 = 0.0;
      pfVar3 = pfVar1 + (unaff_r5 - unaff_r5 / param_4);
      do {
        iVar2 = iVar2 + 1;
        fVar6 = fVar6 + *pfVar3;
        pfVar3 = pfVar3 + param_2;
      } while (param_4 != iVar2);
      iVar5 = iVar5 + 1;
      *pfVar1 = fVar6 / (float)(longlong)in_s15;
      pfVar1 = pfVar1 + 1;
    } while (unaff_r4 != iVar5);
LAB_0c6d06dc:
    iVar4 = iVar4 + 1;
    unaff_r5 = unaff_r5 + param_2 * param_4;
    if (unaff_r7 == iVar4) {
      return;
    }
  } while( true );
}


