// FUN_0c03d3c8 @ 0xc03d3c8  (thumb)

undefined4 FUN_0c03d3c8(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  FUN_0c03a618();
  iVar1 = FUN_0c03d324();
  if (iVar1 < 0) {
    piVar2 = (int *)nfc_app_bridge_sem_timedwait();
    *piVar2 = -iVar1;
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}


