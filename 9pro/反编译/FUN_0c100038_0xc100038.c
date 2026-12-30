// FUN_0c100038 @ 0xc100038  (thumb)

int FUN_0c100038(undefined4 param_1,int param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar3;
  
  piVar1 = (int *)nfc_app_bridge_sem_timedwait();
  iVar3 = *piVar1;
  if (param_2 == 0) {
    FUN_0c106ea8(param_1);
    if (param_3 == 0) {
      uVar2 = CURL_SSLVERSION_TLSv1_3(iVar3);
      update_bar_color(param_1,uVar2);
      uVar2 = extraout_r1_00;
    }
    else {
      uVar2 = CURL_SSLVERSION_TLSv1_3(iVar3);
      FUN_0c108702(param_1,0x2c6e9856,param_3,uVar2);
      uVar2 = extraout_r1;
    }
    FUN_0c107540(param_1,uVar2,iVar3,iVar3 >> 0x1f);
    param_2 = 3;
  }
  else {
    FUN_0c108770(param_1,1);
  }
  return param_2;
}


