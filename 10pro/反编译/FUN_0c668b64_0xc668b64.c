// FUN_0c668b64 @ 0xc668b64  (thumb)

undefined2 FUN_0c668b64(uint param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  int iVar2;
  char in_ZR;
  
  if (in_ZR == '\0') {
    if (*(byte *)(param_4 + 0x3a5) == param_1) {
      iVar2 = param_4 + 0x3a5;
    }
    else {
      if (*(byte *)(param_4 + 0x3aa) != param_1) {
        return 0xffff;
      }
      iVar2 = param_4 + 0x3aa;
    }
  }
  else {
    iVar2 = param_4 + 0x3a0;
  }
  cVar1 = *(char *)(iVar2 + 2);
  if (*(char *)(param_4 + 0x40c) == cVar1) {
    iVar2 = 0x201283f4;
  }
  else if (*(char *)(param_4 + 0x414) == cVar1) {
    iVar2 = 0x201283fc;
  }
  else if (*(char *)(param_4 + 0x41c) == cVar1) {
    iVar2 = 0x20128404;
  }
  else if (*(char *)(param_4 + 0x424) == cVar1) {
    iVar2 = 0x2012840c;
  }
  else if (*(char *)(param_4 + 0x42c) == cVar1) {
    iVar2 = 0x20128414;
  }
  else {
    if (*(char *)(param_4 + 0x434) != cVar1) {
      return 0xffff;
    }
    iVar2 = 0x2012841c;
  }
  return *(undefined2 *)(iVar2 + 2);
}


