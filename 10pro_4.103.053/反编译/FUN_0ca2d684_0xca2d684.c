// FUN_0ca2d684 @ 0xca2d684  (thumb)

undefined4 FUN_0ca2d684(int param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [48];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x104);
  if ((param_3 & 6) != 0) {
    return 0xffffffff;
  }
  if ((-1 < (int)(param_3 << 0x1f)) ||
     (iVar1 = FUN_0ca3cfc0(uVar2,*(undefined4 *)(param_2 + 8)), -1 < iVar1)) {
    if ((param_3 & 0x18) == 0) {
      return 0;
    }
    iVar1 = FUN_0ca3cc8c(uVar2,auStack_60);
    if (-1 < iVar1) {
      if ((int)(param_3 << 0x1c) < 0) {
        uStack_30 = *(undefined4 *)(param_2 + 0x28);
        uStack_2c = *(undefined4 *)(param_2 + 0x2c);
      }
      else {
        uStack_28 = *(undefined4 *)(param_2 + 0x38);
        uStack_24 = *(undefined4 *)(param_2 + 0x3c);
      }
      uStack_70 = uStack_30;
      uStack_6c = uStack_2c;
      uStack_68 = uStack_28;
      uStack_64 = uStack_24;
      iVar1 = FUN_0ca3cdfc(uVar2,&uStack_70);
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


