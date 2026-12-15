// dualtimeCity @ 0xc74c7ed  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void dualtimeCity(void)

{
  undefined1 auStack_3c [4];
  undefined2 uStack_38;
  undefined2 uStack_36;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if (*_DAT_0c74c824 == 0) {
    uStack_18 = _DAT_0c74c828;
    uStack_20 = _DAT_0c74c830;
    uStack_1c = _DAT_0c74c82c;
    func_0x0ca4ef40(3,0,_DAT_0c74c838,_DAT_0c74c834);
    return;
  }
  if (*(char *)(*_DAT_0c74c824 + 0x78) == '\0') {
    return;
  }
  func_0x0c596e18(auStack_3c,0,0x2c);
  uStack_38 = 0x16;
  uStack_36 = 0x16;
  (**(code **)(_DAT_0c72ccb8 + 4))(auStack_3c);
  return;
}


