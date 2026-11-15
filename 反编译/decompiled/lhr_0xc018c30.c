/* lhr @ 0xc018c30 */

int lhr(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  int iVar2;
  
  iVar1 = (int)(short)(param_4 / param_1);
  if ((unaff_r5 < iVar1) || (iVar2 = *(int *)(unaff_r4 + 0x70), iVar2 < iVar1)) {
    param_1 = 1;
  }
  else if (((*(int *)(unaff_r4 + 0x6c) - iVar2 < 0x7d1) || (unaff_r5 - iVar2 < 0x7d1)) ||
          (899 < iVar2)) {
    if (param_2 < param_3) {
      param_1 = 2;
    }
    else if ((short)((short)param_3 + 0x95) < param_2) {
      param_1 = 0;
    }
    else if ((int)*(char *)(unaff_r4 + 9) + (int)*(char *)(unaff_r4 + 8) < 3) {
      param_1 = 0;
    }
    else {
      param_1 = 5;
    }
  }
  return param_1;
}

