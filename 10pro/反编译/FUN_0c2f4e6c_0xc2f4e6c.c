// FUN_0c2f4e6c @ 0xc2f4e6c  (thumb)

void FUN_0c2f4e6c(undefined4 *param_1,undefined4 *param_2,undefined1 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  puVar2 = (undefined4 *)report_screen_on_count_power_event(0x58);
  if (puVar2 != (undefined4 *)0x0) {
    uVar1 = *(undefined2 *)(param_1 + 1);
    uVar4 = param_2[1];
    *puVar2 = *param_1;
    *(undefined2 *)(puVar2 + 1) = uVar1;
    uVar3 = *param_2;
    *(undefined1 *)((int)puVar2 + 6) = 10;
    uVar5 = param_2[2];
    uVar6 = param_2[3];
    puVar2[2] = uVar3;
    puVar2[3] = uVar4;
    puVar2[4] = uVar5;
    puVar2[5] = uVar6;
    *(undefined1 *)(puVar2 + 6) = param_3;
    FUN_0c2f2a00(&UNK_0c3b3e9d,puVar2,uVar5,uVar6,param_4);
    return;
  }
  FUN_0c2f30d0();
  return;
}


