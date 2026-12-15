// get_hw_version @ 0xc724881  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void get_hw_version(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 auStack_168 [2];
  undefined2 uStack_160;
  undefined1 uStack_15c;
  undefined4 uStack_18;
  
  uVar1 = _DAT_0c7248c0;
  uStack_18 = _DAT_0c7248c0;
  func_0x0ca4ef40(6,0,_DAT_0c7248c8,_DAT_0c7248c4);
  if (*(int *)(param_1 + 0x114) != 0) {
    if (*(char *)(*(int *)(param_1 + 0x114) + 1) == '\x06') {
      func_0x0c596e18(auStack_168,0,0x160);
      auStack_168[0] = _DAT_0c72487c;
      iVar2 = func_0x0c725830();
      if (iVar2 == 0) {
        uStack_15c = 0;
      }
      else {
        uStack_15c = 3;
      }
      uStack_160 = 1;
      func_0x0c8ee6ac(auStack_168,0);
      return;
    }
    uStack_18 = uVar1;
    func_0x0ca4ef40(6,0,_DAT_0c7248cc,_DAT_0c7248c4);
  }
  return;
}


