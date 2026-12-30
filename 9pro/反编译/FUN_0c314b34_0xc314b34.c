// FUN_0c314b34 @ 0xc314b34  (thumb)

void FUN_0c314b34(int param_1)

{
  char cVar1;
  undefined1 uVar2;
  
  cVar1 = *(char *)(param_1 + 0x121);
  if (cVar1 == '\x03') {
LAB_0c314b48:
    uVar2 = 0;
  }
  else {
    if (cVar1 != '\x04') {
      if (cVar1 != '\x01') goto LAB_0c314b4e;
      goto LAB_0c314b48;
    }
    uVar2 = 2;
  }
  *(undefined1 *)(param_1 + 0x121) = uVar2;
LAB_0c314b4e:
  FUN_0c314450();
  return;
}


