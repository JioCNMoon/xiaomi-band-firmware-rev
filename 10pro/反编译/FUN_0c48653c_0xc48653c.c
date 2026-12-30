// FUN_0c48653c @ 0xc48653c  (thumb)

undefined4 FUN_0c48653c(int param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 unaff_r5;
  int unaff_r6;
  uint uVar6;
  undefined8 uVar7;
  longlong lVar8;
  
  if (param_2 == (undefined4 *)0x0) {
    FUN_0c124180(0x2cba6938,0x94,0);
  }
  else {
    unaff_r5 = 0x2cba697c;
    uVar7 = FUN_0c110a98(0x2cba697c,0x401);
    unaff_r6 = (int)uVar7;
    if (unaff_r6 < 0) {
      return 0xffffffff;
    }
    lVar8 = FUN_0c110524(unaff_r6,(int)((ulonglong)uVar7 >> 0x20),0,0,2);
    iVar4 = (int)((ulonglong)lVar8 >> 0x20);
    uVar1 = (uint)lVar8;
    if (lVar8 < 0) {
      puVar3 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cba69a4,0x2cba699c,0x2cd23bc0,*puVar3);
      FUN_0c0f9e48(unaff_r6);
      return 0xffffffff;
    }
    if (iVar4 < (int)(uint)(uVar1 < 0x100000)) {
      uVar6 = 0;
      FUN_0c110524(unaff_r6,iVar4,0,0,0);
      iVar2 = report_screen_on_count_power_event(uVar1 + 1);
      if (iVar2 == 0) {
        FUN_0c130d20(3,0x2cba69e4,0x2cba699c,0x2cd23bc0);
        FUN_0c0f9e48(unaff_r6);
        return 0xffffffff;
      }
      if (lVar8 != 0) {
        do {
          iVar5 = FUN_0c11129c(unaff_r6,iVar2 + uVar6,uVar1 - uVar6);
          if (iVar5 < 0) {
            puVar3 = (undefined4 *)FUN_0c1245bc();
            FUN_0c130d20(3,0x2cba69f8,0x2cba699c,0x2cd23bc0,*puVar3);
            FUN_0c0f9e48(unaff_r6);
            aod_alarm_cb(iVar2);
            return 0xffffffff;
          }
          uVar6 = uVar6 + iVar5;
        } while (-iVar4 < (int)(uint)(uVar6 < uVar1));
      }
      *(undefined1 *)(iVar2 + uVar1) = 0;
      FUN_0c0f9e48(unaff_r6);
      iVar4 = FUN_0c175e18(iVar2);
      if (iVar4 == 0) {
        aod_alarm_cb(iVar2);
        return 0xffffffff;
      }
      *param_2 = 0x201117ac;
      FUN_0c1760c8(iVar4,0x2cba6a14);
      iVar5 = FUN_0c1757dc();
      if (iVar5 == 0) {
        uRam201117ac = 0;
      }
      else {
        FUN_0c130ab8(0x201117ac,iVar5,0x20);
      }
      if (param_1 != 0) {
        iVar5 = FUN_0c1760c8(iVar4,param_1);
        if (iVar5 == 0) {
          aod_alarm_cb(iVar2);
          png_set_keep_unknown_chunks(iVar4);
          return 0xffffffff;
        }
        FUN_0c1760c8(iVar5,0x2cba6a20);
        iVar5 = FUN_0c176a50();
        if (iVar5 != 0) {
          iVar5 = 1;
        }
        *(char *)(param_2 + 1) = (char)iVar5;
      }
      png_set_keep_unknown_chunks(iVar4);
      aod_alarm_cb(iVar2);
      return 0;
    }
  }
  FUN_0c130d20(3,0x2cba69c0,0x2cba699c,0x2cd23bc0,unaff_r5);
  FUN_0c0f9e48(unaff_r6);
  return 0xffffffff;
}


