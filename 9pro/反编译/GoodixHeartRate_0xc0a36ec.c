// GoodixHeartRate @ 0xc0a36ec  (thumb)

void GoodixHeartRate(int param_1)

{
  if ((param_1 != 0) && (*(char *)(param_1 + 0x18) != '\0')) {
    FUN_0c03cd1c();
    *(undefined1 *)(param_1 + 0x18) = 0;
  }
  return;
}


