/* qE @ 0xc14b60c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void qE(undefined4 param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *unaff_r4;
  uint unaff_r5;
  int unaff_r7;
  uint in_r12;
  byte in_CY;
  
  *(short *)(param_3 + unaff_r7) = (short)param_3;
  iVar2 = param_2 + param_4 + (uint)in_CY;
  uVar1 = (int)((longlong)_DAT_0c14b658 * (longlong)*(int *)(unaff_r7 + 8) >> 0x26) -
          (*(int *)(unaff_r7 + 8) >> 0x1f);
  uVar3 = in_r12 * 0x3f + unaff_r5;
  *unaff_r4 = uVar3 + uVar1;
  unaff_r4[1] = param_2 + (((iVar2 * 0x40 | in_r12 >> 0x1a) - iVar2) -
                          (uint)(in_r12 * 0x40 < in_r12)) + (uint)CARRY4(in_r12 * 0x3f,unaff_r5) +
                ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar3,uVar1);
  return;
}

