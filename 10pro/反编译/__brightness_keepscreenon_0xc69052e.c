// __brightness_keepscreenon @ 0xc69052e  (FUN_0c3a2658)

void __brightness_keepscreenon(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  short *psVar3;
  
  piVar2 = (int *)(param_1 + -4);
  psVar3 = (short *)(param_1 + 0x500);
  for (iVar1 = 0; iVar1 < *(int *)(param_1 + 0x784); iVar1 = iVar1 + 1) {
    *(short *)(param_3 + iVar1 * 2) =
         (short)((int)*(short *)(param_2 + piVar2[0xa1] * 2) * (int)psVar3[0xa0] +
                 (int)*(short *)(param_2 + piVar2[1] * 2) * (int)*psVar3 + 0x4000 >> 0xf);
    piVar2 = piVar2 + 1;
    psVar3 = psVar3 + 1;
  }
  return;
}


