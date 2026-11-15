// handle_reminder_to_waiting_page @ 0xc16f0d0  (thumb)

undefined4 *
handle_reminder_to_waiting_page(undefined4 param_1,uint *param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  uint auStack_2c [2];
  
  if (param_4 == -1) {
    iVar1 = handle_ctl_result(param_1,auStack_2c);
    if (iVar1 == 0) {
      if (0x10000 < auStack_2c[0]) {
        FUN_0c14da0e(param_1,0x2c64bdd5);
        return (undefined4 *)0x0;
      }
      uVar3 = auStack_2c[0];
      if (auStack_2c[0] == 0) {
        uVar3 = 1;
      }
      uVar7 = FUN_0c14e194(param_1,uVar3 << 3);
      iVar1 = (int)((ulonglong)uVar7 >> 0x20);
      puVar2 = (undefined4 *)uVar7;
      if (puVar2 != (undefined4 *)0x0) {
        if ((((*(short *)(param_3 + 6) == 2) || (*(short *)(param_3 + 6) == 8)) &&
            ((int)((uint)*(byte *)(param_3 + 5) << 0x1c) < 0)) &&
           (auStack_2c[0] == *(uint *)(param_3 + 0x30))) {
          for (puVar5 = puVar2; puVar5 != puVar2 + auStack_2c[0] * 2; puVar5 = puVar5 + 2) {
            uVar3 = *(uint *)((int)puVar5 + (*(int *)(param_3 + 0x2c) - (int)puVar2) + 4);
            piVar4 = *(int **)((int)puVar5 + (*(int *)(param_3 + 0x2c) - (int)puVar2));
            if (0xfffffff4 < uVar3) {
              *piVar4 = *piVar4 + 1;
            }
            *puVar5 = piVar4;
            puVar5[1] = uVar3;
          }
        }
        else {
          puVar6 = (undefined8 *)(puVar2 + -2);
          for (uVar3 = 0; auStack_2c[0] != uVar3; uVar3 = uVar3 + 1) {
            uVar7 = on_language_changed(param_1,iVar1,param_3,0xffffffff,uVar3);
            iVar1 = (int)((ulonglong)uVar7 >> 0x20);
            if (iVar1 == 6) {
              on_create(param_1,puVar2,uVar3);
              return (undefined4 *)0x0;
            }
            puVar6 = puVar6 + 1;
            *puVar6 = uVar7;
          }
        }
        *param_2 = auStack_2c[0];
        return puVar2;
      }
    }
  }
  else {
    FUN_0c14d222(param_1,0x2c6635a4);
  }
  return (undefined4 *)0x0;
}


