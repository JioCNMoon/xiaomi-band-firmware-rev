// FUN_0ca672d4 @ 0xca672d4  (thumb)

char * FUN_0ca672d4(int param_1,char *param_2,int param_3)

{
  char cVar1;
  bool bVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  uint uVar7;
  undefined1 auStack_38 [44];
  
  uVar7 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar7 = getBasePriority();
  }
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(0x80);
  }
  if ((*(char *)(param_1 + 0x48) == '\x05') && (*(int *)(*(int *)(param_1 + 0x7c) + 4) << 0x1d < 0))
  {
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(uVar7 & 0xff);
    }
    if (param_3 == 0) {
      FUN_0ca49f88(auStack_38,0,0);
    }
    else {
      FUN_0ca49bf8(auStack_38,param_2);
    }
    pcVar3 = (char *)FUN_0ca4bfd4(auStack_38,0x2ccff244);
    return pcVar3;
  }
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(uVar7 & 0xff);
  }
  pcVar5 = *(char **)((uint)*(byte *)(param_1 + 0x48) * 4 + 0x2ce28480);
  pcVar3 = pcVar5;
  if (param_3 != 0) {
    param_3 = param_3 + -1;
    if (param_3 != 0) {
      do {
        pcVar6 = pcVar3 + 1;
        cVar1 = *pcVar3;
        pcVar4 = param_2 + 1;
        *param_2 = cVar1;
        if (cVar1 == '\0') {
          return pcVar6 + (-1 - (int)pcVar5);
        }
        param_3 = param_3 + -1;
        param_2 = pcVar4;
        pcVar3 = pcVar6;
      } while (param_3 != 0);
      *pcVar4 = '\0';
      do {
        pcVar3 = pcVar6 + 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar3;
      } while (cVar1 != '\0');
      return pcVar3 + (-1 - (int)pcVar5);
    }
    *param_2 = '\0';
  }
  do {
    pcVar6 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar6;
  } while (cVar1 != '\0');
  return pcVar6 + (-1 - (int)pcVar5);
}


