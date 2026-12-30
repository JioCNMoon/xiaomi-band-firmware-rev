// FUN_0c9c0a58 @ 0xc9c0a58  (thumb)

void FUN_0c9c0a58(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0xc);
  if (iVar4 == 0) {
    return;
  }
  iVar3 = iRam2013fe74;
  if (iRam2013fe74 != 0x2013fe70) {
    do {
      if (iVar4 == iVar3) {
        uVar2 = FsType();
        if (*(byte *)(iVar4 + 0x19) == uVar2) {
          uVar1 = FsType();
          *(undefined1 *)(iVar4 + 0x19) = uVar1;
          return;
        }
        FUN_0c9c2bf8(iVar4,1);
        uVar1 = FsType();
        *(undefined1 *)(iVar4 + 0x19) = uVar1;
        return;
      }
      iVar3 = *(int *)(iVar3 + 4);
    } while (iVar3 != 0x2013fe70);
  }
  FUN_0c130d20(3,0x2ccb1724,0x2cb8991c,0x2cdbcb24,param_4);
  return;
}


