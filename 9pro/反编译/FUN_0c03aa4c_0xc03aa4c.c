// FUN_0c03aa4c @ 0xc03aa4c  (thumb)

undefined4 FUN_0c03aa4c(uint param_1,undefined *param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  byte bVar3;
  uint *puStack_18;
  uint uStack_14;
  undefined4 uVar4;
  
  if (param_1 < 0x5e) {
    bVar3 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar4 = getBasePriority();
      bVar3 = (byte)uVar4;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    if (param_2 == (undefined *)0x0) {
      iVar2 = FUN_0c06fa68(param_1,&puStack_18,&uStack_14,0x80);
      if (iVar2 == 0) {
        if ((int)param_1 < 0x10) {
          *puStack_18 = *puStack_18 & ~uStack_14;
        }
        else {
          *puStack_18 = uStack_14;
        }
      }
      param_3 = 0;
      param_2 = &UNK_0c0be3c5;
    }
    *(undefined **)(param_1 * 8 + 0x200b0550) = param_2;
    *(undefined4 *)(param_1 * 8 + 0x200b0554) = param_3;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar3);
    }
    uVar4 = 0;
  }
  else {
    uVar4 = 0xffffffea;
  }
  return uVar4;
}


