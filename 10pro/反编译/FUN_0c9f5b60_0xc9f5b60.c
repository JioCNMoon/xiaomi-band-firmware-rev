// FUN_0c9f5b60 @ 0xc9f5b60  (thumb)

void FUN_0c9f5b60(int param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  
  if (*(int *)(param_1 + 0x18) == 0) {
    FUN_0c130d20(3,0x2cb8d060,0x2cbf5f50,0x2cdc24dc);
  }
  else if (*(int *)(param_1 + 4) == 0x2cd464ec) {
    cVar1 = *(char *)(*(int *)(param_1 + 0x18) + 8);
    bVar2 = cVar1 == '\x02';
    FUN_0c130d20(6,0x2ccbc874,0x2cbf5f50,0x2cdc24dc,bVar2);
    if (((bool)cRam20141110 != bVar2) && (cRam20141111 != '\0')) {
      if (cVar1 == '\x02') {
        if (iRam200eb984 != 0x200eb980) {
          FUN_0c9f4c2c();
        }
        if (iRam200eb95c != 0x200eb958) {
          FUN_0c9f4d7c(2,0);
        }
        iVar4 = iRam200eb94c;
        if (iRam200eb954 != 0x200eb950) {
          FUN_0c9f4d7c(5,0);
          iVar4 = iRam200eb94c;
        }
        for (; iVar4 != 0x200eb948; iVar4 = *(int *)(iVar4 + 4)) {
          while( true ) {
            iVar3 = func_0x0ca00a48(iVar4 + 0x48,0x2cbd8b00);
            if (iVar3 != 0) break;
            iVar4 = *(int *)(iVar4 + 4);
            if (iVar4 == 0x200eb948) {
              cRam20141110 = bVar2;
              return;
            }
          }
          FUN_0c9f4d7c(1,iVar4 + 0x48);
        }
      }
      else if (iRam200eb984 != 0x200eb980) {
        FUN_0c9f4c90();
      }
    }
    cRam20141110 = bVar2;
    return;
  }
  return;
}


