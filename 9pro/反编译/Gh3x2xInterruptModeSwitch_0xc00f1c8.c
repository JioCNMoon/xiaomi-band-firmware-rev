// Gh3x2xInterruptModeSwitch @ 0xc00f1c8  (thumb)

void Gh3x2xInterruptModeSwitch(int param_1,int param_2,short param_3,short param_4)

{
  short sVar1;
  int unaff_r6;
  short *psVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 *puVar6;
  int iVar7;
  short *psVar8;
  int in_stack_00000024;
  int in_stack_00000028;
  int in_stack_0000002c;
  short *in_stack_00000030;
  int in_stack_00000034;
  
  in_stack_00000034 = unaff_r6 / in_stack_00000034;
  in_stack_00000024 = in_stack_00000024 / in_stack_00000034;
  if (in_stack_0000002c == 1) {
    if (0 < in_stack_00000024) {
      psVar8 = (short *)(param_1 + -2);
      puVar6 = (undefined2 *)(param_2 + -2);
      psVar2 = psVar8 + in_stack_00000024;
      do {
        psVar8 = psVar8 + 1;
        sVar1 = (short)((int)*in_stack_00000030 * (int)*in_stack_00000030 >> 0xf);
        in_stack_00000030 = in_stack_00000030 + in_stack_00000034;
        puVar6 = puVar6 + 1;
        *puVar6 = (short)((int)(short)((int)(short)(0x7fff - sVar1) * (int)param_3 +
                                       (int)sVar1 * (int)param_4 >> 0xf) * (int)*psVar8 >> 0xf);
      } while (psVar2 != psVar8);
    }
  }
  else if (0 < in_stack_00000024) {
    iVar7 = 0;
    do {
      sVar1 = (short)((int)*in_stack_00000030 * (int)*in_stack_00000030 >> 0xf);
      sVar1 = (short)((uint)(((int)(short)(0x7fff - sVar1) * (int)param_3 +
                             (int)sVar1 * (int)param_4) * 2) >> 0x10);
      *(short *)(param_2 + iVar7 * 4) =
           (short)((int)sVar1 * (int)*(short *)(param_1 + iVar7 * 4) >> 0xf);
      *(short *)(param_2 + 2 + iVar7 * 4) =
           (short)((int)sVar1 * (int)*(short *)(param_1 + 2 + iVar7 * 4) >> 0xf);
      iVar7 = iVar7 + 1;
      in_stack_00000030 = in_stack_00000030 + in_stack_00000034;
    } while (in_stack_00000024 != iVar7);
  }
  if (in_stack_00000024 < in_stack_00000028) {
    iVar5 = 0;
    iVar3 = in_stack_0000002c * in_stack_00000024 * 2;
    iVar7 = in_stack_00000024;
    iVar4 = iVar3;
    do {
      do {
        iVar7 = iVar7 + 1;
        *(short *)(param_2 + iVar3) =
             (short)((int)param_4 * (int)*(short *)(param_1 + iVar3) >> 0xf);
        iVar3 = iVar3 + in_stack_0000002c * 2;
      } while (in_stack_00000028 != iVar7);
      iVar5 = iVar5 + 1;
      iVar3 = iVar4 + 2;
      iVar7 = in_stack_00000024;
      iVar4 = iVar3;
    } while (iVar5 < in_stack_0000002c);
  }
  return;
}


