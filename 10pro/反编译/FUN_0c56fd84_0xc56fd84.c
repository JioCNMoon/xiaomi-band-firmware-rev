// FUN_0c56fd84 @ 0xc56fd84  (thumb)

void FUN_0c56fd84(undefined4 param_1)

{
  int iVar1;
  undefined4 uStack_60;
  int iStack_5c;
  undefined1 auStack_58 [4];
  undefined2 uStack_54;
  undefined2 uStack_52;
  int iStack_4c;
  
  iVar1 = func_0x0c4c7a90();
  uStack_60 = 0;
  iStack_5c = 0;
  if (iVar1 != 0) {
    func_0x0c4c7b50(iVar1,&uStack_60);
    FUN_0c130d20(6,0x2cbd78ac,0x2cbdac74,0x2cd37e98,uStack_60,iStack_5c);
    if (0xd8 < iStack_5c) {
      iVar1 = func_0x0c4c8310(param_1);
      func_0x0c4c8980(auStack_58,0,0x2c);
      uStack_54 = 3;
      uStack_52 = 3;
      iStack_4c = iVar1;
      if (iVar1 == 0) {
        uStack_54 = 4;
        (*pcRam200eb6e4)(auStack_58);
        return;
      }
      if (iVar1 != 1) {
        uStack_54 = 2;
      }
      (*pcRam200eb6e4)(auStack_58);
    }
  }
  return;
}


