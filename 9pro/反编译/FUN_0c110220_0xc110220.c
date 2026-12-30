// FUN_0c110220 @ 0xc110220  (thumb)

void FUN_0c110220(void)

{
  uRam200bcc14 = 0;
  uRam200bbd18 = 0x1f;
  on_stop();
  FUN_0c110210(uRam200bb7e8,12000);
  uRam200bbd18 = 1;
  FUN_0c4763ca();
  FUN_0c110210(uRam200bb7e8,12000);
  return;
}


