// FUN_0c691cbc @ 0xc691cbc  (thumb)

void FUN_0c691cbc(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  int unaff_r4;
  int unaff_r5;
  short *psVar5;
  int unaff_r6;
  int *unaff_r7;
  int iVar6;
  
  while( true ) {
    param_1 = param_1 + 1;
    *(int *)(param_4 + 0x280) =
         (int)*(short *)(param_4 + -4) * (int)*(short *)(param_4 + -4) + param_2 * param_2;
    if (unaff_r5 <= param_1) break;
    param_2 = (int)*(short *)(param_4 + 2);
    param_4 = param_4 + 4;
  }
  piVar1 = unaff_r7;
  for (iVar3 = 0; iVar3 < unaff_r5; iVar3 = iVar3 + 1) {
    uVar4 = *(int *)(unaff_r6 + 0x5dc) << 1;
    *piVar1 = *piVar1 + ((1 << (uVar4 & 0xff)) >> 1) >> (uVar4 & 0xff);
    piVar1 = piVar1 + 1;
  }
  for (iVar3 = 0; iVar3 < *(int *)(unaff_r4 + 0x7c4); iVar3 = iVar3 + 1) {
    unaff_r7[unaff_r5 + iVar3] = 0;
  }
  puVar2 = (uint *)(unaff_r7 + -1);
  piVar1 = (int *)(unaff_r4 + 0x40);
  psVar5 = (short *)(unaff_r4 + 0x544);
  for (iVar3 = 0; iVar3 < *(int *)(unaff_r4 + 0x7c8); iVar3 = iVar3 + 1) {
    puVar2 = puVar2 + 1;
    iVar6 = piVar1[1];
    unaff_r7[unaff_r5 + iVar6] =
         (int)*psVar5 * ((int)*puVar2 >> 0xf) +
         ((int)((int)*psVar5 * (*puVar2 & 0x7fff) + 0x4000) >> 0xf) + unaff_r7[unaff_r5 + iVar6];
    unaff_r7[unaff_r5 + piVar1[0xa1]] =
         (int)psVar5[0xa0] * ((int)*puVar2 >> 0xf) +
         ((int)((int)psVar5[0xa0] * (*puVar2 & 0x7fff) + 0x4000) >> 0xf) +
         unaff_r7[unaff_r5 + piVar1[0xa1]];
    piVar1 = piVar1 + 1;
    psVar5 = psVar5 + 1;
  }
  return;
}


