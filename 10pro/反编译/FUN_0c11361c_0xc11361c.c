// FUN_0c11361c @ 0xc11361c  (thumb)

undefined4 FUN_0c11361c(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int unaff_r6;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined1 uStack_1c;
  
  if (((param_1 == 0) || (param_2 == 0)) || (param_3 == 0)) {
    FUN_0c124180(0x2cb27428,0x4d,0);
LAB_0c11368a:
    FUN_0c124180(0x2cb27428,0x5f,unaff_r6);
  }
  else {
    iStack_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    iStack_20 = 0;
    uStack_1c = 1;
    iStack_34 = param_1;
    iVar2 = FUN_0c0fa06c(&iStack_34);
    iVar1 = iStack_30;
    if (iVar2 < 0) {
      iVar2 = -iVar2;
      goto LAB_0c11369c;
    }
    unaff_r6 = iStack_30;
    if (iStack_30 == 0) goto LAB_0c11368a;
    if ((*(ushort *)(iStack_30 + 0xe) & 0xf) == 8) {
      FUN_0c130ab8(param_2,*(undefined4 *)(iStack_30 + 0x10),param_3);
      FUN_0c0fa7e4(iVar1);
      if (iStack_20 != 0) {
        aod_alarm_cb();
      }
      uVar3 = func_0x0c4c85b0(param_2);
      return uVar3;
    }
  }
  FUN_0c0fa7e4(unaff_r6);
  iVar2 = 0x16;
LAB_0c11369c:
  if (iStack_20 != 0) {
    aod_alarm_cb();
    iStack_20 = 0;
  }
  piVar4 = (int *)FUN_0c1245bc();
  *piVar4 = iVar2;
  return 0xffffffff;
}


