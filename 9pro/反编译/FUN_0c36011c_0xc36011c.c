//  @ 0xc36011c  (thumb)

char * FUN_0c36011c(undefined4 param_1,int param_2,char *param_3,char *param_4)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined4 *puVar7;
  
  pcVar3 = param_3;
  if (param_4 == (char *)0x0) {
    FUN_0c35e5e0(3,0x2c6aaf8d,0x2c70ca24,0x197,0x2c70ca95,0x2c70ca43,0x2c5e8ede,0x2c70ca36);
    pcVar3 = param_4;
    func_0x0c064b8a(0x2c70caad,0x197);
  }
  if ((param_4[0x32d] == '\0') && (*pcVar3 == '@')) {
    iVar1 = 0;
    puVar7 = (undefined4 *)0x2c70f690;
    do {
      uVar5 = *puVar7;
      uVar4 = func_0x0c434888(uVar5);
      iVar2 = func_0x0c066608(uVar5,param_3,uVar4);
      if (iVar2 == 0) {
        func_0x0c14d6fe(param_1,0x2c70cac1,param_3);
        return (char *)0x0;
      }
      iVar1 = iVar1 + 1;
      puVar7 = puVar7 + 1;
    } while (iVar1 != 8);
  }
  if (*param_3 == '.') {
    iVar1 = func_0x0c066682(param_2,0x2f);
    if (iVar1 != 0) {
      iVar1 = iVar1 - param_2;
    }
    iVar2 = func_0x0c434888(param_3);
    pcVar3 = (char *)func_0x0c14da68(param_1,iVar2 + 2 + iVar1);
    if (pcVar3 != (char *)0x0) {
      func_0x0c4349f0(pcVar3,param_2,iVar1);
      pcVar3[iVar1] = '\0';
      while (*param_3 == '.') {
        if (param_3[1] == '/') {
          param_3 = param_3 + 2;
        }
        else {
          if ((param_3[1] != '.') || (param_3[2] != '/')) break;
          if (*pcVar3 == '\0') goto LAB_0c360240;
          iVar1 = func_0x0c066682(pcVar3);
          pcVar6 = pcVar3;
          if (iVar1 != 0) {
            pcVar6 = (char *)(iVar1 + 1);
          }
          iVar1 = func_0x0c434c78(pcVar6,0x2c62b00f);
          if ((iVar1 == 0) || (iVar1 = func_0x0c434c78(pcVar6,0x2c6f6a08), iVar1 == 0)) break;
          if (pcVar3 < pcVar6) {
            pcVar6 = pcVar6 + -1;
          }
          *pcVar6 = '\0';
          param_3 = param_3 + 3;
        }
      }
      if (*pcVar3 != '\0') {
        func_0x0c0665b6(pcVar3,0x2c65f041);
      }
LAB_0c360240:
      func_0x0c0665b6(pcVar3,param_3);
    }
  }
  else {
    pcVar3 = (char *)func_0x0c14daa4(param_1,param_3);
  }
  return pcVar3;
}


