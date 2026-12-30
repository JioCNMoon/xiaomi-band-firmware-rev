// FUN_0c221dd4 @ 0xc221dd4  (thumb)

void FUN_0c221dd4(int param_1)

{
  short sVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  undefined4 uStack_70;
  undefined1 auStack_6c [4];
  undefined2 uStack_68;
  short sStack_5e;
  short sStack_5c;
  undefined1 auStack_4c [4];
  undefined4 uStack_48;
  undefined1 uStack_44;
  uint uStack_40;
  undefined *puStack_38;
  undefined1 *puStack_34;
  undefined *puStack_2c;
  
  uVar4 = *(uint *)(param_1 + 0xc);
  if ((*(uint *)(iRam200cb4c0 + 0x880) & 0xffff0000) == 0) {
    iVar3 = *(int *)(param_1 + 4);
    sVar1 = *(short *)(iVar3 + 0x14) +
            ((short)((*(short *)(iVar3 + 0x18) + 1) - *(short *)(iVar3 + 0x14)) >> 1);
    sVar2 = *(short *)(iVar3 + 0x16) +
            ((short)((*(short *)(iVar3 + 0x1a) + 1) - *(short *)(iVar3 + 0x16)) >> 1);
    FUN_0c3ba874(auStack_6c);
    uStack_68 = 0x33;
    sStack_5e = sVar1;
    sStack_5c = sVar2;
    func_0x0c4349c0(auStack_4c,0,0x2c);
    puStack_38 = &UNK_0c43b139;
    puStack_2c = &UNK_0c43b1dd;
    uStack_48 = CONCAT22((short)uVar4,(undefined2)uStack_48);
    uStack_44 = 1;
    puStack_34 = auStack_6c;
    FUN_0c3ca850(auStack_4c);
    uStack_70 = CONCAT22(sVar2,sVar1);
    (**(code **)(iRam200a1d40 + 0x2c))(0x100000,uStack_70);
  }
  else {
    iVar3 = (**(code **)(iRam200a1de8 + 4))(uVar4 & 0xffff);
    if ((iVar3 == 0) || ((*(byte *)(iVar3 + 0x12) & 4) != 0)) {
      FUN_0c06b0e8(6,0x2c69c99f,0x2c69c996,0x2c69e221);
    }
    else if (*(short *)(iVar3 + 0x10) != 0x16) {
      func_0x0c4349c0(auStack_4c,*(byte *)(iVar3 + 0x12) & 4,0x2c);
      uStack_40 = uVar4 & 0xffff;
      puStack_38 = &UNK_0c436481;
      puStack_2c = &UNK_0c4364bd;
      uStack_48 = 0x10003;
      FUN_0c3ca7b4(auStack_4c);
    }
  }
  return;
}


