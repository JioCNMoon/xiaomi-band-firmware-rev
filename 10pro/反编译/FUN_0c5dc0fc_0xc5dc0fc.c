// FUN_0c5dc0fc @ 0xc5dc0fc  (thumb)

void FUN_0c5dc0fc(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined1 uVar3;
  int iVar4;
  
  iVar2 = *(int *)(param_1 + 8);
  iVar4 = iVar2;
  if (iVar2 != 0) {
    iVar4 = 1;
  }
  bRam20123df1 = (byte)iVar4;
  FUN_0c130d20(6,0x2cbf6a80,0x2cbf5f50,0x2cd422ac,iVar2);
  iRam20123dbc = FUN_0c9f6954();
  iVar4 = iRam20123dd0;
  uVar1 = (uint)bRam20123df1;
  if (uVar1 == 0) {
    FUN_0c130d20(6,0x2cbf6c64,0x2cbf5f50,0x2cd42290,2);
    iVar2 = *(int *)(iVar4 + 0x18);
    if (*(char *)(iVar2 + 0xc) == '\x02') {
      return;
    }
    uRam20123db8 = uVar1;
    uRam20123dd4 = uVar1;
    func_0x0c4c8cd8(0x20123dc0,0);
    FUN_0c5d62f8(iVar4,0x200ddb60,5,2);
    *(undefined1 *)(iVar2 + 0xc) = 2;
    return;
  }
  if ((iRam20123dbc == 0) || (iRam20123dbc == *(int *)(iRam20123dbc + 4))) {
    uVar1 = (uint)bRam20123df0;
    if (uVar1 == 0) {
      FUN_0c130d20(6,0x2cbf6c64,0x2cbf5f50,0x2cd42290,3);
      iVar2 = *(int *)(iVar4 + 0x18);
      if (*(char *)(iVar2 + 0xc) == '\x03') {
        return;
      }
      uRam20123db8 = uVar1;
      uRam20123dd4 = uVar1;
      func_0x0c4c8cd8(0x20123dc0,0);
      FUN_0c5d62f8(iVar4,0x200ddb60,5,3);
      *(undefined1 *)(iVar2 + 0xc) = 3;
      return;
    }
    uVar3 = 1;
    FUN_0c130d20(6,0x2cbf6c64,0x2cbf5f50,0x2cd42290,1);
    iVar2 = *(int *)(iVar4 + 0x18);
    if (*(char *)(iVar2 + 0xc) == '\x01') {
      return;
    }
  }
  else {
    uVar3 = 4;
    FUN_0c130d20(6,0x2cbf6c64,0x2cbf5f50,0x2cd42290,4);
    iVar2 = *(int *)(iVar4 + 0x18);
    if (*(char *)(iVar2 + 0xc) == '\x04') {
      if (uRam20123dd4 != 0) {
        propertyIsEnumerable();
        uRam20123dd4 = 0;
      }
      FUN_0c5dbde0();
      return;
    }
  }
  uRam20123db8 = 0;
  uRam20123dd4 = 0;
  func_0x0c4c8cd8(0x20123dc0);
  FUN_0c5d62f8(iVar4,0x200ddb60,5,uVar3);
  *(undefined1 *)(iVar2 + 0xc) = uVar3;
  return;
}


