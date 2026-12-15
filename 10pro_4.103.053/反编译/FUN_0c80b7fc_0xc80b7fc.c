// FUN_0c80b7fc @ 0xc80b7fc  (thumb)

void FUN_0c80b7fc(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (param_1 == 0) {
    iVar5 = iRam20114170 + 0x68;
    uVar1 = func_0x0c595b18(iVar5);
  }
  else {
    iVar5 = iRam20114170 + 0x74;
    uVar1 = func_0x0c595b18(iVar5);
  }
  if (0x14 < uVar1) {
    iVar2 = func_0x0c597308(iVar5);
    iVar4 = uVar1 - 0x14;
    if ((0 < iVar4) && (iVar2 != 0)) {
      if (param_1 == 0) {
        do {
          iVar3 = func_0x0c597628(iVar5,iVar2);
          func_0x0c597188(iVar5,iVar2);
          FUN_0c809880(iVar2);
          FUN_0c808da0(iVar2);
          iVar4 = iVar4 + -1;
          if (iVar4 == 0) {
            return;
          }
          iVar2 = iVar3;
        } while (iVar3 != 0);
      }
      else {
        do {
          iVar3 = func_0x0c597628(iVar5,iVar2);
          func_0x0c597188(iVar5,iVar2);
          FUN_0c808da0(iVar2);
          iVar4 = iVar4 + -1;
          if (iVar4 == 0) {
            return;
          }
          iVar2 = iVar3;
        } while (iVar3 != 0);
      }
    }
  }
  return;
}


