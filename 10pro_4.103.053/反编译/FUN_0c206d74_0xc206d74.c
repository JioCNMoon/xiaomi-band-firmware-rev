// FUN_0c206d74 @ 0xc206d74  (thumb)

int FUN_0c206d74(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  char *pcVar4;
  code *pcVar5;
  int iVar6;
  
  pcVar4 = (char *)param_3[1];
  if ((param_2 < 2) || (iVar1 = func_0x0c597140(pcVar4,0x2cbd9bbc), iVar1 == 0)) {
    iVar1 = FUN_0ca54620(0x2cd80da4);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = 0;
  }
  else {
    iVar1 = func_0x0c597140(pcVar4,0x2cc47d74);
    if (iVar1 == 0) {
      iVar1 = FUN_0ca3ffd0(0x2cd80da8);
      if (iVar1 == 0) {
        iVar1 = 0x2cd80da4;
      }
      iVar1 = FUN_0ca4e878(iVar1);
LAB_0c206dec:
      iVar6 = FUN_0ca54620();
      if (iVar6 == 0) {
        if (iVar1 != 0) {
          FUN_0ca57f88(iVar1);
        }
        return 0;
      }
      uVar3 = *param_3;
      pcVar5 = *(code **)(param_1 + 0x18);
      puVar2 = (undefined4 *)FUN_0ca40254();
      (*pcVar5)(param_1,0x2cd8065c,uVar3,0x2cbd9bc0,*puVar2);
      if (iVar1 != 0) {
        FUN_0ca57f88(iVar1);
      }
      return -1;
    }
    iVar1 = func_0x0c597140(pcVar4,0x2cbc9d20);
    if (iVar1 == 0) {
      iVar1 = FUN_0ca3ffd0(0x2cd80db0);
      if (iVar1 == 0) {
        iVar1 = 0x2cd80da4;
      }
      iVar1 = FUN_0ca4e878(iVar1);
      FUN_0ca40fc4();
      goto LAB_0c206dec;
    }
    if (*pcVar4 == '\0') {
      iVar1 = FUN_0ca4e878(0x2cd80da4);
    }
    else if (*pcVar4 == '/') {
      iVar1 = FUN_0ca4e878(pcVar4);
    }
    else {
      iVar1 = FUN_0ca3ffd0(0x2cd80db0);
      if (iVar1 == 0) {
        iVar1 = 0x2cd80da4;
      }
      iVar6 = func_0x0c597140(pcVar4,0x2cc774f8);
      if (iVar6 == 0) {
        iVar1 = FUN_0ca4e878(iVar1);
      }
      else {
        iVar1 = FUN_0c208090(param_1,iVar1,pcVar4);
      }
    }
    iVar6 = FUN_0ca54620(iVar1);
    if (iVar6 == 0) goto LAB_0c206dae;
  }
  pcVar5 = *(code **)(param_1 + 0x18);
  uVar3 = *param_3;
  puVar2 = (undefined4 *)FUN_0ca40254();
  (*pcVar5)(param_1,0x2cd8065c,uVar3,0x2cbd9bc0,*puVar2);
  iVar6 = -1;
LAB_0c206dae:
  if (iVar1 != 0) {
    FUN_0ca57f88(iVar1);
    return iVar6;
  }
  return iVar6;
}


