// LE_Clear_Advertising_Sets @ 0xc39f21c  (FUN_0c3a2658)

void LE_Clear_Advertising_Sets(int param_1,int param_2)

{
  if (*(char *)(param_2 + 0xa0) == '\x02') {
    if ((*(int *)(param_1 + 0x30) != 0) && (*(int *)(param_1 + 0x54) != 0)) {
      func_0x0c3a14f8();
      return;
    }
  }
  else if (*(char *)(param_2 + 0xa0) == '\x01') {
    func_0x0c39ed28();
    return;
  }
  return;
}


