// FUN_0c2fe5e0 @ 0xc2fe5e0  (thumb)

undefined4 FUN_0c2fe5e0(void)

{
  undefined4 uVar1;
  int *piVar2;
  int unaff_r4;
  char in_NG;
  char in_OV;
  
  if (in_NG == in_OV) {
    uVar1 = 0;
  }
  else {
    piVar2 = (int *)nfc_app_bridge_sem_timedwait();
    *piVar2 = -unaff_r4;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


