// FUN_0c7d6698 @ 0xc7d6698  (thumb)

bool FUN_0c7d6698(char *param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined8 uVar4;
  char *pcStack_1c;
  
  if (param_1 != (char *)0x0) {
    if (*param_1 == '\0') {
      return false;
    }
    pcStack_1c = (char *)0x0;
    uVar4 = FUN_0ca495e4(param_1,&pcStack_1c);
    cVar1 = *pcStack_1c;
    pcVar3 = pcStack_1c;
    while (pcStack_1c = pcVar3, cVar1 != '\0') {
      iVar2 = FUN_0ca3e14c();
      pcVar3 = pcVar3 + 1;
      if (iVar2 == 0) {
        return false;
      }
      cVar1 = *pcVar3;
    }
    if (param_1 != pcVar3) {
      iVar2 = FUN_0ca9d8dc((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0);
      return iVar2 == 0;
    }
  }
  return false;
}


