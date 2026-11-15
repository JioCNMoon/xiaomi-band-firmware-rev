// app_launcher_update @ 0xc11665e  (thumb)

void app_launcher_update(void)

{
  char *pcVar1;
  char in_r3;
  
  pcVar1 = (char *)0x200a193d;
  do {
    pcVar1 = pcVar1 + 1;
    if (*pcVar1 != '\0') {
      return;
    }
    in_r3 = in_r3 + -1;
  } while (in_r3 != '\0');
  if (cRam200a193d != '\0') {
    (**(code **)(iRam200a1924 + 8))();
  }
  return;
}


