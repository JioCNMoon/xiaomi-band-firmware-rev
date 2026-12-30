// FUN_0c1105e8 @ 0xc1105e8  (thumb)

undefined4 FUN_0c1105e8(undefined4 param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  code *pcVar5;
  int iStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  char *pcStack_1c;
  int iStack_18;
  undefined1 uStack_14;
  
  uVar1 = FUN_0c1267c4();
  iStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  pcStack_1c = (char *)0x0;
  iStack_18 = 0;
  uStack_14 = 0;
  uStack_2c = param_1;
  iVar2 = FUN_0c0fa06c(&uStack_2c);
  if (iVar2 < 0) {
    FUN_0c0fa00c();
    iVar2 = FUN_0c0fa908(param_1,param_2 & ~uVar1,&iStack_30);
    HQDqD();
    if (-1 < iVar2) {
LAB_0c11064a:
      if (iStack_18 != 0) {
        aod_alarm_cb();
      }
      return 0;
    }
    iVar2 = -iVar2;
    goto LAB_0c110676;
  }
  iStack_30 = iStack_28;
  if (iStack_28 == 0) {
    iVar4 = FUN_0c124180(0x2cb27120,0x53,0);
LAB_0c11069a:
    iVar2 = 6;
  }
  else {
    iVar4 = iStack_28;
    if (*pcStack_1c == '\0') {
      iVar2 = 0x11;
    }
    else {
      if (((*(ushort *)(iStack_28 + 0xe) & 0xf) != 3) || (*(int *)(iStack_28 + 0x10) == 0))
      goto LAB_0c11069a;
      pcVar5 = *(code **)(*(int *)(iStack_28 + 0x10) + 0x5c);
      if (pcVar5 == (code *)0x0) {
        iVar2 = 0x26;
      }
      else {
        iVar2 = (*pcVar5)(iStack_28,pcStack_1c,param_2 & ~uVar1);
        if (-1 < iVar2) {
          FUN_0c0fa7e4(iStack_30);
          goto LAB_0c11064a;
        }
        iVar2 = -iVar2;
        iVar4 = iStack_30;
      }
    }
  }
  FUN_0c0fa7e4(iVar4);
LAB_0c110676:
  if (iStack_18 != 0) {
    aod_alarm_cb();
    iStack_18 = 0;
  }
  piVar3 = (int *)FUN_0c1245bc();
  *piVar3 = iVar2;
  return 0xffffffff;
}


