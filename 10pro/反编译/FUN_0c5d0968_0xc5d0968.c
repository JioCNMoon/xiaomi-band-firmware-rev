// FUN_0c5d0968 @ 0xc5d0968  (thumb)

bool FUN_0c5d0968(char *param_1)

{
  char cVar1;
  int iVar2;
  
  if (param_1 == (char *)0x0) {
    return false;
  }
  iVar2 = FUN_0c4ba2a4();
  if (iVar2 != 0) {
    cVar1 = FUN_0c4ba58c(1);
    if (cVar1 == '\x03') {
      return *param_1 == '\x02';
    }
    if (cVar1 == '\x04') {
      return *param_1 == '\x01';
    }
  }
  return false;
}


