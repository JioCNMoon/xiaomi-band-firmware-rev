// FUN_0c828df8 @ 0xc828df8  (thumb)

void FUN_0c828df8(void)

{
  undefined4 uVar1;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  undefined1 uStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_30;
  undefined *puStack_24;
  
  iStack_4c = func_0x0c597408();
  if (*(int *)(iStack_4c + 0x38) != 0) {
    *(int *)(iRam20115724 + 8) = iStack_4c;
    uVar1 = *(undefined4 *)(iStack_4c + 0x38);
    func_0x0c597000(uVar1,0xd84ff,0);
    func_0x0c596d80(uVar1,0xff,0);
  }
  uStack_54 = 0x20115744;
  uStack_48 = *(undefined4 *)(iStack_4c + 0x2c);
  uStack_50 = *puRam2011574c;
  iStack_4c = iStack_4c + 0x18;
  func_0x0c596e18(auStack_44,0,0x2c);
  uStack_40 = 0x20005;
  (*pcRam200eae90)(auStack_44);
  puStack_38 = &uStack_54;
  uStack_40 = CONCAT22(uStack_40._2_2_,4);
  uStack_3c = 9;
  uStack_30 = 0xc827cf5;
  puStack_24 = &UNK_0c871e51;
  (*pcRam200eae94)(auStack_44);
  return;
}


