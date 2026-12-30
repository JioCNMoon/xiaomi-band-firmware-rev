// FUN_0c21b218 @ 0xc21b218  (thumb)

undefined4 FUN_0c21b218(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 <= *(int *)(param_1 + 4)) {
    return 0;
  }
  iVar1 = power_event_report_callback(*(undefined4 *)(param_1 + 0xc),param_2 << 2);
  if (iVar1 != 0) {
    iVar3 = *(int *)(param_1 + 4);
    *(int *)(param_1 + 0xc) = iVar1;
    iVar2 = param_2 - iVar3;
    *(int *)(param_1 + 4) = param_2;
    if (0 < iVar2) {
      func_0x0c4c8980(iVar1 + iVar3 * 4,0,iVar2 * 4);
    }
    return 0;
  }
  return 0xfffffffe;
}


