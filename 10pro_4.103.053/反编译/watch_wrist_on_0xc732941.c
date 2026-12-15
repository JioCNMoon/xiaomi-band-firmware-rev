// watch_wrist_on @ 0xc732941  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void watch_wrist_on(int param_1)

{
  short *psVar1;
  undefined4 auStack_168 [80];
  undefined4 uStack_28;
  uint uStack_24;
  uint uStack_20;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 0x118) == 0)) {
    return;
  }
  psVar1 = *(short **)(param_1 + 0x114);
  if (*psVar1 != 0x7402) {
    return;
  }
  func_0x0c54c84c(_DAT_0c7329a8,(char)psVar1[8]);
  func_0x0c54c84c(_DAT_0c7329ac,*(undefined1 *)((int)psVar1 + 0x11));
  uStack_20 = (uint)*(byte *)((int)psVar1 + 0x11);
  uStack_24 = (uint)*(byte *)(psVar1 + 8);
  uStack_28 = _DAT_0c7329b0;
  func_0x0ca4ef40(6,0,_DAT_0c7329b8,_DAT_0c7329b4);
  if (*_DAT_0c7329bc != 0) {
    func_0x0c5f5820(*_DAT_0c7329bc,1,0);
  }
  if (*_DAT_0c732938 != 0) {
    func_0x0c5f5820(*_DAT_0c732938,0);
  }
  func_0x0c596e18(auStack_168,0,0x160);
  auStack_168[0] = _DAT_0c73293c;
  func_0x0c8ee6ac(auStack_168,0);
  return;
}


