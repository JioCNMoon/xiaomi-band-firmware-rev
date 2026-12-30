// Checkpoint @ 0xc75731c  (thumb)

void Checkpoint(int param_1)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)ctrl_data_init(1);
  if (0x2f < param_1 - 1U) {
    param_1 = 0x30;
  }
  *puVar1 = (char)param_1;
  FUN_0c75216c(&UNK_0c814041);
  return;
}


