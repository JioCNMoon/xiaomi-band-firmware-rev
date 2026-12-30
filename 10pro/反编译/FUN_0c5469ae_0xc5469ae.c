// FUN_0c5469ae @ 0xc5469ae  (thumb)

void FUN_0c5469ae(undefined4 param_1)

{
  int iVar1;
  int unaff_r11;
  
  FUN_0c130d20(param_1,0x2cb85f48);
  iVar1 = FUN_0c543448();
  if (*(char *)(unaff_r11 + 0xe) != '\0') {
    *(bool *)(iVar1 + 9) = *(char *)(unaff_r11 + 0xf) == '\x01';
  }
  if (*(char *)(unaff_r11 + 0xc) != '\0') {
    *(bool *)(iVar1 + 8) = *(char *)(unaff_r11 + 0xd) == '\x02';
  }
  FUN_0c130d20(6,0x2cbd135c,0x2cbd229c,0x2cd3545c);
  FUN_0c130d20(6,0x2cbd1384,0x2cbd229c,0x2cd3545c);
  FUN_0c543200();
  FUN_0c545070(0);
  FUN_0c542f5c(10);
  return;
}


