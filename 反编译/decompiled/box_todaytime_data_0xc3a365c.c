/* box_todaytime_data @ 0xc3a365c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void box_todaytime_data(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  int unaff_r4;
  int unaff_r7;
  bool bVar4;
  
  uVar1 = _DAT_0c3a36a4;
  bVar4 = param_3 == param_4;
  if (bVar4) {
    param_4 = 0;
  }
  if (bVar4) {
    *(short *)(unaff_r7 + 0x9e) = (short)param_4;
  }
  uVar2 = uRam0c3a36a8;
  uVar3 = 0xffff;
  bVar4 = *(short *)(unaff_r7 + 0xa0) == -1;
  if (bVar4) {
    uVar3 = 0;
  }
  if (bVar4) {
    *(undefined2 *)(unaff_r7 + 0xa0) = uVar3;
  }
  func_0x0c130d74(0x9e,uVar1,uVar2,*(undefined4 *)(unaff_r7 + 200));
  func_0x0c2297f4(*(undefined4 *)(unaff_r4 + 0xc));
  return;
}

