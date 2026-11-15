// app_launcher_add @ 0xc116f80  (thumb)

void app_launcher_add(void)

{
  int unaff_r4;
  
  if (*(char *)(unaff_r4 + 0x140) == '\x04') {
    uRam200a193e = 0;
    FUN_0c11665c();
  }
  return;
}


