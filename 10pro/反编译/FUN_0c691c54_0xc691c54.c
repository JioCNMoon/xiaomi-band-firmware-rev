// FUN_0c691c54 @ 0xc691c54  (thumb)

void FUN_0c691c54(undefined2 *param_1,int param_2,int param_3,ushort *param_4)

{
  ushort uVar1;
  ushort *puVar2;
  int *piVar3;
  uint *puVar4;
  undefined2 *puVar5;
  uint uVar6;
  int iVar7;
  short *psVar8;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  int iVar9;
  int unaff_r8;
  undefined2 *unaff_r9;
  undefined2 *unaff_r10;
  int in_r12;
  int in_lr;
  
  for (; unaff_r8 < unaff_r6; unaff_r8 = unaff_r8 + 1) {
    *unaff_r9 = *unaff_r10;
    unaff_r9 = unaff_r9 + 1;
    unaff_r10 = unaff_r10 + 1;
  }
  puVar5 = (undefined2 *)(unaff_r4 + (unaff_r6 + 0x3f7) * 2);
  for (iVar9 = 0; iVar9 < in_lr; iVar9 = iVar9 + 1) {
    *puVar5 = *(undefined2 *)(param_3 + iVar9 * 2);
    puVar5 = puVar5 + 1;
  }
  puVar5 = (undefined2 *)(param_3 + param_2 * 2);
  for (iVar9 = 0; iVar9 < unaff_r6; iVar9 = iVar9 + 1) {
    *param_1 = *puVar5;
    param_1 = param_1 + 1;
    puVar5 = puVar5 + 1;
  }
  puVar2 = param_4;
  for (iVar9 = 0; iVar9 < in_r12; iVar9 = iVar9 + 1) {
    *puVar2 = (ushort)((int)(short)puVar2[0x561] * (int)(short)*puVar2 >> 0xf);
    puVar2 = puVar2 + 1;
  }
  uVar6 = 0;
  iVar9 = 0;
  puVar2 = param_4;
  while (iVar9 < in_r12) {
    uVar1 = *puVar2;
    iVar9 = iVar9 + 1;
    if ((short)uVar1 < 0) {
      uVar1 = -uVar1;
    }
    if ((int)uVar6 < (int)(uint)uVar1) {
      uVar6 = (uint)uVar1;
    }
    uVar6 = (uint)(short)uVar6;
    puVar2 = puVar2 + 1;
  }
  if (uVar6 < 0x10000) {
    iVar9 = 0;
    if (uVar6 < 0x100) goto LAB_0c691bd6;
  }
  else {
    iVar9 = 0x10;
    uVar6 = 0xffff;
  }
  uVar6 = uVar6 >> 8;
  iVar9 = iVar9 + 8;
LAB_0c691bd6:
  if (0xf < uVar6) {
    uVar6 = uVar6 >> 4;
    iVar9 = iVar9 + 4;
  }
  if (3 < uVar6) {
    uVar6 = uVar6 >> 2;
    iVar9 = iVar9 + 2;
  }
  iVar7 = 0;
  if (1 < uVar6) {
    iVar9 = iVar9 + 1;
  }
  *(uint *)(unaff_r4 + 0x35dc) = 0xdU - iVar9;
  for (; iVar7 < in_r12; iVar7 = iVar7 + 1) {
    *param_4 = (ushort)((int)(short)*param_4 << (0xdU - iVar9 & 0xff));
    param_4 = param_4 + 1;
  }
  FUN_0c6905a0(unaff_r4 + 0x35e0);
  *(int *)(unaff_r4 + 0xcf0) = (int)*(short *)(unaff_r4 + 0xa6e) * (int)*(short *)(unaff_r4 + 0xa6e)
  ;
  psVar8 = (short *)(unaff_r4 + 0xa70);
  for (iVar9 = 1; iVar9 < unaff_r5; iVar9 = iVar9 + 1) {
    *(int *)(psVar8 + 0x142) = (int)*psVar8 * (int)*psVar8 + (int)psVar8[1] * (int)psVar8[1];
    psVar8 = psVar8 + 2;
  }
  piVar3 = unaff_r7;
  for (iVar9 = 0; iVar9 < unaff_r5; iVar9 = iVar9 + 1) {
    uVar6 = *(int *)(unaff_r4 + 0x35dc) << 1;
    *piVar3 = *piVar3 + ((1 << (uVar6 & 0xff)) >> 1) >> (uVar6 & 0xff);
    piVar3 = piVar3 + 1;
  }
  for (iVar9 = 0; iVar9 < *(int *)(unaff_r4 + 0x7c4); iVar9 = iVar9 + 1) {
    unaff_r7[unaff_r5 + iVar9] = 0;
  }
  puVar4 = (uint *)(unaff_r7 + -1);
  piVar3 = (int *)(unaff_r4 + 0x40);
  psVar8 = (short *)(unaff_r4 + 0x544);
  for (iVar9 = 0; iVar9 < *(int *)(unaff_r4 + 0x7c8); iVar9 = iVar9 + 1) {
    puVar4 = puVar4 + 1;
    iVar7 = piVar3[1];
    unaff_r7[unaff_r5 + iVar7] =
         (int)*psVar8 * ((int)*puVar4 >> 0xf) +
         ((int)((int)*psVar8 * (*puVar4 & 0x7fff) + 0x4000) >> 0xf) + unaff_r7[unaff_r5 + iVar7];
    unaff_r7[unaff_r5 + piVar3[0xa1]] =
         (int)psVar8[0xa0] * ((int)*puVar4 >> 0xf) +
         ((int)((int)psVar8[0xa0] * (*puVar4 & 0x7fff) + 0x4000) >> 0xf) +
         unaff_r7[unaff_r5 + piVar3[0xa1]];
    piVar3 = piVar3 + 1;
    psVar8 = psVar8 + 1;
  }
  return;
}


