// FUN_0c41d69e @ 0xc41d69e  (thumb)

int FUN_0c41d69e(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_80 [112];
  
  iVar1 = FUN_0c2ff13c(param_2,param_2,0);
  if (iVar1 < 0) {
    piVar2 = (int *)nfc_app_bridge_sem_timedwait();
    iVar4 = -*piVar2;
  }
  else {
    func_0x0c4349f0(auStack_80,0x2c76aaa6,0x6e);
    iVar3 = FUN_0c2f04f0(iVar1,auStack_80,0x6e);
    iVar4 = iVar1;
    if (iVar3 < 0) {
      piVar2 = (int *)nfc_app_bridge_sem_timedwait();
      iVar4 = -*piVar2;
      FUN_0c2fdba4(iVar1);
    }
  }
  return iVar4;
}


