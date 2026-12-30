// FUN_0c4a4cd0 @ 0xc4a4cd0  (thumb)

void FUN_0c4a4cd0(int param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_84 [4];
  undefined2 uStack_80;
  undefined2 uStack_7e;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined *puStack_64;
  undefined1 auStack_58 [8];
  undefined4 uStack_50;
  int iStack_34;
  int iStack_30;
  
  iVar1 = func_0x0c4c8100();
  iVar2 = func_0x0c4c79b0(param_1);
  iVar3 = *(int *)(param_1 + 0x1c);
  iVar2 = *(int *)(param_1 + 0x20) + (iVar2 >> 1);
  FUN_0c985608(auStack_58);
  iVar3 = iVar3 + (iVar1 >> 1);
  uStack_50 = 0x33;
  iStack_34 = iVar3;
  iStack_30 = iVar2;
  func_0x0c4c8980(auStack_84,0,0x2c);
  uStack_80 = 0x38;
  puStack_70 = &UNK_0ca46249;
  puStack_64 = &UNK_0ca462d9;
  uStack_7e = param_2;
  puStack_6c = auStack_58;
  (*pcRam200eb6e4)(auStack_84);
  (**(code **)(iRam200eb688 + 0x2c))(0x10000,iVar3,iVar2);
  return;
}


