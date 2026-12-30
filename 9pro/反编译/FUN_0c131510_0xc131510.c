// FUN_0c131510 @ 0xc131510  (thumb)

undefined4 FUN_0c131510(int param_1,char *param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  char *pcVar6;
  char *pcVar7;
  char acStack_30 [16];
  
  if (*param_2 == '\0') {
    uVar5 = 0xe;
  }
  else if (*param_2 == '[') {
    if (3 < param_3) {
      param_2 = param_2 + 1;
      if (param_2[param_3 - 2] == ']') {
        iVar2 = FUN_0c06681c(param_2,0x2c65601e);
        if (param_3 - 2 == iVar2) {
          return 0;
        }
        if (param_2[iVar2] == '%') {
          pcVar7 = param_2 + iVar2 + 1;
          iVar3 = FUN_0c066608(pcVar7,0x2c656b25,2);
          if (((iVar3 == 0) && (pcVar7[2] != '\0')) && (pcVar7[2] != ']')) {
            pcVar7 = pcVar7 + 2;
          }
          iVar3 = 0;
          pcVar6 = acStack_30;
          while( true ) {
            cVar1 = pcVar7[iVar3];
            if (cVar1 == '\0') {
              return 3;
            }
            if (cVar1 == ']') break;
            if (iVar3 == 0xf) {
              return 3;
            }
            iVar3 = iVar3 + 1;
            *pcVar6 = cVar1;
            pcVar6 = pcVar6 + 1;
          }
          if (iVar3 == 0) {
            return 3;
          }
          acStack_30[iVar3] = '\0';
          iVar3 = (*pcRam200a1a04)(acStack_30);
          *(int *)(param_1 + 0x14) = iVar3;
          if (iVar3 != 0) {
            param_2[iVar2] = ']';
            param_2[iVar2 + 1] = '\0';
            return 0;
          }
          return 7;
        }
      }
    }
    uVar5 = 0x16;
  }
  else {
    uVar4 = FUN_0c0667be(param_2,0x2c656037);
    if (uVar4 == param_3) {
      uVar5 = 0;
    }
    else {
      uVar5 = 0x15;
    }
  }
  return uVar5;
}


