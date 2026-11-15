// _opera_flush @ 0xc018b82  (FUN_0c3a2658)

undefined4 _opera_flush(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 0x74);
  if ((((iVar2 < param_4) || (*(int *)(param_1 + 0x70) < param_4)) &&
      (param_2 < (short)(int)((float)(longlong)param_3 * 1.5))) ||
     ((((iVar1 = (int)(short)(int)((float)(longlong)param_4 / 1.5), iVar2 < iVar1 ||
        (*(int *)(param_1 + 0x70) < iVar1)) &&
       (iVar1 = (param_3 << 0x11) >> 0x11, param_2 + iVar1 * -2 < 0 != SBORROW4(param_2,iVar1 * 2)))
      || ((iVar1 = (int)(short)(param_4 / 3), iVar2 < iVar1 ||
          (iVar3 = *(int *)(param_1 + 0x70), iVar3 < iVar1)))))) {
    return 1;
  }
  if ((2000 < *(int *)(param_1 + 0x6c) - iVar3) && ((2000 < iVar2 - iVar3 && (iVar3 < 900)))) {
    return 3;
  }
  if (param_2 < param_3) {
    return 2;
  }
  if (param_2 <= (short)((short)param_3 + 0x95)) {
    if ((int)*(char *)(param_1 + 9) + (int)*(char *)(param_1 + 8) < 3) {
      return 0;
    }
    return 5;
  }
  return 0;
}


