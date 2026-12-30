// FUN_0c047c34 @ 0xc047c34  (thumb)

int FUN_0c047c34(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  iVar1 = ftp_entry_path(param_1 + 2);
  if (-1 < iVar1) {
    iVar1 = 0;
    while ((param_3 != iVar1 &&
           (iVar2 = app_gatts_send_service_change(param_1,*(undefined1 *)(param_2 + iVar1)),
           -1 < iVar2))) {
      iVar1 = iVar1 + 1;
    }
    if (iVar1 != 0) {
      uVar3 = param_1[6];
      uVar4 = (*param_1 + uVar3) - param_1[1];
      if (0xfff < uVar4 - uVar3 * (uVar4 / uVar3)) {
        analyze_vigor_by_path(param_1,1);
      }
    }
    FUN_0c069e8c(param_1 + 2);
    iVar1 = param_3;
  }
  return iVar1;
}


