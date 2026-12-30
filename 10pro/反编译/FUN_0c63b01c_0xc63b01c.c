// FUN_0c63b01c @ 0xc63b01c  (thumb)

int FUN_0c63b01c(int param_1,undefined4 *param_2)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  char acStack_118 [256];
  
  if (param_1 == 2) {
    pcVar2 = (char *)param_2[1];
    if (((*pcVar2 != '-') || (pcVar2[1] != 'h')) || (pcVar2[2] != '\0')) {
      iVar1 = FUN_0c31a854(pcVar2,acStack_118,0xff);
      if (iVar1 < 0) {
        return iVar1;
      }
      if (iVar1 != 0) {
        iVar4 = 0;
        pcVar2 = acStack_118;
        do {
          iVar3 = FUN_0c124290(*pcVar2);
          iVar5 = iVar4;
          if (iVar3 == 0) break;
          iVar4 = iVar4 + 1;
          iVar5 = iVar1;
          pcVar2 = pcVar2 + 1;
        } while (iVar1 != iVar4);
        if ((iVar1 + -1 == iVar5) && (acStack_118[iVar5] == '\0')) {
          FUN_0c12ab30(acStack_118);
          return 0;
        }
        pcVar2 = acStack_118;
        do {
          pcVar6 = pcVar2 + 1;
          FUN_0c12a810(0x2cc1736c,*pcVar2);
          pcVar2 = pcVar6;
        } while (acStack_118 + iVar1 != pcVar6);
      }
      FUN_0c12ab18(10);
      return 0;
    }
  }
  else if (param_1 == 1) {
    iVar1 = FUN_0c31a9e0(&UNK_0c6faf99,0);
    return -iVar1;
  }
  FUN_0c12a810(0x2cc0e208,*param_2);
  return 0;
}


