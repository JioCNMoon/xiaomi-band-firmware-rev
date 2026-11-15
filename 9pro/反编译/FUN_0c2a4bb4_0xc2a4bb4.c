//  @ 0xc2a4bb4  (thumb)

void FUN_0c2a4bb4(int *param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  int iStack_b0;
  undefined *puStack_ac;
  undefined *puStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  int iStack_64;
  undefined *puStack_60;
  undefined *puStack_48;
  uint uStack_44;
  uint uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  
  if ((*(byte *)(param_1 + 2) & 0x7f) == uRam200c8b68) {
    iVar3 = *param_1;
    uVar2 = func_0x0c1bae32(iVar3,0);
    func_0x0c4349c0(&iStack_b0,0,0x4c);
    func_0x0c1d9218(&iStack_b0);
    uStack_88 = 0xfffffff0;
    uStack_84 = 300;
    puStack_ac = &UNK_0c3237a1;
    puStack_94 = &UNK_0c258359;
    iStack_b0 = iVar3;
    uStack_90 = uVar2;
    uStack_8c = uVar2;
    func_0x0c1dbb58(&iStack_b0);
    uVar1 = *(ushort *)(iVar3 + 0x36);
    func_0x0c4349c0(&iStack_64,0);
    func_0x0c1d9218(&iStack_64);
    uStack_3c = 0x80;
    uStack_38 = 300;
    puStack_60 = &UNK_0c32343d;
    puStack_48 = &UNK_0c258359;
    iStack_64 = iVar3;
    uStack_44 = (uint)uVar1;
    uStack_40 = (uint)uVar1;
    func_0x0c1dbb58(&iStack_64);
  }
  return;
}


