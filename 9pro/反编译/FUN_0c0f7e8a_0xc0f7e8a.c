// FUN_0c0f7e8a @ 0xc0f7e8a  (thumb)

int FUN_0c0f7e8a(int param_1,int param_2,int param_3,int *param_4)

{
  undefined4 uVar1;
  int unaff_r6;
  undefined4 *unaff_r8;
  int iVar2;
  char in_ZR;
  
  if (in_ZR != '\0') {
    iVar2 = *(int *)(*param_4 + 0xc);
    if (param_3 < 0) {
      if (*(char *)(iVar2 + 7) == '\0') {
        return 0;
      }
      iVar2 = *(int *)(param_2 + 0x18);
      if (-iVar2 != param_3 && iVar2 <= -param_3) {
        return 0;
      }
      *unaff_r8 = param_4 + ((0xfffffff - param_3) - iVar2) * 4;
      return 0x2c64a777;
    }
    uVar1 = FUN_0c0f70fe(param_2);
    iVar2 = cross_view_force_show_watchface(iVar2,param_3,uVar1);
    if (iVar2 != 0) goto LAB_0c0f7f06;
  }
  if (*(int *)(param_1 + 0x14) == param_2) {
    iVar2 = *(int *)(param_1 + 0xc);
  }
  else {
    iVar2 = **(int **)(param_2 + 0xc);
  }
  if ((iVar2 - (int)(param_4 + 4) >> 4 < param_3) || (param_3 < 1)) {
    return 0;
  }
  iVar2 = 0x2c64a75d;
  if (unaff_r6 != 0) {
    iVar2 = 0x2c64a769;
  }
LAB_0c0f7f06:
  if (unaff_r8 != (undefined4 *)0x0) {
    *unaff_r8 = param_4 + 4 + (param_3 + 0xfffffff) * 4;
    return iVar2;
  }
  return iVar2;
}


