// FUN_0c9a6d86 @ 0xc9a6d86  (thumb)

void FUN_0c9a6d86(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int unaff_r7;
  
  if ((((param_4 == 0) || (param_4 == 0xb2)) ||
      ((param_4 == 3 && ((*(char *)(param_2 + 0xc) == '\b' || (cRam2011f058 == 'L')))))) ||
     (cRam2011f06c == '\x01')) {
    cRam2011f06c = 0;
    FUN_0c9a6ab0();
    return;
  }
  cRam2011f06c = 1;
  if (cRam2011f030 == '\x02') {
    if (cRam2011f032 != '\0') {
      *(undefined1 *)(unaff_r7 + 0xb0) = 3;
      goto LAB_0c9a6dc8;
    }
    iVar1 = FUN_0c9ae1ec();
  }
  else if (cRam2011f030 == '\x03') {
    iVar1 = FUN_0c9af67c();
  }
  else {
    if (cRam2011f030 != '\x04') {
      *(undefined1 *)(unaff_r7 + 0xb0) = 0xea;
      goto LAB_0c9a6dc8;
    }
    iVar1 = FUN_0c9b054c();
  }
  *(char *)(unaff_r7 + 0xb0) = (char)iVar1;
  if (iVar1 == 0) {
    return;
  }
LAB_0c9a6dc8:
  bRam2011f06d = bRam2011f06d & 0xef;
  *(undefined4 *)(unaff_r7 + 0xb4) = 0;
  *(undefined4 *)(unaff_r7 + 0xb8) = 0;
  *(undefined1 *)(unaff_r7 + 0xbc) = 8;
  FUN_0c99e4b4(8,unaff_r7 + 0xb0);
  return;
}


