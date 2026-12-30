// projection_data @ 0xc08e58c  (thumb)

undefined4 projection_data(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  iVar1 = FUN_0c2ffe00(param_2);
  if ((iVar1 == -1) && (piVar3 = (int *)nfc_app_bridge_sem_timedwait(), *piVar3 != 2)) {
    uVar2 = 0xfffffffe;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


