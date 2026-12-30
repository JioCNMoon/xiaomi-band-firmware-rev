// FUN_0c801d10 @ 0xc801d10  (thumb)

void FUN_0c801d10(int param_1)

{
  char cVar1;
  char *pcVar2;
  int unaff_r6;
  int unaff_r7;
  
  if (param_1 != 0) {
    pcVar2 = (char *)(unaff_r6 + 0x30);
    cVar1 = *pcVar2;
    if (cVar1 == '\x04') {
      *pcVar2 = '\x02';
LAB_0c801e98:
      FUN_0c7f93a8();
      FUN_0c7d58c8(unaff_r7 + 0x20);
      return;
    }
    if (cVar1 == '\0') {
      *pcVar2 = '\x02';
    }
    else if ((cVar1 != '\x01') && (cVar1 != '\x05')) goto LAB_0c801e98;
  }
  FUN_0c7d58c8(unaff_r7 + 0x20);
  return;
}


