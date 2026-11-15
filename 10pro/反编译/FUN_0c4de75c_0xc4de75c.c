// FUN_0c4de75c @ 0xc4de75c  (FUN_0c3a2658)

void FUN_0c4de75c(void)

{
  int iStack_70;
  undefined *puStack_6c;
  undefined *puStack_60;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  
  if (*(int *)(iRam20114be4 + 0x10) != 0) {
    func_0x0c4c91b0(*(int *)(iRam20114be4 + 0x10),1);
  }
  if ((*(int *)(iRam20114be4 + 8) != 0) && (*(int *)(iRam20114be4 + 0xc) != 0)) {
    func_0x0c4c91b0(*(int *)(iRam20114be4 + 8),1);
    func_0x0c4c91b0(*(undefined4 *)(iRam20114be4 + 0xc),1);
  }
  if (*(int *)(iRam20114be4 + 4) != 0) {
    func_0x0c4c8960(*(int *)(iRam20114be4 + 4),1);
  }
  func_0x0c4c8930(&iStack_70);
  uStack_50 = 0x1c059859;
  iStack_70 = iRam20114be4;
  uStack_4c = 0;
  uStack_48 = 0x80000000;
  uStack_44 = 1000;
  uStack_40 = 1000;
  puStack_6c = &UNK_0c59ed45;
  puStack_60 = &UNK_0c59e7dd;
  func_0x0c4c7ce0(&iStack_70);
  return;
}


