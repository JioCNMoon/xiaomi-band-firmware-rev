// FUN_0c4866f8 @ 0xc4866f8  (thumb)

undefined4 FUN_0c4866f8(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 unaff_r4;
  int unaff_r6;
  uint uVar6;
  undefined8 uVar7;
  longlong lVar8;
  
  if (param_2 == (undefined4 *)0x0) {
    FUN_0c124180(0x2cba6938,0xce,0);
LAB_0c4868f8:
    iVar1 = FUN_0c176920();
    FUN_0c176148(unaff_r4,param_1,iVar1);
  }
  else {
    iVar1 = FUN_0c135784(0x2cba6a2c,0);
    if ((iVar1 != 0) && (iVar1 = FUN_0c9fe3bc(0x2cba6a2c), iVar1 == 0)) {
      FUN_0c130d20(3,0x2cba6a40,0x2cba699c,0x2cd23b9c);
      return 0xffffffff;
    }
    uVar7 = FUN_0c110a98(0x2cba697c,0x401);
    iVar1 = (int)uVar7;
    if (iVar1 < 0) {
LAB_0c4867b6:
      unaff_r4 = FUN_0c176920();
      unaff_r6 = 0;
    }
    else {
      lVar8 = FUN_0c110524(iVar1,(int)((ulonglong)uVar7 >> 0x20),0,0,2);
      iVar4 = (int)((ulonglong)lVar8 >> 0x20);
      uVar5 = (uint)lVar8;
      if (lVar8 < 0) {
        puVar3 = (undefined4 *)FUN_0c1245bc();
        FUN_0c130d20(3,0x2cba69a4,0x2cba699c,0x2cd23bc0,*puVar3);
        FUN_0c0f9e48(iVar1);
        goto LAB_0c4867b6;
      }
      if ((int)(uint)(uVar5 < 0x100000) <= iVar4) {
        FUN_0c130d20(3,0x2cba69c0,0x2cba699c,0x2cd23bc0,0x2cba697c);
        FUN_0c0f9e48(iVar1);
        goto LAB_0c4867b6;
      }
      uVar6 = 0;
      FUN_0c110524(iVar1,iVar4,0,0,0);
      unaff_r6 = report_screen_on_count_power_event(uVar5 + 1);
      if (unaff_r6 == 0) {
        FUN_0c130d20(3,0x2cba69e4,0x2cba699c,0x2cd23bc0);
        FUN_0c0f9e48(iVar1);
        goto LAB_0c4867b6;
      }
      if (lVar8 != 0) {
        do {
          iVar2 = FUN_0c11129c(iVar1,unaff_r6 + uVar6,uVar5 - uVar6);
          if (iVar2 < 0) {
            puVar3 = (undefined4 *)FUN_0c1245bc();
            FUN_0c130d20(3,0x2cba69f8,0x2cba699c,0x2cd23bc0,*puVar3);
            FUN_0c0f9e48(iVar1);
            aod_alarm_cb(unaff_r6);
            goto LAB_0c4867b6;
          }
          uVar6 = uVar6 + iVar2;
        } while (-iVar4 < (int)(uint)(uVar6 < uVar5));
      }
      *(undefined1 *)(unaff_r6 + uVar5) = 0;
      FUN_0c0f9e48(iVar1);
      unaff_r4 = FUN_0c175e18(unaff_r6);
    }
    FUN_0c176714(unaff_r4,0x2cba6a14);
    FUN_0c176490(unaff_r4,0x2cba6a14,*param_2);
    if (param_1 == 0) goto LAB_0c486806;
    iVar1 = FUN_0c1760c8(unaff_r4,param_1);
    if (iVar1 == 0) goto LAB_0c4868f8;
  }
  iVar4 = FUN_0c1760c8(iVar1,0x2cba6a20);
  if (iVar4 == 0) goto LAB_0c4868e0;
  iVar1 = FUN_0c176a6c();
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cba6a70,0x2cba699c,0x2cd23bac);
  }
  *(uint *)(iVar4 + 0xc) = *(byte *)(param_2 + 1) + 1;
LAB_0c486806:
  while( true ) {
    param_2 = (undefined4 *)FUN_0c175efc(unaff_r4);
    png_set_keep_unknown_chunks(unaff_r4);
    aod_alarm_cb(unaff_r6);
    if (param_2 == (undefined4 *)0x0) {
      FUN_0c130d20(3,0x2cba6a8c,0x2cba699c,0x2cd23bac);
      return 0xffffffff;
    }
    uVar5 = func_0x0c4c85b0(param_2);
    if (uVar5 != 0) break;
    FUN_0c124180(0x2cba6938,0x71,0);
    iVar1 = 0;
LAB_0c4868e0:
    FUN_0c176300(iVar1,0x2cba6a20,*(undefined1 *)(param_2 + 1));
  }
  iVar1 = FUN_0c110a98(0x2cba697c,0x406,0x1b6);
  if (-1 < iVar1) {
    uVar6 = 0;
    do {
      iVar4 = FUN_0c112640(iVar1,uVar6 + (int)param_2,uVar5 - uVar6);
      if (iVar4 < 0) {
        FUN_0c130d20(3,0x2cba6aac,0x2cba699c,0x2cd23b90);
        FUN_0c0f9e48(iVar1);
        goto LAB_0c48686e;
      }
      uVar6 = uVar6 + iVar4;
    } while (uVar6 < uVar5);
    FUN_0c130d20(6,0x2cba6ac4,0x2cba699c,0x2cd23b90,param_2);
    FUN_0c0f9e48(iVar1);
  }
LAB_0c48686e:
  FUN_0c176b20(param_2);
  return 0;
}


