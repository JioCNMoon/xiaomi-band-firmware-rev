// FUN_0c177448 @ 0xc177448  (thumb)

int FUN_0c177448(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  
  iVar1 = FUN_0c110a98(param_1,1);
  if (-1 < iVar1) {
    iVar2 = report_screen_on_count_power_event(0x400);
    if (iVar2 == 0) {
      iVar3 = -0xc;
    }
    else {
      uStack_60 = 0;
      uStack_5c = 0;
      uStack_70 = 0x67452301;
      uStack_6c = 0xefcdab89;
      uStack_68 = 0x98badcfe;
      uStack_64 = 0x10325476;
      while( true ) {
        iVar3 = FUN_0c11129c(iVar1,iVar2,0x400);
        if (iVar3 < 1) break;
        FUN_0c177244(&uStack_70,iVar2,iVar3);
      }
      if (iVar3 != 0) {
        piVar4 = (int *)FUN_0c1245bc();
        iVar3 = -*piVar4;
      }
      FUN_0c177300(param_2,&uStack_70);
      aod_alarm_cb(iVar2);
    }
    FUN_0c0f9e48(iVar1);
    return iVar3;
  }
  piVar4 = (int *)FUN_0c1245bc();
  return -*piVar4;
}


