/* isExtensible @ 0xc04de94 */

void isExtensible(int param_1,int param_2,int param_3,short param_4)

{
  short sVar1;
  int unaff_r5;
  int unaff_r6;
  short *psVar2;
  int unaff_r7;
  short unaff_r8;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 *puVar6;
  int iVar7;
  short *psVar8;
  short *in_stack_0000003c;
  
  psVar8 = (short *)(param_1 + -2);
  puVar6 = (undefined2 *)(param_2 + -2);
  psVar2 = psVar8 + unaff_r5;
  do {
    psVar8 = psVar8 + 1;
    sVar1 = (short)((int)*in_stack_0000003c * (int)*in_stack_0000003c >> 0xf);
    in_stack_0000003c = in_stack_0000003c + unaff_r6;
    puVar6 = puVar6 + 1;
    *puVar6 = (short)((int)(short)((int)(short)(0x7fff - sVar1) * (int)unaff_r8 +
                                   (int)sVar1 * (int)param_4 >> 0xf) * (int)*psVar8 >> 0xf);
  } while (psVar2 != psVar8);
  if (unaff_r5 < param_3) {
    iVar5 = 0;
    iVar3 = unaff_r7 * unaff_r5 * 2;
    iVar7 = unaff_r5;
    iVar4 = iVar3;
    do {
      do {
        iVar7 = iVar7 + 1;
        *(short *)(param_2 + iVar3) =
             (short)((int)param_4 * (int)*(short *)(param_1 + iVar3) >> 0xf);
        iVar3 = iVar3 + unaff_r7 * 2;
      } while (param_3 != iVar7);
      iVar5 = iVar5 + 1;
      iVar3 = iVar4 + 2;
      iVar7 = unaff_r5;
      iVar4 = iVar3;
    } while (iVar5 < unaff_r7);
  }
  return;
}

