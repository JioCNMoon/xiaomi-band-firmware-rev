// FUN_0c457418 @ 0xc457418  (thumb)

void FUN_0c457418(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_84 [4];
  undefined2 uStack_80;
  undefined2 uStack_7e;
  undefined1 uStack_7c;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined *puStack_64;
  undefined1 auStack_58 [4];
  undefined4 uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  undefined *puStack_44;
  undefined *puStack_38;
  int iStack_34;
  int iStack_30;
  
  uVar1 = func_0x0c4c8310();
  iVar2 = FUN_0c456680(uRam201102ec);
  if (iVar2 == 0) {
    iVar2 = func_0x0c4c8ce8(param_1);
    iVar3 = func_0x0c4c8100();
    iVar4 = func_0x0c4c79b0(iVar2);
    iVar3 = *(int *)(iVar2 + 0x1c) + (iVar3 >> 1);
    iVar2 = *(int *)(iVar2 + 0x20) + (iVar4 >> 1);
    FUN_0c985608(auStack_58);
    uStack_50 = 0x33;
    iStack_34 = iVar3;
    iStack_30 = iVar2;
    func_0x0c4c8980(auStack_84,0,0x2c);
    puStack_70 = &UNK_0ca46249;
    uStack_7c = 1;
    puStack_64 = &UNK_0ca462d9;
    uStack_7e = (short)uVar1;
    puStack_6c = auStack_58;
    if ((uVar1 == 0x21) && (iVar4 = FUN_0c545044(), iVar4 == 0)) {
      uStack_80 = 2;
      (*pcRam200eb6e4)(auStack_84);
    }
    else {
      (*pcRam200eb6e8)(auStack_84);
    }
    (**(code **)(iRam200eb688 + 0x2c))(0x100000,iVar3,iVar2);
  }
  else {
    LOG10E(0xd);
    iVar2 = (**(code **)(iRam200eb658 + 4))(uVar1 & 0xffff);
    if ((iVar2 == 0) || ((*(byte *)(iVar2 + 0x12) & 4) != 0)) {
      FUN_0c130d20(6,0x2cb9a1f0,0x2cb999d0,0x2cd203ec);
      return;
    }
    if (*(short *)(iVar2 + 0x10) != 0x16) {
      func_0x0c4c8980(auStack_58,*(byte *)(iVar2 + 0x12) & 4,0x2c);
      uStack_4c = uVar1 & 0xffff;
      puStack_44 = &UNK_0ca461f1;
      puStack_38 = &UNK_0ca4621d;
      uStack_54 = 0x10003;
      (*pcRam200eb6e4)(auStack_58);
      return;
    }
  }
  return;
}


