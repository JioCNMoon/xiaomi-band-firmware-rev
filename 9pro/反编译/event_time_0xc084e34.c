// event_time @ 0xc084e34  (thumb)

uint event_time(int param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  char in_OV;
  byte abStack_11 [5];
  
  if (param_1 != 0) goto LAB_0c084e54;
  cVar3 = '\0';
  FUN_0c064b8a(0x2c5ea673,0x3e,0);
  while( true ) {
    if (cVar3 == in_OV) {
      return (uint)abStack_11[0];
    }
    piVar1 = (int *)nfc_app_bridge_sem_timedwait();
    if (*piVar1 != 4) break;
LAB_0c084e54:
    iVar2 = func_0x0c2ff458(*(undefined4 *)(param_1 + 0xc),abStack_11,1);
    in_OV = '\0';
    cVar3 = iVar2 < 0;
    if (iVar2 == 0) {
      return 0xffffffff;
    }
  }
  return 0xffffffff;
}


