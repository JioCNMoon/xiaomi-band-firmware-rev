// system_time_change_callback_2 @ 0xc855284  (thumb)

int system_time_change_callback_2(void)

{
  if ((iRam20116600 != 0) && (*(int *)(iRam20116600 + 0xc) != 0)) {
    return *(byte *)(*(int *)(iRam20116600 + 0xc) + 0x80) + 1;
  }
  return 1;
}


