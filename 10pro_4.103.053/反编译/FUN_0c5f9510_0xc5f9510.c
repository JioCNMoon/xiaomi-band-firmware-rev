// FUN_0c5f9510 @ 0xc5f9510  (thumb)

int FUN_0c5f9510(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_88 [16];
  int iStack_78;
  undefined4 uStack_6c;
  
  iVar1 = func_0x0c595ce0(0x2cdc461c);
  if ((((iVar1 == 1) && (iVar1 = func_0x0c596998(param_2), iVar1 == 0x1b)) &&
      (iVar1 = func_0x0c5971f8(param_2), -1 < (int)((uint)*(byte *)(iVar1 + 0x52) << 0x1f))) &&
     (iVar1 = func_0x0c596490(iVar1,0x40000), iVar1 != 0)) {
    iVar2 = func_0x0c5971f8(param_2);
    iVar3 = func_0x0c596218(param_2);
    iVar1 = func_0x0c597298(iVar2);
    if (iVar1 != 0) {
      do {
        iVar4 = func_0x0c596e28(iVar1,0x2cdfbbc8);
        if (iVar4 != 0) {
          if (*(int *)(iVar1 + 0x20) < *(int *)(iVar2 + 0x20)) {
            return iVar4;
          }
          if (*(int *)(iVar2 + 0x4c) != 0) {
            func_0x0c595bc0(auStack_88);
            uStack_6c = *(undefined4 *)(iVar2 + 0x4c);
            iStack_78 = iVar3;
            iVar1 = func_0x0c596a08(iVar3,auStack_88,iVar2 + 0x1c);
            return iVar1;
          }
          iVar2 = FUN_0c8ab5cc(iVar1);
          if (iVar2 == 0) {
            return 0;
          }
          if ((int)((uint)*(byte *)(iVar1 + 0x2f7) << 0x1f) < 0) {
            FUN_0c86d63c(iVar3,iVar1,*(undefined2 *)(iVar1 + 0x2f2),
                         (int)((100 - (uint)*(byte *)(iVar1 + 0x2f6)) * 0xff) / 100 & 0xff);
          }
          return iVar3;
        }
        iVar1 = func_0x0c597298(iVar1);
      } while (iVar1 != 0);
      iVar1 = 0;
    }
  }
  return iVar1;
}


