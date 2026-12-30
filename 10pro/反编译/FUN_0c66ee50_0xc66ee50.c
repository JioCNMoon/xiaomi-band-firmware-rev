// FUN_0c66ee50 @ 0xc66ee50  (thumb)

int FUN_0c66ee50(void)

{
  char cVar1;
  int iVar2;
  undefined4 unaff_r4;
  int unaff_r5;
  int unaff_r8;
  
  *(undefined4 *)(unaff_r8 + 0x1c4) = unaff_r4;
  cVar1 = *(char *)(unaff_r5 + 1);
  if (cVar1 == '\x02') {
    if ((*(char *)(unaff_r5 + 2) != '\0') || (*(char *)(unaff_r5 + 0x10) != '\0')) {
LAB_0c66ee62:
      iVar2 = 3;
      goto LAB_0c66ee64;
    }
    iVar2 = FUN_0c66f58c();
  }
  else if (cVar1 == '\x03') {
    iVar2 = 3;
    if (*(char *)(unaff_r5 + 2) != '\x02') goto LAB_0c66ee64;
    iVar2 = FUN_0c672d74(unaff_r5 + 0x17,*(undefined1 *)(unaff_r5 + 0x1f),
                         *(undefined1 *)(unaff_r5 + 0x20));
  }
  else {
    if ((cVar1 != '\x04') || (*(char *)(unaff_r5 + 2) != '\0')) goto LAB_0c66ee62;
    iVar2 = pickerunit();
  }
  if (iVar2 == 0) {
    return 0;
  }
LAB_0c66ee64:
  *(undefined4 *)(unaff_r8 + 0x1c4) = 0;
  return iVar2;
}


