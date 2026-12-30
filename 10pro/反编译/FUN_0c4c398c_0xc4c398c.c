// FUN_0c4c398c @ 0xc4c398c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4c398c(int param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined8 uVar7;
  undefined4 uStack_3c;
  undefined2 uStack_38;
  undefined4 *puStack_34;
  undefined1 *puStack_30;
  
  if ((param_2 != 0) || (param_3 == 0)) {
    FUN_0c130d20(6,0x2cbb2ae4,0x2cb7aa24,_FUN_0c4c3aac);
    return;
  }
  if (0x2711 < param_1 - 1U) {
    return;
  }
  puVar1 = (undefined1 *)report_screen_on_count_power_event(100);
  piVar6 = (int *)0x2cd27614;
  *puVar1 = 0;
  do {
    piVar6 = piVar6 + 1;
    iVar5 = *piVar6;
    if (iVar5 == 0xd) {
      puVar2 = (undefined4 *)FUN_0c4f7e08(param_3,0xd);
      if (puVar2 == (undefined4 *)0x0) goto LAB_0c4c3a6c;
LAB_0c4c39e6:
      iVar3 = FUN_0c4f7d2c(puVar2);
      if (iVar3 == 0) {
        FUN_0c12a83c(&puStack_34,0x2cbb2b24,0);
      }
      else {
        if (iVar5 == 0x10) {
          uVar4 = 1;
        }
        else {
          uVar4 = FUN_0c4f7af4(puVar2,*puVar2,4);
        }
        FUN_0c12a83c(&puStack_34,0x2cbb2b1c,uVar4);
      }
    }
    else {
      puVar2 = (undefined4 *)FUN_0c4f7738();
      if (puVar2 != (undefined4 *)0x0) goto LAB_0c4c39e6;
LAB_0c4c3a6c:
      FUN_0c12a83c(&puStack_34,0x2cbb2b28,puVar2);
    }
    cz0J(puVar1,&puStack_34);
    if (piVar6 == (int *)0x2cd27630) {
      uStack_3c = 0;
      uStack_38 = 0;
      FUN_0c12a8bc(&uStack_3c,6,0x2cb75ab0,param_1);
      puStack_34 = &uStack_3c;
      puStack_30 = puVar1;
      uVar7 = FUN_0c131664(0);
      FUN_0c9e44d8(0x3b,2,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,&puStack_34,2);
      aod_alarm_cb(puVar1);
      return;
    }
  } while( true );
}


