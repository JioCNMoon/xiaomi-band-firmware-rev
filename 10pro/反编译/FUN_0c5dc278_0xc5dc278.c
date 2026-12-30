// FUN_0c5dc278 @ 0xc5dc278  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5dc278(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 uVar4;
  uint uVar5;
  int iVar6;
  
  *(undefined4 *)(param_2 + 0x18) = 0x20123dcc;
  uVar1 = _FUN_0c5dc428;
  *(undefined4 *)(param_1 + 0x3c) = 0x20123dcc;
  uRam20123ddc = 7;
  uRam20123dd8 = 0;
  iRam20123dcc = param_1;
  iRam20123dd0 = param_2;
  uRam20123de0 = param_3;
  func_0x0c4c7f68(uVar1,0x228);
  bRam20123df0 = FUN_0c9f67f8();
  uRam20123dec = FUN_0c9f6878(0x2cbf5f50);
  uRam20123de8 = FUN_0c9f69f8(0x2cbf5f50,_FUN_0c5dc438);
  uRam20123de4 = FUN_0c5d7208(&UNK_0c69c0fd,0);
  if (bRam20123df0 != 0) {
    FUN_0c9f681c();
  }
  FUN_0c5d6b38(2,0);
  iRam20123dbc = FUN_0c9f6954();
  iVar3 = FUN_0c31ae94(_FUN_0c5dc448,0);
  iVar2 = iRam20123dd0;
  uRam20123df1 = iVar3 != 0;
  if (!(bool)uRam20123df1) {
    FUN_0c130d20(6,0x2cbf6c64,0x2cbf5f50,0x2cd42290,2);
    iVar6 = *(int *)(iVar2 + 0x18);
    if (*(char *)(iVar6 + 0xc) == '\x02') {
      return;
    }
    uRam20123db8 = iVar3;
    uRam20123dd4 = iVar3;
    func_0x0c4c8cd8(_FUN_0c5dc428,0);
    FUN_0c5d62f8(iVar2,0x200ddb60,5,2);
    *(undefined1 *)(iVar6 + 0xc) = 2;
    return;
  }
  if ((iRam20123dbc == 0) || (iRam20123dbc == *(int *)(iRam20123dbc + 4))) {
    uVar5 = (uint)bRam20123df0;
    if (uVar5 == 0) {
      FUN_0c130d20(6,0x2cbf6c64,0x2cbf5f50,0x2cd42290,3);
      iVar3 = *(int *)(iVar2 + 0x18);
      if (*(char *)(iVar3 + 0xc) == '\x03') {
        return;
      }
      uRam20123db8 = uVar5;
      uRam20123dd4 = uVar5;
      func_0x0c4c8cd8(_FUN_0c5dc428,0);
      FUN_0c5d62f8(iVar2,0x200ddb60,5,3);
      *(undefined1 *)(iVar3 + 0xc) = 3;
      return;
    }
    uVar4 = 1;
    FUN_0c130d20(6,0x2cbf6c64,0x2cbf5f50,0x2cd42290,1);
    iVar3 = *(int *)(iVar2 + 0x18);
    if (*(char *)(iVar3 + 0xc) == '\x01') {
      return;
    }
  }
  else {
    uVar4 = 4;
    FUN_0c130d20(6,0x2cbf6c64,0x2cbf5f50,0x2cd42290,4);
    iVar3 = *(int *)(iVar2 + 0x18);
    if (*(char *)(iVar3 + 0xc) == '\x04') {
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
  func_0x0c4c8cd8(_FUN_0c5dc428);
  FUN_0c5d62f8(iVar2,0x200ddb60,5,uVar4);
  *(undefined1 *)(iVar3 + 0xc) = uVar4;
  return;
}


