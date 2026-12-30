// FUN_0c691c04 @ 0xc691c04  (thumb)

void FUN_0c691c04(int param_1)

{
  int iVar1;
  int *piVar2;
  uint *puVar3;
  uint uVar4;
  short *psVar5;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  int iVar6;
  
  FUN_0c6905a0(param_1 + 0x20);
  *(int *)(unaff_r4 + 0xcf0) = (int)*(short *)(unaff_r4 + 0xa6e) * (int)*(short *)(unaff_r4 + 0xa6e)
  ;
  psVar5 = (short *)(unaff_r4 + 0xa70);
  for (iVar1 = 1; iVar1 < unaff_r5; iVar1 = iVar1 + 1) {
    *(int *)(psVar5 + 0x142) = (int)*psVar5 * (int)*psVar5 + (int)psVar5[1] * (int)psVar5[1];
    psVar5 = psVar5 + 2;
  }
  piVar2 = unaff_r7;
  for (iVar1 = 0; iVar1 < unaff_r5; iVar1 = iVar1 + 1) {
    uVar4 = *(int *)(unaff_r6 + 0x5dc) << 1;
    *piVar2 = *piVar2 + ((1 << (uVar4 & 0xff)) >> 1) >> (uVar4 & 0xff);
    piVar2 = piVar2 + 1;
  }
  for (iVar1 = 0; iVar1 < *(int *)(unaff_r4 + 0x7c4); iVar1 = iVar1 + 1) {
    unaff_r7[unaff_r5 + iVar1] = 0;
  }
  puVar3 = (uint *)(unaff_r7 + -1);
  piVar2 = (int *)(unaff_r4 + 0x40);
  psVar5 = (short *)(unaff_r4 + 0x544);
  for (iVar1 = 0; iVar1 < *(int *)(unaff_r4 + 0x7c8); iVar1 = iVar1 + 1) {
    puVar3 = puVar3 + 1;
    iVar6 = piVar2[1];
    unaff_r7[unaff_r5 + iVar6] =
         (int)*psVar5 * ((int)*puVar3 >> 0xf) +
         ((int)((int)*psVar5 * (*puVar3 & 0x7fff) + 0x4000) >> 0xf) + unaff_r7[unaff_r5 + iVar6];
    unaff_r7[unaff_r5 + piVar2[0xa1]] =
         (int)psVar5[0xa0] * ((int)*puVar3 >> 0xf) +
         ((int)((int)psVar5[0xa0] * (*puVar3 & 0x7fff) + 0x4000) >> 0xf) +
         unaff_r7[unaff_r5 + piVar2[0xa1]];
    piVar2 = piVar2 + 1;
    psVar5 = psVar5 + 1;
  }
  return;
}


