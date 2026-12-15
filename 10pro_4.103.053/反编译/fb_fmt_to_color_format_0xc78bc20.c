// fb_fmt_to_color_format @ 0xc78bc20  (thumb)

bool fb_fmt_to_color_format(int param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  if (param_1 == 0) {
    return false;
  }
  iVar1 = FUN_0c901054();
  if (*(char *)(iVar1 + 0x120) != '\0') {
    iVar1 = *(int *)(param_1 + 0x18);
    uVar2 = FUN_0c78b750();
    return (int)((ulonglong)uVar2 >> 0x20) == 0 && (int)uVar2 == iVar1;
  }
  return false;
}


