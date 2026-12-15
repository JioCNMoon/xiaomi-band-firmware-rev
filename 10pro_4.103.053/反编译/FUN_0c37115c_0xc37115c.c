// FUN_0c37115c @ 0xc37115c  (thumb)

void FUN_0c37115c(char *param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  
  if ((param_1 == (char *)0x0) || (param_2 < 5)) {
    FUN_0ca4ef40(4,0,0x2cc075a0,0x2cda2370,0x2d);
    return;
  }
  iVar2 = FUN_0c8fc9b4();
  if ((iVar2 != 0) && (uVar3 = func_0x0c5975d8(), 3 < uVar3)) {
    iVar4 = func_0x0c5975d8(iVar2);
    pcVar5 = (char *)(iVar4 + iVar2 + -5);
    pcVar8 = param_1 + 4;
    do {
      if (param_1 == pcVar8) {
        return;
      }
      pcVar5 = pcVar5 + 1;
      cVar1 = *pcVar5;
      pcVar6 = param_1 + 1;
      *param_1 = cVar1;
      param_1 = pcVar6;
    } while (cVar1 != '\0');
    if (pcVar8 != pcVar6) {
      uVar3 = (int)pcVar8 - (int)pcVar6;
      if (2 < uVar3 - 1) {
        pcVar7 = pcVar6 + (uVar3 & 0xfffffffc);
        pcVar5 = pcVar6;
        do {
          pcVar6 = pcVar5 + 4;
          pcVar5[0] = '\0';
          pcVar5[1] = '\0';
          pcVar5[2] = '\0';
          pcVar5[3] = '\0';
          pcVar5 = pcVar6;
        } while (pcVar6 != pcVar7);
        if (uVar3 == (uVar3 & 0xfffffffc)) {
          return;
        }
      }
      *pcVar6 = '\0';
      if (pcVar8 != pcVar6 + 1) {
        pcVar6[1] = '\0';
        if (pcVar8 != pcVar6 + 2) {
          pcVar6[2] = '\0';
        }
      }
      return;
    }
    return;
  }
  FUN_0ca4ee20(param_1,0x2cbcc144,param_2 - 1);
  FUN_0ca4ef40(4,0,0x2cc075dc,0x2cda2370,0x34);
  return;
}


