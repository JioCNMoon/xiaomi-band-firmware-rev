// FUN_0c67b210 @ 0xc67b210  (thumb)

void FUN_0c67b210(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  FUN_0c130d20(6,0x2cc1cfcc,0x2cd52714,param_1[1]);
  iVar3 = iRam20128d14;
  iVar2 = param_1[1];
  if (iVar2 == 4) {
    if (cRam20128d64 != '\0') {
      if (puRam20128d48 != (undefined4 *)0x0) {
        *puRam20128d48 = &UNK_0c736941;
        FUN_0c65de44();
      }
      iVar2 = iRam20128d24;
      iVar3 = iRam20128d1c;
      uRam20128d0c = 0;
      uRam20128d28 = 1;
      if (((iRam20128d24 != 0) && (iRam20128d1c != 0)) &&
         (iVar1 = func_0x0c4c9518(iRam20128d24,iRam20128d1c), iVar1 != 0)) {
        FUN_0c677010(iVar3,iVar2);
        iVar2 = *param_1;
        goto LAB_0c67b248;
      }
    }
LAB_0c67b286:
    iVar2 = *param_1;
  }
  else if (iVar2 == 5) {
    iVar2 = *param_1;
    if (iVar2 == 0) {
      return;
    }
    if ((iRam20128d14 == 0) || (iVar1 = func_0x0c4c9518(iVar2,iRam20128d14), iVar1 != 0)) {
      iVar3 = iRam20128d18;
      puVar4 = (undefined4 *)0x20128d18;
      if ((iRam20128d18 == 0) || (iVar1 = func_0x0c4c9518(iVar2,iRam20128d18), iVar1 != 0)) {
        iVar3 = iRam20128d20;
        if ((iRam20128d20 == 0) || (iVar1 = func_0x0c4c9518(iVar2,iRam20128d20), iVar1 != 0)) {
          iVar3 = iRam20128d1c;
          if ((iRam20128d1c == 0) || (iVar1 = func_0x0c4c9518(iVar2,iRam20128d1c), iVar1 != 0))
          goto LAB_0c67b24a;
          puVar4 = (undefined4 *)0x20128d1c;
        }
        else {
          puVar4 = (undefined4 *)0x20128d20;
        }
      }
    }
    else {
      puVar4 = (undefined4 *)0x20128d14;
    }
    aod_alarm_cb(iVar3);
    *puVar4 = 0;
    iVar3 = iRam20128d20;
    if (iRam20128d20 != 0) {
      iVar3 = 1;
    }
    bRam20128d0d = (byte)iVar3;
    if (((iRam20128d1c != 0) || (iRam20128d18 != 0)) || (iRam20128d14 != 0)) {
      bRam20128d0d = bRam20128d0d | 2;
    }
    FUN_0c130d20(6,0x2cc1cff8,0x2cd52714);
    iVar2 = *param_1;
  }
  else {
    if ((iVar2 != 3) || (cRam20128d64 == '\0')) goto LAB_0c67b286;
    FUN_0c65de70();
    iVar2 = *param_1;
    uRam20128d0c = 1;
  }
LAB_0c67b248:
  if (iVar2 == 0) {
    return;
  }
LAB_0c67b24a:
  aod_alarm_cb(iVar2);
  *param_1 = 0;
  return;
}


