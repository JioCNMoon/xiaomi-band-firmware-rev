// FUN_0c41d770 @ 0xc41d770  (thumb)

int FUN_0c41d770(void)

{
  int *piVar1;
  int iVar2;
  char in_NG;
  char in_OV;
  
  if (in_NG == in_OV) {
    iVar2 = -0x16;
  }
  else {
    piVar1 = (int *)nfc_app_bridge_sem_timedwait();
    iVar2 = -*piVar1;
  }
  FUN_0c2fdba4();
  return iVar2;
}


