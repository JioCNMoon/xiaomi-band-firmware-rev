// FUN_0c66a760 @ 0xc66a760  (thumb)

void FUN_0c66a760(void)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  int in_r3;
  int unaff_r7;
  int unaff_r8;
  
  if (in_r3 == 1) {
    *(undefined1 *)(unaff_r8 + 0x60) = 0;
    FUN_0c66a470();
    return;
  }
  cVar1 = *(char *)(unaff_r8 + 0x24);
  *(undefined1 *)(unaff_r8 + 0x60) = 1;
  if (cVar1 == '\x02') {
    if (*(char *)(unaff_r8 + 0x26) != '\0') {
      *(undefined1 *)(unaff_r7 + 0xb0) = 3;
      goto LAB_0c66a788;
    }
    iVar3 = FUN_0c6719c0();
  }
  else if (cVar1 == '\x03') {
    iVar3 = FUN_0c672e00();
  }
  else {
    if (cVar1 != '\x04') {
      *(undefined1 *)(unaff_r7 + 0xb0) = 0xea;
      goto LAB_0c66a788;
    }
    iVar3 = lvx_canvas();
  }
  *(char *)(unaff_r7 + 0xb0) = (char)iVar3;
  if (iVar3 == 0) {
    return;
  }
LAB_0c66a788:
  bVar2 = *(byte *)(unaff_r8 + 0x61);
  *(undefined4 *)(unaff_r7 + 0xb4) = 0;
  *(undefined4 *)(unaff_r7 + 0xb8) = 0;
  *(byte *)(unaff_r8 + 0x61) = bVar2 & 0xef;
  *(undefined1 *)(unaff_r7 + 0xbc) = 8;
  FUN_0c662098(8,unaff_r7 + 0xb0);
  return;
}


