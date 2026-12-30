// FUN_0c403318 @ 0xc403318  (thumb)

void FUN_0c403318(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_84 [6];
  undefined2 uStack_7e;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined *puStack_64;
  undefined1 auStack_58 [8];
  undefined4 uStack_50;
  int iStack_34;
  int iStack_30;
  
  iVar2 = func_0x0c4c8310();
  if (((iVar2 != 0) && (iVar4 = *(int *)(iVar2 + 0x1c), iVar4 != 0)) &&
     (*(short *)(param_1 + 8) == 4)) {
    uVar1 = *(undefined2 *)(iVar2 + 2);
    iVar2 = func_0x0c4c8100(iVar4);
    iVar3 = func_0x0c4c79b0(iVar4);
    iVar3 = *(int *)(iVar4 + 0x20) + (iVar3 >> 1);
    iVar2 = *(int *)(iVar4 + 0x1c) + (iVar2 >> 1);
    FUN_0c985608(auStack_58);
    uStack_50 = 0x33;
    iStack_34 = iVar2;
    iStack_30 = iVar3;
    func_0x0c4c8980(auStack_84,0,0x2c);
    puStack_64 = &UNK_0ca462d9;
    puStack_70 = &UNK_0ca46249;
    uStack_7e = uVar1;
    puStack_6c = auStack_58;
    (*pcRam200eb6e8)(auStack_84);
    (**(code **)(iRam200eb688 + 0x2c))(0x10000,iVar2,iVar3);
    return;
  }
  return;
}


