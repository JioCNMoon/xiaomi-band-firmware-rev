// mediumseagreen @ 0xc642df1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 mediumseagreen(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = func_0x0ca53f70(_DAT_0c642e8c,0);
  if (iVar2 == 0) {
    iVar2 = func_0x0c9141f0(_DAT_0c642e8c,_DAT_0c642e90);
    if ((iVar2 != 0) && (iVar3 = func_0x0ca58054(), iVar3 != 0)) {
      iVar4 = func_0x0c914678(_DAT_0c642e8c,_DAT_0c642e90,iVar3,iVar2);
      if (iVar2 == iVar4) {
        if (*(int *)(param_1 + 0x1c) != 0) {
          func_0x0ca57f88();
        }
        *(int *)(param_1 + 0x1c) = iVar3;
        *(undefined1 *)(param_1 + 0x24) = 1;
        return 1;
      }
      func_0x0ca57f88(iVar3);
    }
  }
  else {
    iVar2 = func_0x0ca53f70(_DAT_0c642e94,0);
    uVar1 = _DAT_0c642e98;
    if (iVar2 == 0) {
      func_0x0ca4ef40(6,0,_DAT_0c642ea0,_DAT_0c642e9c,_DAT_0c642e98);
      iVar2 = func_0x0c642c24(param_1 + 0x1c);
      if (iVar2 != 0) {
        *(undefined1 *)(param_1 + 0x24) = 1;
        return 1;
      }
      func_0x0ca4ef40(3,0,_DAT_0c642ea4,_DAT_0c642e9c,uVar1);
    }
  }
  return 0;
}


