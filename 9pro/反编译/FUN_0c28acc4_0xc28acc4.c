// FUN_0c28acc4 @ 0xc28acc4  (thumb)

void FUN_0c28acc4(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined1 uStack_34;
  undefined4 *puStack_30;
  undefined *puStack_28;
  undefined *puStack_1c;
  
  iVar2 = *(int *)(param_1 + 0xc);
  if (*(int *)(iVar2 + 0x34) != 0) {
    *(int *)(iRam200ce858 + 8) = iVar2;
    uVar1 = *(undefined4 *)(iVar2 + 0x34);
    FUN_0c44f140(uVar1,0xff0d84ff);
    FUN_0c44f130(uVar1,0xff);
  }
  uStack_4c = 0x200cea30;
  uStack_48 = *puRam200cea38;
  iStack_44 = iVar2 + 0x14;
  uStack_40 = *(undefined4 *)(iVar2 + 0x28);
  func_0x0c4349c0(auStack_3c,0,0x2c);
  uStack_38 = 0x20004;
  uStack_34 = 9;
  puStack_30 = &uStack_4c;
  puStack_28 = &UNK_0c30a825;
  puStack_1c = &UNK_0c4364bd;
  FUN_0c3ca7b4(auStack_3c);
  return;
}


