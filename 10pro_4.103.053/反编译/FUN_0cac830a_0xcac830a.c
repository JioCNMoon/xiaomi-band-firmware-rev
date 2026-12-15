// FUN_0cac830a @ 0xcac830a  (thumb)

void FUN_0cac830a(int *param_1,int param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  char cVar3;
  char cVar4;
  
  iVar2 = *(int *)(param_2 + 8);
  iVar1 = *param_1;
  cVar4 = *(char *)(*param_4 + 0x16);
  *(char *)(iVar1 + 4) = cVar4;
  cVar3 = *(char *)(iVar2 + 0x29);
  if (cVar4 == '\0') {
    if (cVar3 != '\0') {
      cVar3 = '\x01';
    }
    *(char *)(iVar1 + 5) = cVar3;
    return;
  }
  if (cVar4 != '\x01') {
    return;
  }
  if (cVar3 == '\0') {
    *(undefined1 *)(iVar1 + 5) = 0;
    cVar4 = '\0';
  }
  else {
    *(undefined1 *)(iVar1 + 5) = 0;
    cVar4 = *(char *)(iVar1 + 6) + '\x01';
  }
  *(char *)(iVar1 + 6) = cVar4;
  return;
}


