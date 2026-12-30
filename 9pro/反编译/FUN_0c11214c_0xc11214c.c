// FUN_0c11214c @ 0xc11214c  (thumb)

int FUN_0c11214c(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char cVar4;
  
  if (((param_1 == 0) || (param_1 == 1)) || (iVar2 = param_4, param_1 == 2)) {
    iVar2 = param_1 * 8 + 0x2c64ef7c;
    pcVar3 = *(char **)(param_1 * 8 + 0x2c64ef80);
    if (pcVar3 != (char *)0x0) {
      cVar1 = *pcVar3;
      if (cVar1 == '\0') {
        return 0;
      }
      cVar4 = '\x04';
      do {
        iVar2 = FUN_0c111fec(cVar1,pcVar3 + 1);
        cVar4 = cVar4 + -1;
        if (cVar4 == '\0') {
          return iVar2;
        }
      } while (iVar2 != 0);
      return 0;
    }
  }
  FUN_0c06b0e8(3,0x2c64d8d0,0x2c64efa6,iVar2,param_4);
  return 0;
}


