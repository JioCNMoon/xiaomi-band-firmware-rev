// FUN_0c5323c4 @ 0xc5323c4  (thumb)

void FUN_0c5323c4(int param_1)

{
  int iVar1;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined1 uStack_34;
  undefined *puStack_28;
  undefined *puStack_1c;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    auStack_3c[0] = 1;
    iVar1 = FUN_0c53e5ec(0x2cbcbd8c,auStack_3c);
    if (iVar1 != 1) {
      FUN_0c130d20(3,0x2cbcbda8,0x2cb988f8,0x2cd2ee9c);
    }
  }
  else {
    auStack_3c[0] = 2;
    iVar1 = FUN_0c53e5ec(0x2cbcbd30,auStack_3c,1);
    if (iVar1 != 1) {
      FUN_0c130d20(3,0x2cbcbd50,0x2cb988f8,0x2cd2eeb0);
    }
  }
  func_0x0c4c8980(auStack_3c,0,0x2c);
  uStack_34 = 9;
  puStack_28 = &UNK_0ca461f1;
  uStack_38 = 0x20002;
  puStack_1c = &UNK_0ca461f1;
  (*pcRam200eb6e4)(auStack_3c);
  uStack_38 = 0x20003;
  (*pcRam200eb6e0)(auStack_3c);
  return;
}


