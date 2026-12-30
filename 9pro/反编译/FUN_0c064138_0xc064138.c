// FUN_0c064138 @ 0xc064138  (thumb)

int * FUN_0c064138(undefined4 param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  piVar1 = (int *)FUN_0c071170(0x68);
  if (piVar1 == (int *)0x0) {
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    *puVar2 = 0xc;
  }
  else {
    iVar3 = clearExcept(param_1,0xc01);
    if (iVar3 < 0) {
      FUN_0c070790(piVar1);
      piVar1 = (int *)0x0;
    }
    else {
      *piVar1 = iVar3;
    }
  }
  return piVar1;
}


