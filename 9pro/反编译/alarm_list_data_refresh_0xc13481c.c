// alarm_list_data_refresh @ 0xc13481c  (thumb)

void alarm_list_data_refresh(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar3 = *(int *)(param_2 + 0x2b0);
  iVar2 = *(int *)(param_1 + 0x808);
  if (iVar3 != 0) {
    if ((param_3 != 0) && (*(int *)(param_1 + 0x74) != 0)) {
      func_0x0c45c87c(param_1,5);
    }
    func_0x0c47575e(iVar3,param_2);
    if ((*(int *)(iVar3 + 4) == 0) && (iVar2 != 0)) {
      uStack_28 = 0;
      uStack_24 = 0;
      iStack_2c = iVar2;
      do {
        iVar1 = func_0x0c12c596(&iStack_2c);
        if (iVar1 == 0) goto LAB_0c134874;
      } while (iVar3 != *(int *)(iVar1 + 0xc));
      func_0x0c475b8a(iVar2,iVar1 + 0x14,*(undefined4 *)(iVar1 + 0x10));
    }
LAB_0c134874:
    *(undefined4 *)(param_2 + 0x2b0) = 0;
    if (iVar2 != 0) {
      *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) + -1;
    }
    if ((param_3 != 0) && (*(int *)(param_1 + 0x74) != 0)) {
      page_clicked_cb(param_1,5);
    }
  }
  return;
}


