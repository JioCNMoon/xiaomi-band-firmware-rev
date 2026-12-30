// FUN_0c307d22 @ 0xc307d22  (thumb)

int FUN_0c307d22(int param_1,undefined4 param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  int aiStack_60 [4];
  byte bStack_50;
  
  pcVar2 = (char *)FUN_0c307b3a();
  iVar3 = FUN_0c307c18(param_1,param_2,pcVar2,aiStack_60);
  if (iVar3 != 0) {
    if (bStack_50 < 2) {
      iVar3 = 1;
    }
    else {
      iVar3 = 0;
    }
  }
  pcVar4 = pcVar2;
  do {
    if (pcVar2 + *(int *)(param_1 + 0xc0) == pcVar4) {
      if (aiStack_60[0] != 0) {
        iVar3 = 0;
      }
      goto LAB_0c307d6e;
    }
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 == -1);
  iVar3 = 0;
LAB_0c307d6e:
  FUN_0c307b8a(param_1,pcVar2);
  return iVar3;
}


