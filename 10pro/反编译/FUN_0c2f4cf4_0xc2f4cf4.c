// FUN_0c2f4cf4 @ 0xc2f4cf4  (thumb)

void FUN_0c2f4cf4(undefined4 *param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  uVar3 = param_4;
  puVar2 = (undefined4 *)report_screen_on_count_power_event(0x58);
  if (puVar2 == (undefined4 *)0x0) {
    FUN_0c2f30d0();
  }
  else {
    uVar1 = *(undefined2 *)(param_1 + 1);
    *puVar2 = *param_1;
    *(undefined2 *)(puVar2 + 1) = uVar1;
    puVar2[2] = param_2;
    *(undefined1 *)(puVar2 + 3) = param_3;
    *(undefined1 *)((int)puVar2 + 6) = 6;
    FUN_0c130bd8((int)puVar2 + 0xd,param_4,0x40,6,uVar3);
    FUN_0c2f2a00(&UNK_0c3b3e9d,puVar2);
  }
  return;
}


