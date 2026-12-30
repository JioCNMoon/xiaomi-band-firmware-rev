// FUN_0c691c34 @ 0xc691c34  (thumb)

void FUN_0c691c34(int *param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int unaff_r4;
  int *piVar5;
  int unaff_r5;
  short *psVar6;
  int unaff_r6;
  int unaff_r7;
  int iVar7;
  int in_r12;
  char in_NG;
  char in_OV;
  
  while (in_NG != in_OV) {
    uVar3 = *(int *)(unaff_r6 + 0x5dc) << 1;
    *param_1 = *param_1 + ((in_r12 << (uVar3 & 0xff)) >> 1) >> (uVar3 & 0xff);
    param_2 = param_2 + 1;
    in_OV = SBORROW4(param_2,unaff_r5);
    param_1 = param_1 + 1;
    in_NG = param_2 - unaff_r5 < 0;
  }
  iVar2 = unaff_r7 + unaff_r5 * 4;
  for (iVar4 = 0; iVar4 < *(int *)(unaff_r4 + 0x7c4); iVar4 = iVar4 + 1) {
    *(undefined4 *)(iVar2 + iVar4 * 4) = 0;
  }
  puVar1 = (uint *)(unaff_r7 + -4);
  piVar5 = (int *)(unaff_r4 + 0x40);
  psVar6 = (short *)(unaff_r4 + 0x544);
  for (iVar4 = 0; iVar4 < *(int *)(unaff_r4 + 0x7c8); iVar4 = iVar4 + 1) {
    puVar1 = puVar1 + 1;
    iVar7 = piVar5[1];
    *(int *)(iVar2 + iVar7 * 4) =
         (int)*psVar6 * ((int)*puVar1 >> 0xf) +
         ((int)((int)*psVar6 * (*puVar1 & 0x7fff) + 0x4000) >> 0xf) + *(int *)(iVar2 + iVar7 * 4);
    *(int *)(iVar2 + piVar5[0xa1] * 4) =
         (int)psVar6[0xa0] * ((int)*puVar1 >> 0xf) +
         ((int)((int)psVar6[0xa0] * (*puVar1 & 0x7fff) + 0x4000) >> 0xf) +
         *(int *)(iVar2 + piVar5[0xa1] * 4);
    piVar5 = piVar5 + 1;
    psVar6 = psVar6 + 1;
  }
  return;
}


