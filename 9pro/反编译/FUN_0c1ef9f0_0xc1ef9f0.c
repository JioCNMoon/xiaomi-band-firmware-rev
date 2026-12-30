// FUN_0c1ef9f0 @ 0xc1ef9f0  (thumb)

void FUN_0c1ef9f0(int param_1)

{
  undefined4 uVar1;
  byte bVar2;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined4 uStack_30;
  undefined *puStack_28;
  undefined *puStack_1c;
  
  bVar2 = *(byte *)(param_1 + 8) & 0x7f;
  if (bVar2 == 5) {
    move_device_to_index();
    FUN_0c1b9fb8();
    func_0x0c4349c0(auStack_3c,0,0x2c);
    uStack_38 = 0x100002;
    FUN_0c3ca7b4(auStack_3c);
    uStack_44 = 0;
    uStack_40 = 0;
    uStack_48 = 3;
    FUN_0c3ddc68(&uStack_48);
  }
  else if (bVar2 == 4) {
    uVar1 = FUN_0c21936c();
    iRam200c91dc = *(int *)(param_1 + 0xc) + 1;
    func_0x0c4349c0(auStack_3c,0,0x2c);
    uStack_38 = CONCAT22(0x13,(undefined2)uStack_38);
    puStack_28 = &UNK_0c436481;
    puStack_1c = &UNK_0c436481;
    uStack_30 = uVar1;
    FUN_0c3ca7b4(auStack_3c);
  }
  return;
}


