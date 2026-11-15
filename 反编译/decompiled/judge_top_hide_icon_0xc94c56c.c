/* judge_top_hide_icon @ 0xc94c56c */

int judge_top_hide_icon(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int unaff_r5;
  
  if (param_1 != 0) {
    iVar2 = *(int *)(unaff_r5 + 0x264);
    if ((int)((uint)*(byte *)(iVar2 + 0x30) << 0x1f) < 0) {
      iVar2 = *(int *)(iVar2 + 0x38);
    }
    else {
      iVar2 = iVar2 + 0x31;
    }
    func_0x0ca012f4(param_1,iVar2);
    piVar1 = (int *)func_0x0c94b5b0();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xdc))(piVar1,0x10);
    }
  }
  return param_4 << 9;
}

