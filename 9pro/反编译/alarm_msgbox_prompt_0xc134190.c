// alarm_msgbox_prompt @ 0xc134190  (thumb)

void alarm_msgbox_prompt(int param_1)

{
  code *pcVar1;
  
  (*pcRam200a19cc)(*(undefined4 *)(param_1 + 0x124));
  pcVar1 = pcRam200a19cc;
  *(undefined4 *)(param_1 + 0x124) = 0;
  (*pcVar1)(*(undefined4 *)(param_1 + 0x118));
  *(undefined4 *)(param_1 + 0x118) = 0;
  if (*(int *)(param_1 + 0x128) != 0) {
    func_0x0c47ef10(*(int *)(param_1 + 0x128) + 4);
    func_0x0c47ef10(*(int *)(param_1 + 0x128) + 0x220);
  }
  return;
}


