// FUN_0c6911b8 @ 0xc6911b8  (thumb)

void FUN_0c6911b8(undefined4 param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5,
                 undefined4 param_6,int param_7,int param_8,int param_9,int param_10,int param_11,
                 int param_12,int param_13,int param_14,int param_15,int param_16,int param_17,
                 int param_18,int param_19,int param_20,int param_21,int param_22,int param_23,
                 short *param_24,short *param_25)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int unaff_r8;
  int unaff_r9;
  int in_stack_00000088;
  int in_stack_0000008c;
  int in_stack_00000090;
  int in_stack_00000094;
  int in_stack_00000108;
  
  while( true ) {
    while (param_23 < param_9) {
      if (*(int *)(param_8 + 4) == 0) {
        *(short *)(param_11 + -4) = (short)(*(short *)(param_11 + -4) * 0x1999 + param_4 >> 0xf);
        *(short *)(param_11 + -2) = (short)(*(short *)(param_11 + -2) * 0x1999 + param_4 >> 0xf);
        *(short *)(unaff_r9 + -4) = (short)(*(short *)(unaff_r9 + -4) * 0x1999 + param_4 >> 0xf);
        *(short *)(unaff_r9 + -2) = (short)(*(short *)(unaff_r9 + -2) * 0x1999 + param_4 >> 0xf);
        *(short *)(param_2 + -4) = (short)(*(short *)(param_2 + -4) * 0x1999 + param_4 >> 0xf);
        *(short *)(param_2 + -2) = (short)(*(short *)(param_2 + -2) * 0x1999 + param_4 >> 0xf);
        *(short *)(unaff_r8 + -4) = (short)(*(short *)(unaff_r8 + -4) * 0x1999 + param_4 >> 0xf);
        *(short *)(unaff_r8 + -2) = (short)(*(short *)(unaff_r8 + -2) * 0x1999 + param_4 >> 0xf);
        *(short *)(param_10 + -4) = (short)(*(short *)(param_10 + -4) * 0x1999 + param_4 >> 0xf);
        *(short *)(param_10 + -2) = (short)(*(short *)(param_10 + -2) * 0x1999 + param_4 >> 0xf);
      }
      sVar1 = (short)((uint)((((int)*(short *)(unaff_r9 + -4) * (int)*(short *)(param_21 + 0x108) -
                              (int)*(short *)(unaff_r9 + -2) * (int)*(short *)(param_21 + 0x10a)) +
                             0x4000) * 2) >> 0x10);
      sVar2 = (short)((uint)((((int)*(short *)(param_10 + -4) * (int)*(short *)(param_18 + 0x108) -
                              (int)*(short *)(param_10 + -2) * (int)*(short *)(param_18 + 0x10a)) +
                             0x4000) * 2) >> 0x10);
      sVar6 = sVar1 + sVar2;
      sVar3 = (short)((uint)(((int)*(short *)(unaff_r9 + -4) * (int)*(short *)(param_21 + 0x10a) +
                              (int)*(short *)(param_21 + 0x108) * (int)*(short *)(unaff_r9 + -2) +
                             0x4000) * 2) >> 0x10);
      sVar4 = (short)((uint)(((int)*(short *)(param_10 + -4) * (int)*(short *)(param_18 + 0x10a) +
                              (int)*(short *)(param_18 + 0x108) * (int)*(short *)(param_10 + -2) +
                             0x4000) * 2) >> 0x10);
      sVar5 = sVar3 + sVar4;
      iVar11 = (int)(short)(sVar3 - sVar4);
      iVar14 = (int)(short)(sVar1 - sVar2);
      sVar1 = (short)((uint)((((int)*(short *)(param_2 + -4) * (int)*(short *)(param_20 + 0x108) -
                              (int)*(short *)(param_2 + -2) * (int)*(short *)(param_20 + 0x10a)) +
                             0x4000) * 2) >> 0x10);
      sVar2 = (short)((uint)((((int)*(short *)(unaff_r8 + -4) * (int)*(short *)(param_19 + 0x108) -
                              (int)*(short *)(unaff_r8 + -2) * (int)*(short *)(param_19 + 0x10a)) +
                             0x4000) * 2) >> 0x10);
      sVar3 = sVar1 + sVar2;
      iVar12 = (int)(short)(sVar1 - sVar2);
      sVar7 = (short)((uint)(((int)*(short *)(param_2 + -4) * (int)*(short *)(param_20 + 0x10a) +
                              (int)*(short *)(param_2 + -2) * (int)*(short *)(param_20 + 0x108) +
                             0x4000) * 2) >> 0x10);
      sVar8 = (short)((uint)(((int)*(short *)(unaff_r8 + -4) * (int)*(short *)(param_19 + 0x10a) +
                              (int)*(short *)(param_19 + 0x108) * (int)*(short *)(unaff_r8 + -2) +
                             0x4000) * 2) >> 0x10);
      sVar4 = sVar7 + sVar8;
      sVar1 = *(short *)(param_11 + -4);
      sVar2 = *(short *)(param_11 + -2);
      *(short *)(param_11 + -4) = sVar6 + sVar3 + sVar1;
      *(short *)(param_11 + -2) = sVar5 + sVar4 + sVar2;
      iVar13 = (int)(short)(sVar7 - sVar8);
      sVar8 = (short)(sVar3 * param_16 + param_4 >> 0xf) +
              (short)(sVar6 * param_14 + param_4 >> 0xf) + sVar1;
      sVar7 = (short)(param_16 * sVar4 + param_4 >> 0xf) +
              (short)(param_14 * sVar5 + param_4 >> 0xf) + sVar2;
      sVar9 = (short)(iVar13 * param_17 + param_4 >> 0xf) +
              (short)(iVar11 * param_15 + param_4 >> 0xf);
      sVar10 = (short)(param_17 * iVar12 + param_4 >> 0xf) +
               (short)(param_15 * iVar14 + param_4 >> 0xf);
      *(short *)(unaff_r9 + -4) = sVar8 - sVar9;
      *(short *)(unaff_r9 + -2) = sVar10 + sVar7;
      *(short *)(param_10 + -4) = sVar8 + sVar9;
      *(short *)(param_10 + -2) = sVar7 - sVar10;
      sVar1 = sVar1 + (short)(param_14 * sVar3 + param_4 >> 0xf) +
                      (short)(sVar6 * param_16 + param_4 >> 0xf);
      sVar2 = sVar2 + (short)(param_14 * sVar4 + param_4 >> 0xf) +
                      (short)(param_16 * sVar5 + param_4 >> 0xf);
      sVar4 = (short)((uint)((iVar11 * param_17 + param_4) * 2) >> 0x10);
      sVar3 = (short)((uint)((param_15 * iVar13 + param_4) * 2) >> 0x10);
      *(short *)(param_2 + -4) = (sVar3 - sVar4) + sVar1;
      sVar6 = (short)((uint)((param_15 * iVar12 + param_4) * 2) >> 0x10);
      sVar5 = (short)((uint)((param_17 * iVar14 + param_4) * 2) >> 0x10);
      *(short *)(param_2 + -2) = (sVar5 - sVar6) + sVar2;
      param_23 = param_23 + 1;
      param_11 = param_11 + 4;
      param_10 = param_10 + 4;
      param_21 = param_21 + in_stack_00000094;
      param_20 = param_20 + in_stack_00000090;
      *(short *)(unaff_r8 + -4) = (sVar4 - sVar3) + sVar1;
      param_19 = param_19 + in_stack_0000008c;
      *(short *)(unaff_r8 + -2) = (sVar6 - sVar5) + sVar2;
      param_18 = param_18 + in_stack_00000088;
      param_2 = param_2 + 4;
      unaff_r8 = unaff_r8 + 4;
      unaff_r9 = unaff_r9 + 4;
    }
    param_22 = param_22 + 1;
    param_11 = param_13 + param_12;
    if (in_stack_00000108 <= param_22) break;
    param_14 = (int)*param_24;
    param_15 = (int)param_24[1];
    param_16 = (int)*param_25;
    param_17 = (int)param_25[1];
    param_2 = param_11 + param_7 * 2;
    param_10 = param_2 + param_7 * 2;
    param_18 = param_8;
    param_19 = param_8;
    param_21 = param_8;
    param_20 = param_8;
    param_23 = 0;
    unaff_r8 = param_7 + param_2;
    unaff_r9 = param_7 + param_11;
    param_13 = param_11;
  }
  return;
}


