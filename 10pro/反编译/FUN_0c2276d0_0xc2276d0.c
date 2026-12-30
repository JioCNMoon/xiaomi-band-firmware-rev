// FUN_0c2276d0 @ 0xc2276d0  (thumb)

int * FUN_0c2276d0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  
  if (param_2 == 0) {
    param_1 = FUN_0c124180(0x2cb3f08c,0x72,0);
LAB_0c227720:
    piVar1 = (int *)FUN_0c124180(0x2cb3f08c,0x73,param_1);
  }
  else {
    if (param_1 == 0) goto LAB_0c227720;
    piVar1 = (int *)async_complete_screen_state_change(1,0x18);
    if (piVar1 != (int *)0x0) {
      iVar2 = report_screen_on_count_power_event(0x100);
      piVar1[1] = iVar2;
      if (iVar2 != 0) {
        FUN_0c130ab8(iVar2,param_2,0x100);
        *piVar1 = param_1;
        FUN_0c227170(piVar1[1]);
        FUN_0c226b58(param_1,piVar1 + 2);
        return piVar1;
      }
      goto LAB_0c227734;
    }
  }
  FUN_0c124180(0x2cb3f08c,0x76,piVar1);
LAB_0c227734:
  uVar4 = FUN_0c124180(0x2cb3f08c,0x78);
  if ((int)uVar4 == 0) {
    return (int *)0x0;
  }
  puVar3 = *(undefined4 **)((int)uVar4 + 0xc);
  do {
    if (puVar3 == (undefined4 *)0x0) {
      return (int *)0x0;
    }
    while( true ) {
      iVar2 = FUN_0c13065c((int)((ulonglong)uVar4 >> 0x20),*puVar3);
      if (iVar2 < 0) break;
      if (iVar2 == 0) {
        if (*(char *)(puVar3 + 2) == '\0') {
          return (int *)0x0;
        }
        return (int *)puVar3[1];
      }
      puVar3 = (undefined4 *)puVar3[6];
      if (puVar3 == (undefined4 *)0x0) {
        return (int *)0x0;
      }
    }
    puVar3 = (undefined4 *)puVar3[5];
  } while( true );
}


