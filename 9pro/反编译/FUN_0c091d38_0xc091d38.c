// FUN_0c091d38 @ 0xc091d38  (thumb)

undefined4 FUN_0c091d38(undefined1 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  byte abStack_21 [5];
  
  piVar3 = (int *)0x2c6261a0;
  do {
    while( true ) {
      if (*piVar3 == 0) {
        *param_1 = 3;
        FUN_0c06b0e8(6,0x2c624594);
        return 0;
      }
      iVar1 = FUN_0c08395c(*piVar3,abStack_21);
      if (iVar1 == 0) break;
      puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      FUN_0c06b0e8(3,0x2c62453c,iVar1,*puVar2);
      piVar3 = piVar3 + 1;
    }
    FUN_0c06b0e8(6,0x2c624563,abStack_21[0]);
    piVar3 = piVar3 + 1;
  } while (-1 < (int)((uint)abStack_21[0] << 0x1d));
  *param_1 = 1;
  FUN_0c06b0e8(6,0x2c62457a);
  return 0;
}


