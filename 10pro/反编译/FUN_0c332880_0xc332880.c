// FUN_0c332880 @ 0xc332880  (thumb)

undefined4 FUN_0c332880(char *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  
  if (param_1 != (char *)0x0) {
    cVar1 = *param_1;
    if (cVar1 == '\0') {
      return 0;
    }
    if (0 < param_2) {
      iVar2 = 0;
      do {
        if ((cVar1 == ',') && (iVar2 = iVar2 + 1, param_2 == iVar2)) {
          cVar1 = *param_1;
          if (cVar1 == '\0') {
            return 0;
          }
          iVar2 = 0;
          pcVar3 = param_1;
          while ((cVar1 != ',' || (iVar2 = iVar2 + 1, iVar2 != 2))) {
            pcVar3 = pcVar3 + 1;
            cVar1 = *pcVar3;
            if (cVar1 == '\0') {
              return 0;
            }
          }
          if (pcVar3 + (-2 - (int)param_1) < (char *)0xe) {
            uRam20105828 = 0;
            uRam2010582c = 0;
            uRam20105830 = 0;
            uRam20105834 = 0;
            func_0x0c4c8db0(0x20105828,param_1 + 1,pcVar3 + (-1 - (int)param_1),0,param_4);
            FUN_0c130d20(6,0x2cb62610,0x2cb7af00,0x20105828);
            return 0x20105828;
          }
          return 0;
        }
        param_1 = param_1 + 1;
        cVar1 = *param_1;
        if (cVar1 == '\0') {
          return 0;
        }
      } while (iVar2 < param_2);
    }
  }
  return 0;
}


