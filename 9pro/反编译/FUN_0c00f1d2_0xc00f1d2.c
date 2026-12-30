// FUN_0c00f1d2 @ 0xc00f1d2  (thumb)

void FUN_0c00f1d2(int param_1,int param_2,short param_3,short param_4)

{
  short sVar1;
  int unaff_r5;
  int iVar2;
  int unaff_r6;
  short *psVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined2 *puVar7;
  int iVar8;
  short *psVar9;
  int in_stack_00000034;
  int in_stack_00000038;
  short *in_stack_0000003c;
  
  iVar2 = unaff_r5 / unaff_r6;
  if (in_stack_00000038 == 1) {
    if (0 < iVar2) {
      psVar9 = (short *)(param_1 + -2);
      puVar7 = (undefined2 *)(param_2 + -2);
      psVar3 = psVar9 + iVar2;
      do {
        psVar9 = psVar9 + 1;
        sVar1 = (short)((int)*in_stack_0000003c * (int)*in_stack_0000003c >> 0xf);
        in_stack_0000003c = in_stack_0000003c + unaff_r6;
        puVar7 = puVar7 + 1;
        *puVar7 = (short)((int)(short)((int)(short)(0x7fff - sVar1) * (int)param_3 +
                                       (int)sVar1 * (int)param_4 >> 0xf) * (int)*psVar9 >> 0xf);
      } while (psVar3 != psVar9);
    }
  }
  else if (0 < iVar2) {
    iVar8 = 0;
    do {
      sVar1 = (short)((int)*in_stack_0000003c * (int)*in_stack_0000003c >> 0xf);
      sVar1 = (short)((uint)(((int)(short)(0x7fff - sVar1) * (int)param_3 +
                             (int)sVar1 * (int)param_4) * 2) >> 0x10);
      *(short *)(param_2 + iVar8 * 4) =
           (short)((int)sVar1 * (int)*(short *)(param_1 + iVar8 * 4) >> 0xf);
      *(short *)(param_2 + 2 + iVar8 * 4) =
           (short)((int)sVar1 * (int)*(short *)(param_1 + 2 + iVar8 * 4) >> 0xf);
      iVar8 = iVar8 + 1;
      in_stack_0000003c = in_stack_0000003c + unaff_r6;
    } while (iVar2 != iVar8);
  }
  if (iVar2 < in_stack_00000034) {
    iVar6 = 0;
    iVar4 = in_stack_00000038 * iVar2 * 2;
    iVar8 = iVar2;
    iVar5 = iVar4;
    do {
      do {
        iVar8 = iVar8 + 1;
        *(short *)(param_2 + iVar4) =
             (short)((int)param_4 * (int)*(short *)(param_1 + iVar4) >> 0xf);
        iVar4 = iVar4 + in_stack_00000038 * 2;
      } while (in_stack_00000034 != iVar8);
      iVar6 = iVar6 + 1;
      iVar4 = iVar5 + 2;
      iVar8 = iVar2;
      iVar5 = iVar4;
    } while (iVar6 < in_stack_00000038);
  }
  return;
}


