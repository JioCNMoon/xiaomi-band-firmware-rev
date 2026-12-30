// FUN_0c56fd88 @ 0xc56fd88  (thumb)

void FUN_0c56fd88(undefined4 param_1)

{
  int iVar1;
  undefined4 uStack_4c;
  int iStack_48;
  undefined1 auStack_44 [4];
  undefined2 uStack_40;
  undefined2 uStack_3e;
  int iStack_38;
  
  iVar1 = func_0x0c4c7a90();
  uStack_4c = 0;
  iStack_48 = 0;
  if (iVar1 != 0) {
    func_0x0c4c7b50(iVar1,&uStack_4c);
    FUN_0c130d20(6,0x2cbd78ac,0x2cbdac74,0x2cd37e98,uStack_4c,iStack_48);
    if (0xd8 < iStack_48) {
      iVar1 = func_0x0c4c8310(param_1);
      func_0x0c4c8980(auStack_44,0,0x2c);
      uStack_40 = 3;
      uStack_3e = 3;
      iStack_38 = iVar1;
      if (iVar1 == 0) {
        uStack_40 = 4;
        (*pcRam200eb6e4)(auStack_44);
        return;
      }
      if (iVar1 != 1) {
        uStack_40 = 2;
      }
      (*pcRam200eb6e4)(auStack_44);
    }
  }
  return;
}


