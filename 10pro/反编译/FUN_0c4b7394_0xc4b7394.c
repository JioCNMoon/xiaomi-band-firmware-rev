// FUN_0c4b7394 @ 0xc4b7394  (thumb)

void FUN_0c4b7394(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  undefined1 auStack_44 [6];
  undefined2 uStack_3e;
  undefined1 uStack_3c;
  undefined *puStack_30;
  undefined *puStack_24;
  
  iVar1 = func_0x0c4c79e0(param_2);
  iVar2 = func_0x0c4c8ce8(param_2);
  if (iVar1 != iVar2) {
    return;
  }
  iVar1 = func_0x0c4c8210(param_2);
  if (param_1 != 0) {
    if (iVar1 != 4) {
      return;
    }
    uVar3 = func_0x0c4c8ce8(param_2);
    uVar4 = func_0x0c4c8928(param_2);
    iStack_5c = 0;
    iStack_58 = 0;
    func_0x0c4c7b50(uVar4,&iStack_5c);
    iStack_54 = 0;
    iStack_50 = 0;
    iStack_4c = 0;
    iStack_48 = 0;
    func_0x0c4c8768(uVar3,&iStack_54);
    FUN_0c130d20(6,0x2cbb0298,0x2cbb0238,0x2cd266f8,param_3,iStack_5c,iStack_58,iStack_54,iStack_50,
                 iStack_4c,iStack_48);
    if ((iStack_54 + 0x13 < iStack_5c) && (iStack_5c < iStack_4c + -0x13)) {
      if ((iStack_50 + 0x13 < iStack_58) && (iStack_58 <= iStack_50 + 0x62)) {
        FUN_0c4b72b8(0);
        return;
      }
      if ((iStack_50 + 0x73 < iStack_58) && (iStack_58 < iStack_48 + -0xf)) {
        FUN_0c4b72b8(1);
        return;
      }
    }
    func_0x0c4c8980(auStack_44,0,0x2c);
    uStack_3e = 0x1d;
    uStack_3c = 2;
    puStack_30 = &UNK_0ca46249;
    puStack_24 = &UNK_0ca462d9;
    (*pcRam200eb6e4)(auStack_44);
    return;
  }
  return;
}


