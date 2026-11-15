//  @ 0xc3dded4  (thumb)

undefined4 FUN_0c3dded4(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  
  iVar1 = func_0x0c068350(*(undefined4 *)(param_1 + 0x38),*(undefined2 *)(param_1 + 0x48),0x2c64bb12
                          ,param_2);
  if (iVar1 < 1) {
    func_0x0c06b0e8(3,0x2c755d2d,0x2c6ee86c,0x2c758477,iVar1);
  }
  else {
    iVar2 = *(int *)(param_1 + 0x38);
    iVar1 = func_0x0c434888(iVar2);
    *(undefined1 *)(iVar1 + iVar2 + -4) = 0;
    iVar1 = func_0x0c2ff490(param_2,*(undefined4 *)(param_1 + 0x38));
    if (-1 < iVar1) {
      *(undefined4 *)(param_1 + 0x44) = 0;
      if (*(char *)(param_1 + 0x26) == '\0') {
        lVar3 = func_0x0c47076c(*(undefined2 *)(param_1 + 0x4a),*(undefined2 *)(param_1 + 0x4c),
                                *(undefined4 *)(param_1 + 0x38));
        *(longlong *)(param_1 + 8) = lVar3 + 1;
        return 0;
      }
      return 0;
    }
    func_0x0c06b0e8(3,0x2c755d56,0x2c6ee86c,0x2c758477,param_2,iVar1);
  }
  return 0xffffffff;
}


