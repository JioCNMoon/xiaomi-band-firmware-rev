// FUN_0c66ee30 @ 0xc66ee30  (thumb)

int FUN_0c66ee30(int param_1,undefined4 param_2,undefined1 param_3)

{
  char cVar1;
  int iVar2;
  
  func_0x0c4c8980(0x20128848,0,0x1c4);
  cVar1 = *(char *)(param_1 + 1);
  uRam20128a0c = param_2;
  uRam20128a14 = param_3;
  if (cVar1 == '\x02') {
    if ((*(char *)(param_1 + 2) != '\0') || (*(char *)(param_1 + 0x10) != '\0')) {
      uRam20128a0c = 0;
      return 3;
    }
    iVar2 = FUN_0c66f58c();
  }
  else if (cVar1 == '\x03') {
    if (*(char *)(param_1 + 2) != '\x02') {
      uRam20128a0c = 0;
      return 3;
    }
    iVar2 = FUN_0c672d74(param_1 + 0x17,*(undefined1 *)(param_1 + 0x1f),
                         *(undefined1 *)(param_1 + 0x20));
  }
  else {
    if (cVar1 != '\x04') {
      uRam20128a0c = 0;
      return 3;
    }
    if (*(char *)(param_1 + 2) != '\0') {
      uRam20128a0c = 0;
      return 3;
    }
    iVar2 = pickerunit();
  }
  if (iVar2 == 0) {
    return 0;
  }
  uRam20128a0c = 0;
  return iVar2;
}


