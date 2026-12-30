// FUN_0c4a4d5c @ 0xc4a4d5c  (thumb)

void FUN_0c4a4d5c(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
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
  
  iVar1 = func_0x0c4c8ce8();
  iVar2 = func_0x0c4c8100();
  iVar3 = func_0x0c4c79b0(iVar1);
  iVar3 = *(int *)(iVar1 + 0x20) + (iVar3 >> 1);
  iVar2 = *(int *)(iVar1 + 0x1c) + (iVar2 >> 1);
  FUN_0c985608(auStack_58);
  iVar1 = FUN_0c4ba2a4();
  if (iVar1 == 0) {
    FUN_0c4cd674(1);
    uVar4 = 0;
  }
  else {
    FUN_0c4cd674(0);
    uVar4 = 8;
  }
  uStack_50 = 0x33;
  iStack_34 = iVar2;
  iStack_30 = iVar3;
  func_0x0c4c8980(auStack_84,0,0x2c);
  puStack_70 = &UNK_0ca46249;
  uStack_7e = 0xf;
  puStack_64 = &UNK_0ca462d9;
  uStack_80 = uVar4;
  puStack_6c = auStack_58;
  (*pcRam200eb6e4)(auStack_84);
  (**(code **)(iRam200eb688 + 0x2c))(0x10000,iVar2,iVar3);
  return;
}


