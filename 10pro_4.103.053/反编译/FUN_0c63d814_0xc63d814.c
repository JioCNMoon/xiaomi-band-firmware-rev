// FUN_0c63d814 @ 0xc63d814  (thumb)

void FUN_0c63d814(int param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  
  iVar2 = FUN_0c63dc6c();
  if (((iVar2 != 0) && (param_1 == 0)) && (pcVar3 = (char *)FUN_0c63dc6c(), pcVar3 != (char *)0x0))
  {
    if (pcVar3[1] == '\0') {
      if (*(int *)(pcVar3 + 0xa48) == 0) {
        return;
      }
      cVar1 = *(char *)(*(int *)(pcVar3 + 0xa48) + 0x21);
    }
    else {
      cVar1 = *pcVar3;
    }
    if (cVar1 != '\0') {
      iVar4 = *(int *)(iVar2 + 4);
      if (iVar4 == 0) {
        iVar4 = func_0x0c596ed8(0xc63ce91,0x10,0);
        *(int *)(iVar2 + 4) = iVar4;
        if (iVar4 == 0) {
          FUN_0ca4ef40(3,0,0x2cc51e78,0x2cc51ddc,0x2cdc96a4);
          return;
        }
        func_0x0c595ea0();
        iVar4 = *(int *)(iVar2 + 4);
      }
      if (cVar1 == '\x01') {
        func_0x0c596148(iVar4);
      }
      else {
        func_0x0c595ea0();
      }
      FUN_0ca4ef40(6,0,0x2cc51ee0,0x2cc51ddc,0x2cdc9658);
    }
  }
  return;
}


