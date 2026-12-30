// FUN_0c2f4d44 @ 0xc2f4d44  (thumb)

void FUN_0c2f4d44(undefined4 *param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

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
    puVar2[4] = param_5;
    puVar2[2] = param_3;
    *(char *)(puVar2 + 3) = (char)param_4;
    *(undefined1 *)(puVar2 + 5) = param_2;
    *(undefined1 *)((int)puVar2 + 6) = 7;
    FUN_0c130bd8((int)puVar2 + 0x15,param_6,0x40,7,uVar3);
    FUN_0c2f2a00(&UNK_0c3b3e9d,puVar2);
  }
  return;
}


