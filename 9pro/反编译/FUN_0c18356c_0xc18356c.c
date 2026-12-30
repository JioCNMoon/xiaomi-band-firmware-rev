// FUN_0c18356c @ 0xc18356c  (thumb)

uint * FUN_0c18356c(uint param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  uint *puVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  uint *puVar7;
  uint *puStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  
  uVar1 = clearExcept(param_2,1);
  if ((int)uVar1 < 0) {
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(3,0x2c667749,0x2c667670,param_2,*puVar2);
    puStack_30 = (uint *)0x0;
  }
  else {
    puVar3 = (uint *)FUN_0c17fd9c(0x7c);
    puVar7 = puVar3 + 4;
    if (puVar3 != (uint *)0x0) {
      func_0x0c4349c0(puVar3,0,0x7c);
      puVar3[3] = 0xffffffff;
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = 0;
      func_0x0c4349c0(puVar7,0,0x5c);
      puVar3[0x1c] = 0;
      puVar3[0x1d] = 0;
      puVar3[0x1b] = (uint)(puVar3 + 0x1c);
    }
    puStack_30 = puVar3;
    uVar4 = func_0x0c434888(param_2);
    FUN_0c0781a8(&uStack_2c,param_2,uVar4);
    if ((int)((uint)(byte)*puVar3 << 0x1f) < 0) {
      FUN_0c4908d4(puVar3[2],*puVar3 & 0xfffffffe);
    }
    *puVar3 = uStack_2c;
    puVar3[1] = uStack_28;
    puVar3[2] = uStack_24;
    puVar3[0x1e] = param_1;
    puVar3[3] = uVar1;
    sport_base(*(undefined4 *)(param_1 + 0x58),puVar7,uVar1);
    FUN_0c0930c0(puVar7,1,&UNK_0c203039);
    puVar3[4] = (uint)puVar3;
    piVar5 = (int *)loader_get_cur_theme_color_group_table(param_1 + 0x34,&uStack_2c,&puStack_30);
    if (*piVar5 == 0) {
      iVar6 = FUN_0c4916d8(0x14);
      *(uint **)(iVar6 + 0x10) = puVar3;
      trial_restore_last_wf(param_1 + 0x34,uStack_2c,piVar5,iVar6);
    }
  }
  return puStack_30;
}


