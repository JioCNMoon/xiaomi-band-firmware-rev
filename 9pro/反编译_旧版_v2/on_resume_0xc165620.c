// on_resume @ 0xc165620  (thumb)

int on_resume(int param_1,int param_2,char *param_3,undefined4 param_4)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_1 + 0x18);
  if (*(code **)(iVar5 + 0xa8) == (code *)0x0) {
    if (*param_3 == '.') {
      iVar2 = func_0x0c066682(param_2,0x2f,param_3,0x2e,param_4);
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = iVar2 - param_2;
      }
      iVar3 = func_0x0c434888(param_3);
      pcVar1 = (char *)FUN_0c14da68(param_1,iVar3 + 2 + iVar2);
      if (pcVar1 == (char *)0x0) {
        return 0;
      }
      func_0x0c4349f0(pcVar1,param_2,iVar2);
      pcVar1[iVar2] = '\0';
      while (*param_3 == '.') {
        if (param_3[1] == '/') {
          param_3 = param_3 + 2;
        }
        else {
          if ((param_3[1] != '.') || (param_3[2] != '/')) break;
          if (*pcVar1 == '\0') goto LAB_0c1656f2;
          iVar2 = func_0x0c066682(pcVar1);
          pcVar4 = pcVar1;
          if (iVar2 != 0) {
            pcVar4 = (char *)(iVar2 + 1);
          }
          iVar2 = func_0x0c434c78(pcVar4,0x2c62b00f);
          if ((iVar2 == 0) || (iVar2 = func_0x0c434c78(pcVar4,0x2c6f6a08), iVar2 == 0)) break;
          if (pcVar1 < pcVar4) {
            pcVar4 = pcVar4 + -1;
          }
          *pcVar4 = '\0';
          param_3 = param_3 + 3;
        }
      }
      if (*pcVar1 != '\0') {
        func_0x0c0665b6(pcVar1,0x2c65f041);
      }
LAB_0c1656f2:
      func_0x0c0665b6(pcVar1,param_3);
      goto LAB_0c1656fa;
    }
    pcVar1 = (char *)FUN_0c14daa4(param_1,param_3);
  }
  else {
    pcVar1 = (char *)(**(code **)(iVar5 + 0xa8))();
  }
  if (pcVar1 == (char *)0x0) {
    return 0;
  }
LAB_0c1656fa:
  iVar2 = FUN_0c14ea5a(param_1,pcVar1);
  if (iVar2 == 0) {
    FUN_0c14ad84(param_1,pcVar1);
    return 0;
  }
  iVar3 = *(int *)(param_1 + 0xec);
  while( true ) {
    if (iVar3 == param_1 + 0xe8) {
      FUN_0c14ae90(param_1,iVar2);
      if (*(code **)(iVar5 + 0xac) == (code *)0x0) {
        FUN_0c14d6fe(param_1,0x2c662da9,pcVar1);
        iVar5 = 0;
      }
      else {
        iVar5 = (**(code **)(iVar5 + 0xac))(param_1,pcVar1,*(undefined4 *)(iVar5 + 0xb0));
      }
      FUN_0c14ad84(param_1,pcVar1);
      return iVar5;
    }
    if (iVar2 == *(int *)(iVar3 + -4)) break;
    iVar3 = *(int *)(iVar3 + 4);
  }
  FUN_0c14ad84(param_1,pcVar1);
  FUN_0c14ae90(param_1,iVar2);
  return iVar3 + -8;
}


