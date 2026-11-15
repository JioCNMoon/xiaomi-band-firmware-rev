// nfc_app_bridge_alipay_sem_post @ 0xc0641c0  (thumb)

int nfc_app_bridge_alipay_sem_post(int *param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = 0;
  iVar3 = 0;
  iVar4 = param_4;
  do {
    while( true ) {
      if (iVar3 == param_3) goto LAB_0c0641f0;
      iVar2 = func_0x0c2ff0fc(param_1[4],param_2 + iVar3,param_3 - iVar3,param_4,iVar4);
      if (iVar2 < 1) break;
      iVar3 = iVar3 + iVar2;
      param_4 = *param_1 + iVar2;
      *param_1 = param_4;
    }
    piVar1 = (int *)nfc_app_bridge_sem_timedwait();
    param_4 = *piVar1;
  } while (param_4 == 4);
LAB_0c0641f0:
  if (iVar3 < 1) {
    iVar3 = iVar2;
  }
  return iVar3;
}


