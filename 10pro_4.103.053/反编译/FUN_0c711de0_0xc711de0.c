// FUN_0c711de0 @ 0xc711de0  (thumb)

void FUN_0c711de0(int param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  
  FUN_0ca4ef40(6,0,0x2cc446f0,0x2cc7b604,0x2cdd6520);
  if (*(int *)(param_1 + 0x118) == 0) {
    FUN_0ca4ef40(4,0,0x2cc44718,0x2cc7b604,0x2cdd6520);
    return;
  }
  pcVar5 = *(char **)(param_1 + 0x114);
  if (*pcVar5 != '\x02') {
    FUN_0ca4ef40(3,0,0x2cc44740,0x2cc7b604,0x2cdd6520);
    return;
  }
  if (pcVar5[1] == ',') {
    FUN_0ca4ef40(6,0,0x2cc7b6a8,0x2cc7b604,0x2cdd6520);
    if ((*(int *)(param_2 + 0x94) != 0) && (iVar3 = FUN_0c8a651c(), iVar3 != 0)) {
      FUN_0c8a64dc(*(undefined4 *)(param_2 + 0x94));
    }
    cVar1 = pcVar5[0x10];
    *(char *)(param_2 + 0x87) = cVar1;
    if (cVar1 == '\0') {
      return;
    }
    bVar2 = pcVar5[0x11];
    iVar3 = param_2 + 0x44;
    *(byte *)(param_2 + 0x86) = bVar2;
    iVar4 = bVar2 + 1;
  }
  else {
    if (pcVar5[1] != '@') {
      return;
    }
    FUN_0ca4ef40(6,0,0x2cc7b6d0,0x2cc7b604,0x2cdd6520);
    if ((*(int *)(param_2 + 0x94) != 0) && (iVar3 = FUN_0c8a651c(), iVar3 != 0)) {
      FUN_0c8a64dc(*(undefined4 *)(param_2 + 0x94));
    }
    iVar4 = 1;
    iVar3 = param_2 + 100;
  }
  (*(code *)0x1c065829)(iVar3,iVar4);
  return;
}


