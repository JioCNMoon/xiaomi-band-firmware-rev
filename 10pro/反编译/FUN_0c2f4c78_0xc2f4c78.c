// FUN_0c2f4c78 @ 0xc2f4c78  (thumb)

void FUN_0c2f4c78(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  puVar1 = (undefined4 *)report_screen_on_count_power_event(0x58);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = *param_1;
    uVar3 = param_1[1];
    uVar4 = param_1[2];
    *(undefined2 *)(puVar1 + 1) = *(undefined2 *)(param_1 + 1);
    uVar5 = param_1[3];
    *puVar1 = uVar2;
    *(undefined1 *)((int)puVar1 + 6) = 4;
    puVar1[2] = uVar2;
    puVar1[3] = uVar3;
    puVar1[4] = uVar4;
    puVar1[5] = uVar5;
    FUN_0c2f2a00(&UNK_0c3b373d,puVar1,uVar4,uVar5,param_4);
    return;
  }
  FUN_0c2f30d0();
  return;
}


