// FUN_0c2f4c04 @ 0xc2f4c04  (thumb)

void FUN_0c2f4c04(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  
  puVar2 = (undefined1 *)report_screen_on_count_power_event(0x54);
  if (puVar2 != (undefined1 *)0x0) {
    uVar1 = *(undefined2 *)(param_1 + 1);
    uVar3 = *param_1;
    *puVar2 = 2;
    *(undefined4 *)(puVar2 + 4) = uVar3;
    *(undefined2 *)(puVar2 + 8) = uVar1;
    if (param_2 == 0) {
      puVar2[10] = 0;
    }
    else {
      FUN_0c130bd8(puVar2 + 10,param_2,0x40,puVar2 + 4,param_4);
    }
    FUN_0c2f2a00(&UNK_0c3b34cd,puVar2);
  }
  return;
}


