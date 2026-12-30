// FUN_0c56cda8 @ 0xc56cda8  (thumb)

void FUN_0c56cda8(undefined4 param_1,undefined4 param_2)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  undefined4 uStack_38;
  undefined *puStack_30;
  undefined *puStack_24;
  
  iVar2 = func_0x0c4c8210(param_2);
  if (iVar2 != 4) {
    return;
  }
  iVar2 = func_0x0c4c8ce8(param_2);
  iVar6 = *(int *)(iVar2 + 0x20);
  uVar3 = func_0x0c4c79e0(param_2);
  iVar4 = func_0x0c4c86e0(uVar3,0);
  if ((iVar4 != 0) && (iVar4 = func_0x0c4c86d8(iVar4,0x2cdb9e14), iVar4 != 0)) {
    iVar6 = 0;
  }
  uVar3 = func_0x0c4c7a90();
  func_0x0c4c7b50(uVar3,&iStack_54);
  iVar4 = func_0x0c4c8100(iVar2);
  iVar5 = func_0x0c4c79b0(iVar2);
  iStack_4c = *(int *)(iVar2 + 0x1c) + (iVar4 >> 1);
  iStack_48 = *(int *)(iVar2 + 0x20) + (iVar5 >> 1);
  iVar2 = FUN_0c3fb834();
  pcVar1 = pcRam200eb6e4;
  if (iVar2 == 0) {
    if (iStack_54 < 0x15) goto LAB_0c56ce1c;
    iStack_50 = iStack_50 - iVar6;
    if (iStack_50 < 0x87) {
      if (((iStack_54 < 0xf1) || (iStack_50 < 0x85)) || (0x131 < iStack_54)) goto LAB_0c56ce1c;
    }
    else {
      if (iStack_54 < 0xe4) {
        if (iStack_50 < 0xc6) {
          func_0x0c4c8980(auStack_44,0,0x2c);
          uStack_40 = 0x40001;
          puStack_30 = &UNK_0ca46249;
          puStack_24 = &UNK_0ca462d9;
          (*pcVar1)(auStack_44);
          return;
        }
LAB_0c56ce1c:
        func_0x0c4c8980(auStack_44,0,0x2c);
        uStack_40 = CONCAT22(4,(undefined2)uStack_40);
        puStack_30 = &UNK_0ca46249;
        puStack_24 = &UNK_0ca462d9;
        (*pcRam200eb6e4)(auStack_44);
        (**(code **)(iRam200eb688 + 0x2c))(0x100000,iStack_4c,iStack_48);
        return;
      }
      if (((iStack_54 < 0xf1) || (0x131 < iStack_54)) || (0xc3 < iStack_50)) goto LAB_0c56ce1c;
    }
    func_0x0c4c8980(auStack_44,0,0x2c);
    uStack_40 = CONCAT22(4,(undefined2)uStack_40);
    uStack_38 = 1;
    puStack_30 = &UNK_0ca46249;
    puStack_24 = &UNK_0ca462d9;
    (*pcVar1)(auStack_44);
  }
  else if (iStack_54 < 99) {
    if ((0x40 < iStack_54 - 0x15U) || (0x3e < (iStack_50 - iVar6) - 0x85U)) goto LAB_0c56ce1c;
    func_0x0c4c8980(auStack_44,0,0x2c);
    uStack_40 = CONCAT22(4,(undefined2)uStack_40);
    uStack_38 = 1;
    puStack_30 = &UNK_0ca46249;
    puStack_24 = &UNK_0ca462d9;
    (*pcVar1)(auStack_44);
  }
  else {
    if ((0x3e < (iStack_50 - iVar6) - 0x87U) || (0x131 < iStack_54)) goto LAB_0c56ce1c;
    func_0x0c4c8980(auStack_44,0,0x2c);
    uStack_40 = 0x40001;
    puStack_30 = &UNK_0ca46249;
    puStack_24 = &UNK_0ca462d9;
    (*pcVar1)(auStack_44);
  }
  return;
}


