// Gh3x2xDemoInterruptProcess @ 0xc00f0fc  (thumb)

uint Gh3x2xDemoInterruptProcess(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined1 uStack_14d;
  undefined1 auStack_14c [4];
  int iStack_148;
  int iStack_24;
  
  if (0 < param_2) {
    if (param_2 == param_3) {
      return 0;
    }
    if (param_2 <= param_3) {
      iVar3 = param_1 + (param_3 - param_2);
      iStack_148 = 0;
      func_0x0c034bdc(iVar3,param_1,param_2);
      auStack_14c[0] = *(undefined1 *)(param_1 + (param_3 - param_2));
      iStack_24 = FUN_0c00e8ac(iVar3,8000);
      iVar1 = func_0x0c013670(iVar3,param_2);
      if ((0 < iVar1) && (iStack_24 * (iVar1 + iStack_148) < 0x3c1)) {
        uVar2 = gh3x2x_selftest(iVar3,param_2,0,&uStack_14d,auStack_14c + (iStack_148 + 2) * 4,
                                auStack_14c + (iStack_148 + 100) * 2,0,0);
        if ((int)uVar2 < 1) {
          if (uVar2 != 0) {
            return uVar2;
          }
        }
        else {
          iStack_148 = iStack_148 + iVar1;
        }
        uVar2 = FUN_0c00edd4(auStack_14c,0,iStack_148,param_1,param_3,0,1);
        return uVar2 & (int)uVar2 >> 0x1f;
      }
      return 0xfffffffc;
    }
  }
  return 0xffffffff;
}


