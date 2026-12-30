// singleTask @ 0xc2f4f40  (thumb)

void singleTask(undefined4 *param_1,undefined1 param_2,undefined2 param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = FUN_0c3042a4(7);
  if (iVar2 != 0) {
    FUN_0c130d20(7,0x2cb53f74,0x2ccfebc0);
  }
  puVar3 = (undefined4 *)report_screen_on_count_power_event(0x58);
  if (puVar3 != (undefined4 *)0x0) {
    uVar1 = *(undefined2 *)(param_1 + 1);
    *puVar3 = *param_1;
    *(undefined2 *)(puVar3 + 1) = uVar1;
    *(undefined1 *)(puVar3 + 2) = param_2;
    *(undefined2 *)((int)puVar3 + 10) = param_3;
    *(undefined1 *)((int)puVar3 + 6) = 0xd;
    FUN_0c2f2a00(&UNK_0c3b3ca5);
    return;
  }
  FUN_0c2f30d0();
  return;
}


