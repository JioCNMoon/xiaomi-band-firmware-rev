// FUN_0c7870f0 @ 0xc7870f0  (thumb)

void FUN_0c7870f0(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  char *pcVar3;
  undefined4 auStack_14 [2];
  
  if (((param_2 == 0) || (param_1 == 0)) || (*(int *)(param_1 + 0x118) == 0)) {
    return;
  }
  pcVar3 = *(char **)(param_1 + 0x114);
  if (*pcVar3 == '\0') {
    if (pcVar3[4] == '\0') {
      auStack_14[0] = 1;
    }
    else {
      auStack_14[0] = 2;
    }
    if (iRam2010f8c4 != 0) {
      FUN_0c5f5820(iRam2010f8c4,5,auStack_14);
      return;
    }
  }
  else {
    if (*pcVar3 != '\x01') {
      return;
    }
    cVar2 = pcVar3[4];
    if (cVar2 != '\0') {
      cVar2 = '\x01';
    }
    *(char *)(param_2 + 0xe8) = cVar2;
    iVar1 = iRam2010f8c4;
    cVar2 = pcVar3[4];
    if (cVar2 != '\0') {
      cVar2 = '\x01';
    }
    *(char *)(param_2 + 0xe9) = cVar2;
    auStack_14[0] = CONCAT22(auStack_14[0]._2_2_,*(undefined2 *)(param_2 + 0xe8));
    if (iVar1 != 0) {
      FUN_0c5f5820(iVar1,4,auStack_14);
      return;
    }
  }
  FUN_0ca4ef40(3,0,0x2cc93fc8,0x2cc93848,0x2cddf254);
  return;
}


