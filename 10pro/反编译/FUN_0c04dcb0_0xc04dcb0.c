// FUN_0c04dcb0 @ 0xc04dcb0  (thumb)

uint FUN_0c04dcb0(int param_1,int param_2,int param_3)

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
      func_0x0c0c7898(iVar3,param_1,param_2);
      auStack_14c[0] = *(undefined1 *)(param_1 + (param_3 - param_2));
      iStack_24 = FUN_0c04d460(iVar3,8000);
      iVar1 = FUN_0c052210(iVar3,param_2);
      if ((0 < iVar1) && (iStack_24 * (iVar1 + iStack_148) < 0x3c1)) {
        uVar2 = FUN_0c04d4d4(iVar3,param_2,0,&uStack_14d,auStack_14c + (iStack_148 + 2) * 4,
                             auStack_14c + (iStack_148 + 100) * 2,0,0);
        if ((int)uVar2 < 1) {
          if (uVar2 != 0) {
            return uVar2;
          }
        }
        else {
          iStack_148 = iStack_148 + iVar1;
        }
        uVar2 = FUN_0c04d988(auStack_14c,0,iStack_148,param_1,param_3,0,1);
        return uVar2 & (int)uVar2 >> 0x1f;
      }
      return 0xfffffffc;
    }
  }
  return 0xffffffff;
}


