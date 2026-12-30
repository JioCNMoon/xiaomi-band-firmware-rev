// FUN_0c4e9e24 @ 0xc4e9e24  (thumb)

void FUN_0c4e9e24(int param_1)

{
  code *pcVar1;
  int iVar2;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  int iStack_30;
  
  iVar2 = FUN_0c4ba024();
  if (iVar2 == 0) {
    FUN_0c4cab94(0xf);
    return;
  }
  FUN_0c4ca728(0);
  pcVar1 = pcRam200eb6e4;
  iStack_30 = *(int *)(param_1 + 0xc);
  if (iStack_30 != 0) {
    if (iRam20115b94 == 0x11) {
      func_0x0c4c8980(auStack_3c,0,0x2c);
      uStack_38 = 0x1d0002;
      (*pcVar1)(auStack_3c);
      return;
    }
    if (iRam20115b94 == 0x74) {
      func_0x0c4c8980(auStack_3c,0,0x2c);
      uStack_38 = 0x1d0016;
      (*pcVar1)(auStack_3c);
      return;
    }
    func_0x0c4c8980(auStack_3c,0,0x2c);
    uStack_38 = 0x1d0004;
    (*pcVar1)(auStack_3c);
  }
  return;
}


