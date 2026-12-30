// FUN_0c0f7e7c @ 0xc0f7e7c  (thumb)

int FUN_0c0f7e7c(int param_1,undefined4 *param_2,int param_3,undefined4 *param_4)

{
  ushort uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  
  uVar1 = *(ushort *)((int)param_2 + 0x22);
  piVar3 = (int *)*param_2;
  if ((uVar1 & 2) == 0) {
    iVar4 = *(int *)(*piVar3 + 0xc);
    if (param_3 < 0) {
      if (*(char *)(iVar4 + 7) == '\0') {
        return 0;
      }
      iVar4 = param_2[6];
      if (-iVar4 != param_3 && iVar4 <= -param_3) {
        return 0;
      }
      *param_4 = piVar3 + ((0xfffffff - param_3) - iVar4) * 4;
      return 0x2c64a777;
    }
    uVar2 = FUN_0c0f70fe(param_2);
    iVar4 = cross_view_force_show_watchface(iVar4,param_3,uVar2);
    if (iVar4 != 0) goto LAB_0c0f7f06;
  }
  if (*(undefined4 **)(param_1 + 0x14) == param_2) {
    iVar4 = *(int *)(param_1 + 0xc);
  }
  else {
    iVar4 = *(int *)param_2[3];
  }
  if ((iVar4 - (int)(piVar3 + 4) >> 4 < param_3) || (param_3 < 1)) {
    return 0;
  }
  iVar4 = 0x2c64a75d;
  if ((uVar1 & 2) != 0) {
    iVar4 = 0x2c64a769;
  }
LAB_0c0f7f06:
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = piVar3 + 4 + (param_3 + 0xfffffff) * 4;
    return iVar4;
  }
  return iVar4;
}


