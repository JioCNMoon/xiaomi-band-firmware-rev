// FUN_0c78983c @ 0xc78983c  (thumb)

undefined2 * FUN_0c78983c(undefined4 param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined2 *puVar6;
  int *piVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  undefined2 auStack_34 [2];
  undefined2 uStack_30;
  undefined4 uStack_2c;
  
  iVar2 = FUN_0c789b88();
  iVar12 = 5000;
  uVar10 = 0;
  iVar11 = 0xc;
  while( true ) {
    while( true ) {
      iVar3 = (**(code **)(iVar2 + 0x10))(param_1,(int)auStack_34 + uVar10,iVar11,0);
      if (iVar3 == 0) {
        puVar8 = (undefined4 *)FUN_0c1245bc();
        FUN_0c130d20(3,0x2cc864f8,0x2cda183c,0x3a,*puVar8);
        return (undefined2 *)0x0;
      }
      if (-1 < iVar3) break;
      piVar7 = (int *)FUN_0c1245bc();
      if ((*piVar7 != 4) && (piVar7 = (int *)FUN_0c1245bc(), *piVar7 != 0xb)) {
        puVar8 = (undefined4 *)FUN_0c1245bc();
        FUN_0c130d20(3,0x2cc86540,0x2cda183c,0x47,iVar3,*puVar8);
        return (undefined2 *)0x0;
      }
      iVar12 = iVar12 + -1;
      if (iVar12 < 1) {
        FUN_0c130d20(3,0x2cc86520,0x2cda183c,0x40);
        return (undefined2 *)0x0;
      }
      FUN_0c135d0c(1000);
    }
    uVar10 = uVar10 + iVar3;
    if (0xb < uVar10) break;
    iVar11 = 0xc - uVar10;
  }
  uVar4 = FUN_0c12893c(auStack_34[0]);
  uVar5 = FUN_0c12893c(uStack_30);
  uVar10 = FUN_0c12895c(uStack_2c);
  puVar6 = (undefined2 *)async_complete_screen_state_change(1,uVar10 + 0xc);
  if (puVar6 == (undefined2 *)0x0) {
    return (undefined2 *)0x0;
  }
  uVar1 = FUN_0c12892c(uVar4);
  *puVar6 = uVar1;
  uVar1 = FUN_0c12892c(uVar5);
  puVar6[2] = uVar1;
  uVar4 = FUN_0c12894c(uVar10);
  *(undefined4 *)(puVar6 + 4) = uVar4;
  if (uVar10 != 0) {
    uVar9 = 0;
    iVar11 = 5000;
    do {
      iVar12 = (**(code **)(iVar2 + 0x10))(param_1,(int)puVar6 + uVar9 + 0xc,uVar10 - uVar9,0);
      if (iVar12 == 0) {
        aod_alarm_cb(puVar6);
        return (undefined2 *)0x0;
      }
      if (iVar12 < 0) {
        piVar7 = (int *)FUN_0c1245bc();
        if ((*piVar7 != 4) && (piVar7 = (int *)FUN_0c1245bc(), *piVar7 != 0xb)) {
          puVar8 = (undefined4 *)FUN_0c1245bc();
          FUN_0c130d20(3,0x2cc86574,0x2cda183c,0x6e,iVar12,uVar10,*puVar8);
          aod_alarm_cb(puVar6);
          return (undefined2 *)0x0;
        }
        iVar11 = iVar11 + -1;
        if (iVar11 < 0) {
          FUN_0c130d20(3,0x2cc86520,0x2cda183c,0x66);
          aod_alarm_cb(puVar6);
          return (undefined2 *)0x0;
        }
        FUN_0c135d0c(1000);
      }
      else {
        uVar9 = uVar9 + iVar12;
      }
      if (uVar10 <= uVar9) {
        return puVar6;
      }
    } while( true );
  }
  return puVar6;
}


