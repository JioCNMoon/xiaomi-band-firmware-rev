// FUN_0c9ab628 @ 0xc9ab628  (thumb)

int FUN_0c9ab628(int param_1,int param_2,undefined1 param_3)

{
  char cVar1;
  int iVar2;
  
  if (param_2 == 0) {
    return 3;
  }
  func_0x0cbbb510(0x2011f3b0,0,0x1c4);
  cVar1 = *(char *)(param_1 + 1);
  iRam2011f574 = param_2;
  uRam2011f57c = param_3;
  if (cVar1 == '\x02') {
    if ((*(char *)(param_1 + 2) != '\0') || (*(char *)(param_1 + 0x10) != '\0')) {
      iRam2011f574 = 0;
      return 3;
    }
    iVar2 = FUN_0c9abd98();
  }
  else if (cVar1 == '\x03') {
    if (*(char *)(param_1 + 2) != '\x02') {
      iRam2011f574 = 0;
      return 3;
    }
    iVar2 = FUN_0c9af5f0(param_1 + 0x17,*(undefined1 *)(param_1 + 0x1f),
                         *(undefined1 *)(param_1 + 0x20));
  }
  else {
    if (cVar1 != '\x04') {
      iRam2011f574 = 0;
      return 3;
    }
    if (*(char *)(param_1 + 2) != '\0') {
      iRam2011f574 = 0;
      return 3;
    }
    iVar2 = FUN_0c9b04e4();
  }
  if (iVar2 == 0) {
    return 0;
  }
  iRam2011f574 = 0;
  return iVar2;
}


