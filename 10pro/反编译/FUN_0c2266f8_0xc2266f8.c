// FUN_0c2266f8 @ 0xc2266f8  (thumb)

int FUN_0c2266f8(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  if (param_1 == 0) {
    return -0x16;
  }
  iVar1 = FUN_0c21c868();
  if (iVar1 < 0) {
    return iVar1;
  }
  if (-1 < *(int *)(param_1 + 0x98)) {
    iVar1 = FUN_0c229650();
    if (-1 < iVar1) {
      iVar2 = *(int *)(param_1 + 0xa0);
      *(undefined4 *)(param_1 + 0x98) = 0xffffffff;
      goto joined_r0x0c22673a;
    }
    piVar3 = (int *)FUN_0c1245bc();
    iVar1 = -*piVar3;
  }
  iVar2 = *(int *)(param_1 + 0xa0);
joined_r0x0c22673a:
  if (iVar2 != 0) {
    aod_alarm_cb();
    *(undefined4 *)(param_1 + 0xa0) = 0;
  }
  return iVar1;
}


