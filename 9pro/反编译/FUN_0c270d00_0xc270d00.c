// FUN_0c270d00 @ 0xc270d00  (thumb)

void FUN_0c270d00(char *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  
  if ((param_2 != 0) && (iVar2 = *(int *)(param_2 + 8), iVar2 != 0)) {
    cVar1 = *param_1;
    if (cVar1 == '\x06') {
      FUN_0c270c70(iVar2,param_1 + 0x4c);
    }
    else if (cVar1 == '\f') {
      FUN_0c270c70(iVar2 + 0x198,param_1 + 0x4c);
    }
    else if (cVar1 == '\x04') {
      FUN_0c270c9a(iVar2 + 0x400);
    }
  }
  return;
}


