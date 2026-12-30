// FUN_0c270dc4 @ 0xc270dc4  (thumb)

void FUN_0c270dc4(char *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  
  if ((param_2 != 0) && (iVar2 = *(int *)(param_2 + 8), iVar2 != 0)) {
    cVar1 = *param_1;
    if ((cVar1 == '\a') || (cVar1 == '\x0e')) {
      FUN_0c270d70(iVar2 + 0x70,param_1 + 0x4c);
    }
    else if (cVar1 == '\x04') {
      FUN_0c270c9a(iVar2);
    }
  }
  return;
}


