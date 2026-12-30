// FUN_0c983ea0 @ 0xc983ea0  (thumb)

undefined1 FUN_0c983ea0(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uStack_28;
  int iStack_24;
  undefined2 auStack_20 [2];
  undefined2 auStack_1c [2];
  
  if (*(char *)(param_2 + 0x10) == '\x01') {
    uVar3 = *(undefined4 *)(param_2 + 0xc);
    uStack_28 = 0;
    func_0x0ca00140(param_2 + 0x14,&uStack_28,4,&iStack_24);
    if (iStack_24 == 4) {
      uVar1 = func_0x0ca00138(uVar3);
      iVar2 = func_0x0ca01170(uVar1,0x2cb38b98);
      if ((iVar2 == 0) || (iVar2 = func_0x0ca01170(uVar1,0x2cb38b9c), iVar2 == 0)) {
        if ((uStack_28 & 0xffffff) != 0xffd8ff) {
          FUN_0c130d20(4,0x2ccaa4cc,0x2ccaa3d8,0x2cdb9824,uVar3,uStack_28);
          return 0;
        }
      }
      else if ((uStack_28 & 0xffffff) != 0xffd8ff) {
        return 0;
      }
      iVar2 = FUN_0c983db8(uVar3,auStack_20,auStack_1c);
      if (iVar2 != 0) {
        *(undefined2 *)(param_3 + 4) = auStack_20[0];
        *(undefined2 *)(param_3 + 6) = auStack_1c[0];
        *(undefined1 *)(param_3 + 1) = 0x26;
        func_0x0ca01228(param_3,0);
        return 1;
      }
    }
    else {
      FUN_0c130d20(4,0x2ccaa49c,0x2ccaa3d8,0x2cdb9824,uVar3,iStack_24);
    }
  }
  return 0;
}


