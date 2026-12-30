// LE_Clear_Advertising_Sets @ 0xc39f21c  (thumb)

void LE_Clear_Advertising_Sets(int param_1,int param_2)

{
  if (*(char *)(param_2 + 0xa0) == '\x02') {
    if ((*(int *)(param_1 + 0x30) != 0) && (*(int *)(param_1 + 0x54) != 0)) {
      LE_Read_Transmit_Power();
      return;
    }
  }
  else if (*(char *)(param_2 + 0xa0) == '\x01') {
    FUN_0c39ed28();
    return;
  }
  return;
}


