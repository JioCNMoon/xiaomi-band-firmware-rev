// FUN_0c9b5440 @ 0xc9b5440  (thumb)

void FUN_0c9b5440(undefined4 param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  bool bVar5;
  
  if (param_2 == 0) {
    iVar2 = func_0x0ca00ad8(param_1,1);
    if (iVar2 == 0) {
      iVar2 = func_0x0ca00838(param_1);
    }
    else {
      func_0x0ca00540(param_1,1);
      iVar2 = func_0x0ca00838(param_1);
    }
    iVar2 = iVar2 + -1;
    if (-1 < iVar2) {
      do {
        uVar3 = func_0x0ca00260(param_1,iVar2);
        iVar4 = func_0x0ca00c10(uVar3,0x2cdbc058);
        if (iVar4 != 0) {
          iVar4 = func_0x0ca00ad8(uVar3,1);
          if ((iVar4 != 0) && (iVar4 = FUN_0c9b69bc(uVar3), iVar4 == 0)) {
            func_0x0ca00540(uVar3,1);
          }
          bVar1 = func_0x0ca00e08(uVar3,0,0x1d);
          if ((0xfc < bVar1) && (bVar1 = func_0x0ca00e08(uVar3,0,0x5f), 0xfc < bVar1)) {
            return;
          }
        }
        bVar5 = iVar2 != 0;
        iVar2 = iVar2 + -1;
      } while (bVar5);
    }
  }
  else {
    iVar2 = func_0x0ca00ad8(param_1,1);
    if (iVar2 == 0) {
      func_0x0ca000c0(param_1,1);
      return;
    }
  }
  return;
}


