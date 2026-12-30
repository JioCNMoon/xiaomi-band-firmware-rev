// FUN_0c111648 @ 0xc111648  (thumb)

undefined4 FUN_0c111648(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined1 uStack_14;
  
  iStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  iStack_18 = 0;
  uStack_14 = 1;
  uStack_2c = param_1;
  iVar2 = FUN_0c0fa06c(&uStack_2c);
  iVar1 = iStack_28;
  if (iVar2 < 0) {
    iVar2 = -iVar2;
    goto LAB_0c1116c6;
  }
  if (iStack_28 == 0) {
    FUN_0c124180(0x2cb271e8,0x57,0);
LAB_0c11170e:
    iVar2 = 0x27;
  }
  else {
    iVar2 = *(int *)(iStack_28 + 0x10);
    if ((*(ushort *)(iStack_28 + 0xe) & 0xf) == 3) {
      if (iVar2 == 0) {
LAB_0c111686:
        if (*(int *)(iStack_28 + 8) != 0) goto LAB_0c11170e;
        FUN_0c0fa00c();
        iVar2 = FUN_0c0fa824(param_1);
        HQDqD();
        if ((-1 < iVar2) || (iVar2 == -0x10)) {
          FUN_0c0fa7e4(iVar1);
joined_r0x0c1116a8:
          if (iStack_18 != 0) {
            aod_alarm_cb();
          }
          return 0;
        }
        iVar2 = -iVar2;
      }
      else if (*(code **)(iVar2 + 0x60) == (code *)0x0) {
        iVar2 = 0x26;
      }
      else {
        iVar2 = (**(code **)(iVar2 + 0x60))(iStack_28,uStack_1c);
        if (-1 < iVar2) {
          FUN_0c0fa7e4(iVar1);
          goto joined_r0x0c1116a8;
        }
        iVar2 = -iVar2;
      }
    }
    else {
      if (iVar2 == 0) goto LAB_0c111686;
      iVar2 = 0x14;
    }
  }
  FUN_0c0fa7e4(iVar1);
LAB_0c1116c6:
  if (iStack_18 != 0) {
    aod_alarm_cb();
    iStack_18 = 0;
  }
  piVar3 = (int *)FUN_0c1245bc();
  *piVar3 = iVar2;
  return 0xffffffff;
}


