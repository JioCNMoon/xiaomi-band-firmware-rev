// FUN_0cb52900 @ 0xcb52900  (thumb)

undefined4 FUN_0cb52900(int param_1,int param_2,float *param_3)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  float fVar8;
  
  iVar4 = 0;
  do {
    sVar1 = (short)iVar4;
    if (param_2 <= sVar1) {
      return 1;
    }
    iVar7 = iVar4 * 0xc + param_1;
    pfVar6 = (float *)(param_1 + iVar4 * 0x10);
    for (iVar5 = iVar4; (short)iVar5 < param_2; iVar5 = iVar5 + 1) {
      fVar8 = *(float *)(iVar7 + iVar5 * 4);
      sVar2 = sVar1;
      while( true ) {
        sVar2 = sVar2 + -1;
        iVar3 = (int)sVar2;
        if (iVar3 == -1) break;
        fVar8 = fVar8 + -*(float *)(iVar7 + iVar3 * 4) *
                        *(float *)(iVar5 * 0xc + param_1 + iVar3 * 4);
      }
      if ((int)(short)iVar5 == (int)sVar1) {
        if (fVar8 <= 0.0) {
          return 0;
        }
        fVar8 = (float)FUN_0ca9f204();
        *param_3 = 1.0 / fVar8;
      }
      else {
        *pfVar6 = *param_3 * fVar8;
      }
      pfVar6 = pfVar6 + 3;
    }
    iVar4 = iVar4 + 1;
    param_3 = param_3 + 1;
  } while( true );
}


