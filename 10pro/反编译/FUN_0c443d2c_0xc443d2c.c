// FUN_0c443d2c @ 0xc443d2c  (thumb)

void FUN_0c443d2c(int param_1,int param_2,int param_3)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_84 [4];
  undefined2 uStack_80;
  undefined2 uStack_7e;
  undefined1 uStack_7c;
  undefined4 uStack_78;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined *puStack_64;
  undefined1 auStack_58 [8];
  undefined4 uStack_50;
  int iStack_34;
  int iStack_30;
  
  iVar2 = func_0x0c4c8100(param_3);
  iVar3 = func_0x0c4c79b0(param_3);
  iVar3 = *(int *)(param_3 + 0x20) + (iVar3 >> 1);
  iVar2 = *(int *)(param_3 + 0x1c) + (iVar2 >> 1);
  FUN_0c985608(auStack_58);
  pcVar1 = pcRam200eb6e4;
  uStack_50 = 0x33;
  uStack_80 = (undefined2)param_2;
  uStack_7e = (undefined2)param_1;
  iStack_34 = iVar2;
  iStack_30 = iVar3;
  if (param_1 == 0x1a) {
    if (param_2 == 0) {
      func_0x0c4c8980(auStack_84,0,0x2c);
      uStack_78 = 1;
      puStack_6c = auStack_58;
      puStack_70 = &UNK_0ca46249;
      puStack_64 = &UNK_0ca462d9;
      uStack_7c = 3;
      (*pcVar1)(auStack_84);
      (**(code **)(iRam200eb688 + 0x2c))(0x100000,iVar2,iVar3);
      return;
    }
    func_0x0c4c8980(auStack_84,0,0x2c);
    puStack_6c = auStack_58;
    puStack_70 = &UNK_0ca46249;
    puStack_64 = &UNK_0ca462d9;
    uStack_7c = 3;
    (*pcVar1)(auStack_84);
  }
  else {
    if (param_1 != 0xf) {
      func_0x0c4c8980(auStack_84,0,0x2c);
      puStack_6c = auStack_58;
      uStack_7c = 3;
      puStack_70 = &UNK_0ca46249;
      puStack_64 = &UNK_0ca462d9;
      (*pcRam200eb6e4)(auStack_84);
      (**(code **)(iRam200eb688 + 0x2c))(0x100000,iVar2,iVar3);
      if (param_1 == 0x16) {
        if (param_2 == 0x1e) {
          return;
        }
        if (param_2 == 0x2f) {
          return;
        }
      }
      goto LAB_0c443e06;
    }
    if (param_2 == 6) {
      FUN_0c4d5d3c();
      FUN_0c4bb5f4();
      FUN_0c4c2adc(2);
      FUN_0c44fe2c();
      return;
    }
    func_0x0c4c8980(auStack_84,0,0x2c);
    uStack_7c = 3;
    puStack_70 = &UNK_0ca46249;
    puStack_64 = &UNK_0ca462d9;
    puStack_6c = auStack_58;
    (*pcRam200eb6e4)(auStack_84);
  }
  (**(code **)(iRam200eb688 + 0x2c))(0x100000,iVar2,iVar3);
LAB_0c443e06:
  FUN_0c44fe2c();
  return;
}


