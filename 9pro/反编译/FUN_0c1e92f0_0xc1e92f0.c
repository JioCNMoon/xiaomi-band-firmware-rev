// FUN_0c1e92f0 @ 0xc1e92f0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c1e92f0(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  int iVar1;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined1 auStack_34 [12];
  undefined1 auStack_28 [16];
  uint uStack_18;
  uint uStack_14;
  
  iVar1 = FUN_0c1c1780(param_2);
  if ((iVar1 == 1) && (iVar1 = FUN_0c1d98ac(auStack_34,param_2,2), iVar1 == 0)) {
    FUN_0c1dbd46(auStack_34,auStack_28,0x18,&iStack_40);
    FUN_0c4744c8(auStack_34);
    if (iStack_40 == 0x18) {
      uStack_3c = *_FUN_0c1e9390;
      uStack_38 = _FUN_0c1e9390[1];
      iVar1 = FUN_0c06674e(auStack_28,&uStack_3c,8,auStack_34);
      if (iVar1 == 0) {
        *param_3 = ((uStack_18 >> 8 & 0xffffff00) + (uStack_18 >> 0x18) & 0x7ff) << 10 | 5 |
                   ((uStack_14 >> 8 & 0xffffff00) + (uStack_14 >> 0x18)) * 0x200000 |
                   *param_3 & 0x300;
        return 1;
      }
    }
  }
  return 0;
}


