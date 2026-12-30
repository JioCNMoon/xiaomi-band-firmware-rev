// FUN_0c1282dc @ 0xc1282dc  (thumb)

int FUN_0c1282dc(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                undefined4 param_6)

{
  int iVar1;
  uint uVar2;
  undefined4 uStack_24;
  undefined4 uStack_20;
  uint uStack_1c;
  
  uVar2 = (uint)*(ushort *)(param_3 + 0xe);
  if (uVar2 == 0xfff1) {
    return 0;
  }
  if (uVar2 == 0xfff2) {
    iVar1 = -0x26;
  }
  else {
    if (uVar2 != 0) {
      *(int *)(param_3 + 4) =
           *(int *)(param_3 + 4) + *(int *)(*(int *)(param_2 + 100) + uVar2 * 0x28 + 0xc);
      return 0;
    }
    iVar1 = FUN_0c128178(param_2,param_3,param_4);
    if (-1 < iVar1) {
      uStack_24 = *(undefined4 *)(param_2 + 0x6c);
      uStack_20 = param_1;
      uStack_1c = uVar2;
      iVar1 = FUN_0c12812c(&UNK_0c1e8235,&uStack_24);
      if (-1 < iVar1) {
        if ((uStack_1c != 0) ||
           (uStack_1c = FUN_0c130c94(param_5,uStack_24,param_6), uStack_1c != 0)) {
          *(int *)(param_3 + 4) = *(int *)(uStack_1c + 4) + *(int *)(param_3 + 4);
          return 0;
        }
        iVar1 = -2;
      }
    }
  }
  return iVar1;
}


