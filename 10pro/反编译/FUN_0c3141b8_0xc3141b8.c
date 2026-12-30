// FUN_0c3141b8 @ 0xc3141b8  (thumb)

int FUN_0c3141b8(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iStack_24;
  
  iStack_24 = 0;
  if ((param_1 == 0) || (param_2 == 0)) {
    return -0x16;
  }
  iVar1 = FUN_0c110a98(param_1,1);
  if (-1 < iVar1) {
    iVar2 = FUN_0c22e668(param_2,0x2cb2cb7c);
    if (iVar2 != 0) {
      iVar3 = report_screen_on_count_power_event(0x400);
      if (iVar3 == 0) {
        FUN_0c130d20(3,0x2cb5bc88,0x2cd00bd4,0x1ca);
        iStack_24 = -0xc;
        iVar6 = 0;
      }
      else {
        FUN_0c22e6b8(iVar2,0x400);
        iVar6 = 0;
        while (iVar4 = FUN_0c11129c(iVar1,iVar3,0x400), 0 < iVar4) {
          iVar4 = FUN_0c22f2a0(iVar2,iVar3);
          if (iVar4 < 1) {
            FUN_0c22e904(iVar2,&iStack_24);
            FUN_0c130d20(3,0x2cb5bca8,0x2cd00bd4,0x1d5,iStack_24);
            break;
          }
          iVar6 = iVar6 + iVar4;
        }
        aod_alarm_cb(iVar3);
      }
      FUN_0c22e2e8(iVar2);
      FUN_0c0f9e48(iVar1);
      if (-1 < iStack_24) {
        return iVar6;
      }
      hostname(param_2);
      if (-1 < iStack_24) {
        return iVar6;
      }
      return iStack_24;
    }
    FUN_0c0f9e48(iVar1);
  }
  piVar5 = (int *)FUN_0c1245bc();
  return -*piVar5;
}


