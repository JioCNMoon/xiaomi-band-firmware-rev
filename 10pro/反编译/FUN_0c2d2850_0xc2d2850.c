// FUN_0c2d2850 @ 0xc2d2850  (thumb)

undefined4 * FUN_0c2d2850(char *param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  iVar1 = iRam200c9e28;
  if (iRam200c9e28 != 0) {
    iVar5 = 0;
    puVar6 = (undefined4 *)(iRam200c9e24 + -4);
    do {
      puVar6 = puVar6 + 1;
      puVar7 = (undefined4 *)*puVar6;
      pcVar2 = (char *)*puVar7;
      pcVar4 = pcVar2;
      if (*pcVar2 == '\0') {
        if (param_2 == (char *)0x0) {
          if (param_1 == (char *)0x0) {
            return puVar7;
          }
          if (*param_1 == '\0') {
            return puVar7;
          }
        }
      }
      else {
        do {
          if (pcVar4[1] == '\0') {
            pcVar4 = pcVar4 + 1;
            break;
          }
          if (pcVar4[2] == '\0') {
            pcVar4 = pcVar4 + (2 - (int)pcVar2);
            goto joined_r0x0c2d28a8;
          }
          if (pcVar4[3] == '\0') {
            pcVar4 = pcVar4 + 3;
            break;
          }
          pcVar4 = pcVar4 + 4;
        } while (*pcVar4 != '\0');
        pcVar4 = pcVar4 + -(int)pcVar2;
joined_r0x0c2d28a8:
        if ((((param_2 == pcVar4) && (param_1 != (char *)0x0)) && (*param_1 != '\0')) &&
           (iVar3 = FUN_0c2d1730(pcVar2,param_1,param_2), iVar3 == 0)) {
          return puVar7;
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar1 != iVar5);
  }
  return (undefined4 *)0x0;
}


