/* EndCharMetrics @ 0xc73eddc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EndCharMetrics(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char unaff_r4;
  int unaff_r5;
  undefined4 in_r12;
  uint uStack00000000;
  
  uVar1 = _DAT_0c73ee00;
  *param_1 = in_r12;
  uStack00000000 = (uint)(byte)(unaff_r4 + 1);
  uVar2 = *_DAT_0c73ee04;
  *(undefined2 *)(param_4 + 4) = *(undefined2 *)(unaff_r5 + 4);
  func_0x0c72ba20(uVar2,uVar1);
  return;
}

