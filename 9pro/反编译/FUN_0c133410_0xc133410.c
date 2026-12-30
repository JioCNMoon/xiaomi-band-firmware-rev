// FUN_0c133410 @ 0xc133410  (thumb)

void FUN_0c133410(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)*param_1;
  if (puVar3 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*puVar3;
    while (puVar2 != (undefined4 *)0x0) {
      uVar1 = *puVar2;
      puVar2 = (undefined4 *)puVar2[2];
      op_alarm_clock_cb(uVar1);
    }
    (*pcRam200a19cc)(puVar3[4]);
    (*pcRam200a19cc)(puVar3);
    *param_1 = 0;
  }
  return;
}


