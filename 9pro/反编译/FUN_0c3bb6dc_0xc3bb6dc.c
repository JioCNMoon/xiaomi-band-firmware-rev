// FUN_0c3bb6dc @ 0xc3bb6dc  (thumb)

int FUN_0c3bb6dc(uint param_1,undefined4 param_2,uint *param_3)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  uint unaff_r4;
  uint unaff_r6;
  
  *param_3 = param_1;
  param_3[1] = (uint)param_3;
  param_3[2] = unaff_r6;
  *(short *)((param_1 >> 0x11) + 0x1a) = (short)param_2;
  *(uint *)(unaff_r6 + 0x5d) = (unaff_r4 >> 0x10) + 0xdd;
  FUN_0c1bc880();
  sVar4 = *(short *)(param_1 + 0x18);
  sVar1 = *(short *)(param_1 + 0x14);
  sVar2 = *(short *)(param_1 + 0x1a);
  sVar3 = *(short *)(param_1 + 0x16);
  iVar6 = FUN_0c474806(*(undefined4 *)(param_1 + 8));
  sVar5 = (short)(iVar6 << 1);
  iVar6 = support_dark_mode((int)(short)(sVar5 + ((sVar4 + 1) - sVar1)),
                            (int)(short)(((sVar2 + 1) - sVar3) + sVar5),param_2);
  if (iVar6 != 0) {
    FUN_0c1e9be0();
    piVar7 = *(int **)(iVar6 + 8);
    if (*piVar7 == 0x7615600d) {
      iVar9 = piVar7[6];
      iVar8 = piVar7[3] * piVar7[2];
    }
    else {
      iVar8 = 0;
      iVar9 = iVar8;
    }
    iVar9 = FUN_0c3bad90(param_1,param_2,iVar6,iVar9,iVar8);
    if (iVar9 == 0) {
      FUN_0c1e8ad0(iVar6);
      iVar6 = 0;
    }
  }
  return iVar6;
}


