// FUN_0c9eae50 @ 0xc9eae50  (thumb)

int FUN_0c9eae50(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  char *pcStack_3c;
  char acStack_38 [32];
  
  iVar4 = *(int *)(*(int *)(param_1 + 0x14) + 4);
  if (0x1e < param_3 - 1U) {
    return -0x16;
  }
  func_0x0cbbb388(acStack_38);
  acStack_38[param_3] = '\0';
  uVar1 = FUN_0ca48634(acStack_38,&pcStack_3c,10);
  if (pcStack_3c != acStack_38) {
    if ((*pcStack_3c == ',') || (*pcStack_3c == ' ')) {
      pcStack_3c = pcStack_3c + 1;
    }
    uVar2 = FUN_0ca48634(pcStack_3c,&pcStack_3c,10);
    if (uVar1 == 0) {
      if (uVar2 == 0) {
        if (*(int *)(iVar4 + 0xbc) == 0) {
          return param_3;
        }
        FUN_0c9ea834(iVar4);
        *(undefined4 *)(iVar4 + 0xbc) = 0;
        return param_3;
      }
    }
    else if (uVar2 < uVar1) {
      return -0x16;
    }
    if (*(int *)(iVar4 + 0xbc) == 0) {
      iVar3 = FUN_0c9ea708(iVar4,uVar1,uVar2);
      *(int *)(iVar4 + 0xbc) = iVar3;
      if (iVar3 == 0) {
        return -0xc;
      }
    }
    else {
      iVar4 = FUN_0c9ea79c(iVar4,*(int *)(iVar4 + 0xbc),uVar1);
      if (iVar4 < 0) {
        return iVar4;
      }
    }
  }
  return param_3;
}


