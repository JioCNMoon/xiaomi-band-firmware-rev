// FUN_0c40b344 @ 0xc40b344  (thumb)

void FUN_0c40b344(int param_1)

{
  uint uVar1;
  ushort unaff_r4;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  int unaff_r8;
  int iVar6;
  uint uVar7;
  float fVar8;
  float extraout_s12;
  float extraout_s12_00;
  float extraout_s12_01;
  float extraout_s12_02;
  float extraout_s12_03;
  float extraout_s13;
  float extraout_s13_00;
  float extraout_s13_01;
  float extraout_s13_02;
  float extraout_s13_03;
  uint in_stack_00000004;
  float *in_stack_00000008;
  float *in_stack_0000000c;
  int iStack00000010;
  int iStack00000014;
  
  uVar1 = (uint)unaff_r4;
  iStack00000014 = param_1 * uVar1;
  uVar7 = in_stack_00000004 >> 2;
  iStack00000010 = uVar1 << 3;
  iVar6 = uVar1 * 2;
  iVar5 = unaff_r8 + uVar1 * 4;
  iVar4 = unaff_r8;
  pfVar2 = in_stack_0000000c;
  pfVar3 = in_stack_00000008;
  uVar1 = uVar7;
  while( true ) {
    if (uVar1 == 0) break;
    fVar8 = (float)FUN_0c409f8c(iVar4);
    *pfVar2 = fVar8;
    *pfVar2 = *pfVar3 + extraout_s13 + extraout_s12 * fVar8;
    fVar8 = (float)FUN_0c409f8c(iVar4 + iVar6);
    pfVar2[1] = fVar8;
    pfVar2[1] = pfVar3[1] + extraout_s13_00 + extraout_s12_00 * fVar8;
    fVar8 = (float)FUN_0c409f8c(iVar5);
    pfVar2[2] = fVar8;
    pfVar2[2] = pfVar3[2] + extraout_s13_01 + extraout_s12_01 * fVar8;
    fVar8 = (float)FUN_0c409f8c(iVar5 + iVar6);
    pfVar2[3] = fVar8;
    iVar4 = iVar4 + iStack00000010;
    pfVar2[3] = pfVar3[3] + extraout_s13_02 + extraout_s12_02 * fVar8;
    iVar5 = iVar5 + iVar6 + iStack00000014;
    uVar1 = uVar1 - 1 & 0xffff;
    pfVar2 = pfVar2 + 4;
    pfVar3 = pfVar3 + 4;
  }
  in_stack_00000008 = in_stack_00000008 + uVar7 * 4;
  iVar4 = unaff_r8 + uVar7 * iVar6 * 4;
  in_stack_0000000c = in_stack_0000000c + uVar7 * 4;
  pfVar2 = in_stack_00000008 + (in_stack_00000004 & 3);
  for (; in_stack_00000008 != pfVar2; in_stack_00000008 = in_stack_00000008 + 1) {
    fVar8 = (float)FUN_0c409f8c(iVar4);
    *in_stack_0000000c = fVar8;
    *in_stack_0000000c = *in_stack_00000008 + extraout_s13_03 + extraout_s12_03 * fVar8;
    in_stack_0000000c = in_stack_0000000c + 1;
    iVar4 = iVar4 + iVar6;
  }
  return;
}


