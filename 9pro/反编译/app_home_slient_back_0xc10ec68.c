// app_home_slient_back @ 0xc10ec68  (thumb)

int app_home_slient_back(uint param_1)

{
  int iVar1;
  char cVar2;
  
  if (param_1 < 0x40) {
    cVar2 = '\0';
  }
  else if (param_1 < 0x10c) {
    cVar2 = '\x01';
  }
  else {
    if (299 < param_1) {
      return 0;
    }
    cVar2 = '\x02';
  }
  iVar1 = FUN_0c10ebd8(cVar2);
  if (iVar1 == 0) {
    do {
      cVar2 = cVar2 + '\x01';
      iVar1 = FUN_0c10ebd8(cVar2);
      if (iVar1 != 0) {
        return iVar1;
      }
    } while (cVar2 != '\x03');
    return 0;
  }
  return iVar1;
}


