//  @ 0xc3bd1d0  (thumb)

void FUN_0c3bd1d0(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar2 = func_0x0c1c098c(0x2c6ed228);
  if (iVar2 == 1) {
    iVar4 = *(int *)(param_2 + 4);
    cVar1 = *(char *)(param_2 + 8);
    iVar2 = func_0x0c1baf34(iVar4,0);
    if (cVar1 == ',') {
      if (iVar2 == 1) {
        func_0x0c1bafe2(*(undefined4 *)(iVar4 + 0x24),8,0);
        uVar3 = 7;
      }
      else {
        func_0x0c1bafe2(*(undefined4 *)(iVar4 + 0x24),7,0);
        uVar3 = 8;
      }
      func_0x0c1bafe2(*(undefined4 *)(iVar4 + 0x28),uVar3,0);
    }
  }
  return;
}


