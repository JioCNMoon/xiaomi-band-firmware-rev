// FUN_0ca2d1e8 @ 0xca2d1e8  (thumb)

undefined4 FUN_0ca2d1e8(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x20) + 8);
  if ((param_4 & 6) != 0) {
    return 0xffffffff;
  }
  if ((-1 < (int)(param_4 << 0x1f)) ||
     (iVar1 = FUN_0ca3cf98(uVar2,param_2,*(undefined4 *)(param_3 + 8)), -1 < iVar1)) {
    if ((param_4 & 0x18) == 0) {
      return 0;
    }
    iVar1 = FUN_0ca3cc34(uVar2,param_2);
    if (-1 < iVar1) {
      if ((int)(param_4 << 0x1c) < 0) {
        uStack_38 = *(undefined8 *)(param_3 + 0x28);
      }
      else {
        uStack_30 = *(undefined4 *)(param_3 + 0x38);
        uStack_2c = *(undefined4 *)(param_3 + 0x3c);
      }
      uStack_78 = uStack_38;
      uStack_70 = uStack_30;
      uStack_6c = uStack_2c;
      iVar1 = FUN_0ca3cd24(uVar2,param_2,&uStack_78);
      if (iVar1 < 0) {
        uVar2 = FUN_0ca2d00c();
        return uVar2;
      }
      return 0;
    }
  }
  uVar2 = FUN_0ca2d00c();
  return uVar2;
}


