// FUN_0c6e815c @ 0xc6e815c  (thumb)

int FUN_0c6e815c(short *param_1,short *param_2,int param_3,int param_4)

{
  short *psVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  float fVar2;
  
  do {
    param_3 = (int)(short)((short)param_3 + 1);
    param_4 = param_4 + unaff_r4;
    psVar1 = param_1;
    do {
      if (psVar1 == param_2) {
        if (param_3 < 3) {
          if (param_3 != 2) {
            return 0;
          }
          fVar2 = (float)FixedToFP(param_4,0x20,0x20,1,0,0);
        }
        else {
          fVar2 = (float)(longlong)((param_4 - unaff_r6) - unaff_r5) /
                  (float)(longlong)(param_3 + -2);
        }
        return (int)(short)(int)fVar2;
      }
      param_1 = psVar1 + 1;
      unaff_r4 = (int)*psVar1;
      psVar1 = param_1;
    } while (unaff_r4 < 1);
    if (unaff_r6 < unaff_r4) {
      unaff_r6 = unaff_r4;
    }
    if (unaff_r4 <= unaff_r5) {
      unaff_r5 = unaff_r4;
    }
  } while( true );
}


