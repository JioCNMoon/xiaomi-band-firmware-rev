// FUN_0c15fe14 @ 0xc15fe14  (thumb)

int FUN_0c15fe14(undefined4 *param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  bool bVar5;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  uint uStack_20;
  int iStack_1c;
  int iStack_18;
  
  if (param_1 == (undefined4 *)0x0) {
    iVar1 = -4;
  }
  else {
    uVar4 = 0;
    bVar5 = (bool)isCurrentModePrivileged();
    if (bVar5) {
      uVar4 = getCurrentExceptionNumber();
      uVar4 = uVar4 & 0x1f;
    }
    if ((uVar4 == 0) && (iVar1 = FUN_0c145f60(), iVar1 == 0)) {
      if (param_2 == 0xffffffff) {
        iVar1 = callback(*param_1);
      }
      else {
        FUN_0c141fe0(0,&uStack_20);
        uStack_30 = param_2 / 1000 + uStack_20;
        iStack_28 = (param_2 % 1000) * 1000000 + iStack_18;
        iStack_2c = iStack_1c + (uint)CARRY4(param_2 / 1000,uStack_20);
        if (999999999 < iStack_28) {
          bVar5 = 0xfffffffe < uStack_30;
          uStack_30 = uStack_30 + 1;
          iStack_28 = iStack_28 + -1000000000;
          iStack_2c = iStack_2c + (uint)bVar5;
        }
        iVar1 = b7Ki(*param_1,&uStack_30);
      }
      if (iVar1 == 0) {
        iVar1 = *(short *)*param_1 + 1;
      }
      else {
        piVar2 = (int *)FUN_0c1245bc();
        if (*piVar2 == 0x6e) {
          iVar1 = 0;
        }
        else {
          puVar3 = (undefined4 *)FUN_0c1245bc();
          FUN_0c130d20(3,0x2cccb66d,0x2ccd3b70,iVar1,*puVar3,param_1);
          FUN_0c15f7a4();
          iVar1 = -1;
        }
      }
    }
    else {
      FUN_0c130d20(3,0x2cccb637,0x2ccd3b70);
      FUN_0c15f7a4();
      iVar1 = -6;
    }
  }
  return iVar1;
}


