// FUN_0c06b7e4 @ 0xc06b7e4  (thumb)

int FUN_0c06b7e4(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = param_4;
  if ((param_1 == (int *)0x0) || (iVar2 = param_1[4], iVar2 == 0)) {
    FUN_0c064b8a(0x2c5e4112,0x4f,0,iVar2,param_4);
  }
  do {
    iVar2 = num_redirects(param_2,param_3,1,param_1[4]);
    if (-1 < iVar2) {
      *param_1 = *param_1 + iVar2;
      return iVar2;
    }
    piVar1 = (int *)nfc_app_bridge_sem_timedwait();
  } while (*piVar1 == 4);
  return -*piVar1;
}


