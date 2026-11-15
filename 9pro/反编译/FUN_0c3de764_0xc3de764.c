//  @ 0xc3de764  (thumb)

void FUN_0c3de764(int param_1)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined1 auStack_6c [4];
  undefined2 uStack_68;
  short sStack_5e;
  short sStack_5c;
  undefined4 uStack_4c;
  ushort uStack_46;
  undefined1 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined *puStack_38;
  undefined1 *puStack_34;
  undefined *puStack_2c;
  uint uVar7;
  
  iVar5 = *(int *)(param_1 + 4);
  iVar4 = *(int *)(iVar5 + 0x38);
  if (iVar4 == 0) {
    return;
  }
  if (-1 < (int)((uint)*(byte *)(iVar4 + 0x40) << 0x1e)) {
    return;
  }
  uVar1 = *(ushort *)(iVar4 + 0x40);
  sVar2 = *(short *)(iVar5 + 0x14) +
          ((short)((*(short *)(iVar5 + 0x18) + 1) - *(short *)(iVar5 + 0x14)) >> 1);
  sVar3 = *(short *)(iVar5 + 0x16) +
          ((short)((*(short *)(iVar5 + 0x1a) + 1) - *(short *)(iVar5 + 0x16)) >> 1);
  func_0x0c3ba874(auStack_6c);
  uVar6 = (uint)uVar1 << 0x11;
  uVar7 = uVar6 >> 0x18;
  uStack_68 = 0x33;
  sStack_5e = sVar2;
  sStack_5c = sVar3;
  if (uVar7 == 0x42) {
    func_0x0c4349c0(&uStack_4c,0,0x2c);
    uStack_44 = 9;
    uStack_3c = 0x2c756172;
    puStack_38 = &UNK_0c43b139;
    puStack_2c = &UNK_0c43b1dd;
  }
  else {
    iVar4 = func_0x0c1ffc60(uVar7,9);
    if (iVar4 != 0) goto LAB_0c3de7e2;
    func_0x0c4349c0(&uStack_4c,0,0x2c);
    uStack_46 = (ushort)(byte)(uVar6 >> 0x18);
    puStack_38 = &UNK_0c43b139;
    puStack_2c = &UNK_0c43b1dd;
    uStack_44 = 9;
    puStack_34 = auStack_6c;
    if (((int)((uint)*(byte *)(*(int *)(iVar5 + 0x38) + 0x40) << 0x1a) < 0) &&
       (uStack_40 = *(undefined4 *)(*(int *)(iVar5 + 0x38) + 0x48), uVar7 - 0x37 < 2)) {
      iVar4 = FUN_0c3de648(*(undefined4 *)(iVar5 + 0x2c),*(undefined4 *)(iVar5 + 0x24));
      if (iVar4 == 0) {
        func_0x0c06b0e8(3,0x2c6c4f45,0x2c69dc67,0x2c758021);
        return;
      }
      uStack_40 = *(undefined4 *)(iVar4 + 0x10);
      func_0x0c06b0e8(4,0x2c75618c,0x2c69dc67,0x2c758021,uStack_40);
    }
  }
  func_0x0c3ca850(&uStack_4c);
LAB_0c3de7e2:
  uStack_4c = CONCAT22(sVar3,sVar2);
  (**(code **)(iRam200a1d40 + 0x2c))(0x100000,uStack_4c);
  return;
}


