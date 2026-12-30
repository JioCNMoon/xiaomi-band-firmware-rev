// FUN_0c113558 @ 0xc113558  (thumb)

undefined4 FUN_0c113558(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined1 uStack_1c;
  
  iStack_38 = 0;
  if (param_1 == 0) {
LAB_0c113606:
    iVar3 = 0x16;
  }
  else {
    iStack_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    iStack_20 = 0;
    uStack_1c = 0;
    uStack_34 = param_2;
    iVar1 = FUN_0c0fa06c(&uStack_34);
    if (iVar1 < 0) {
      iVar1 = FUN_0c1306d8(param_1);
      if (iVar1 == 0) {
        iVar3 = 0xc;
      }
      else {
        FUN_0c0fa00c();
        iVar3 = FUN_0c0fa908(param_2,0x1ff,&iStack_38);
        HQDqD();
        if (-1 < iVar3) {
          *(int *)(iStack_38 + 0x10) = iVar1;
          *(ushort *)(iStack_38 + 0xe) = *(ushort *)(iStack_38 + 0xe) & 0xfff0 | 8;
          if (iStack_20 != 0) {
            aod_alarm_cb();
          }
          return 0;
        }
        aod_alarm_cb(iVar1);
        iVar3 = -iVar3;
      }
    }
    else {
      if (iStack_30 == 0) {
        FUN_0c124180(0x2cb27408,0x6d);
        goto LAB_0c113606;
      }
      if ((*(ushort *)(iStack_30 + 0xe) & 0xf) == 3) {
        iVar3 = 0x26;
      }
      else {
        iVar3 = 0x11;
      }
      FUN_0c0fa7e4(iStack_38);
    }
    if (iStack_20 != 0) {
      aod_alarm_cb();
      iStack_20 = 0;
    }
  }
  piVar2 = (int *)FUN_0c1245bc();
  *piVar2 = iVar3;
  return 0xffffffff;
}


