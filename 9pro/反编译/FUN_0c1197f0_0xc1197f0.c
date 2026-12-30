// FUN_0c1197f0 @ 0xc1197f0  (thumb)

void FUN_0c1197f0(void)

{
  char *extraout_r1;
  char cVar1;
  int unaff_r7;
  
  launcher_page_get_icon_appid();
  cVar1 = *extraout_r1;
  if (cVar1 != '\0') {
    cVar1 = '\x03';
  }
  *(char *)(unaff_r7 + 4) = cVar1;
  if (cRam200bc6b0 == '\x02') {
    uRam200bc6e8 = uRam200bc6f8;
  }
  media_data_write_manage_file(0xc,unaff_r7 + 4);
  return;
}


