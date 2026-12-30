// FUN_0c6735d4 @ 0xc6735d4  (thumb)

void FUN_0c6735d4(void)

{
  char cVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined1 *unaff_r4;
  undefined1 unaff_r5;
  int unaff_r7;
  undefined1 unaff_r8;
  int unaff_r9;
  
  FUN_0c66e950();
  pcVar3 = *(code **)(unaff_r4 + 0x1c4);
  if (pcVar3 == (code *)0x0) {
LAB_0c6735fe:
    *(undefined1 *)(unaff_r9 + -4) = 1;
  }
  else {
    cVar1 = *(char *)(unaff_r9 + -4);
    *(undefined1 *)(unaff_r7 + 0x11) = unaff_r8;
    *(undefined1 *)(unaff_r7 + 0x12) = unaff_r5;
    *(undefined1 *)(unaff_r7 + 0x10) = 0xe8;
    if (cVar1 == '\x03') {
      uVar2 = 0x84;
    }
    else if (cVar1 == '\x04') {
      uVar2 = 0x86;
    }
    else {
      if (cVar1 != '\x02') goto LAB_0c6735fe;
      uVar2 = 0x80;
      *(undefined1 *)(unaff_r7 + 0x1c) = 8;
    }
    *unaff_r4 = 1;
    (*pcVar3)(uVar2,unaff_r7 + 0x10);
  }
  FUN_0c6608d8();
  return;
}


