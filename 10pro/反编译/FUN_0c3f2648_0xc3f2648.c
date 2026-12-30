// FUN_0c3f2648 @ 0xc3f2648  (thumb)

void FUN_0c3f2648(undefined4 param_1,undefined4 param_2,int param_3,uint param_4)

{
  int unaff_r4;
  uint uVar1;
  int unaff_r7;
  
  uVar1 = (int)((longlong)param_3 * (longlong)*(int *)(unaff_r7 + 8) >> 0x32) -
          (*(int *)(unaff_r7 + 8) >> 0x1f);
  FUN_0c12b9ac(param_1,0x2cb7f4ac,param_4 * 1000 + uVar1,
               ((unaff_r4 +
                ((((unaff_r4 << 5 | param_4 >> 0x1b) - unaff_r4) - (uint)(param_4 * 0x20 < param_4))
                 * 4 | param_4 * 0x1f >> 0x1e) + (uint)CARRY4(param_4 * 0x7c,param_4)) * 8 |
               param_4 * 0x7d >> 0x1d) + ((int)uVar1 >> 0x1f) + (uint)CARRY4(param_4 * 1000,uVar1));
  return;
}


