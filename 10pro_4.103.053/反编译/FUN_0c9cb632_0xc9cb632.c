// FUN_0c9cb632 @ 0xc9cb632  (thumb)

undefined4 FUN_0c9cb632(undefined4 *param_1,uint param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  bool bVar5;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  uint uStack_20;
  int iStack_1c;
  int iStack_18;
  
  uVar3 = 0;
  bVar5 = (bool)isCurrentModePrivileged();
  if (bVar5) {
    uVar3 = getCurrentExceptionNumber();
    uVar3 = uVar3 & 0x1f;
  }
  if ((uVar3 == 0) && (iVar1 = FUN_0ca6711c(), iVar1 == 0)) {
    if (param_1 == (undefined4 *)0x0) {
      uVar4 = 0xfffffffc;
    }
    else {
      if (param_2 == 0xffffffff) {
        iVar1 = FUN_0ca4584c(*param_1);
      }
      else {
        FUN_0ca61a5c(1,&uStack_20);
        uStack_30 = param_2 / 1000 + uStack_20;
        iStack_28 = (param_2 % 1000) * 1000000 + iStack_18;
        iStack_2c = iStack_1c + (uint)CARRY4(param_2 / 1000,uStack_20);
        if (999999999 < iStack_28) {
          bVar5 = 0xfffffffe < uStack_30;
          uStack_30 = uStack_30 + 1;
          iStack_28 = iStack_28 + -1000000000;
          iStack_2c = iStack_2c + (uint)bVar5;
        }
        iVar1 = FUN_0ca4585c(*param_1,&uStack_30);
      }
      uVar4 = 0;
      if (iVar1 != 0) {
        puVar2 = (undefined4 *)FUN_0ca40254();
        FUN_0ca4ef40(3,0,0x2ce13afd,0x2ce1d160,iVar1,*puVar2);
      }
    }
  }
  else {
    FUN_0ca4ef40(3,0,0x2ce13b83,0x2ce1d160);
    uVar4 = 0xfffffffa;
    FUN_0c9cada8();
  }
  return uVar4;
}


