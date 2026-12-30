// FUN_0c65132c @ 0xc65132c  (thumb)

void FUN_0c65132c(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 auStack_48 [16];
  undefined2 uStack_38;
  int iStack_34;
  
  if (param_2 == 0) goto LAB_0c651338;
  FUN_0c130d20(6,0x2cc15edc,0x2cb9da58,0x2cd4b6d0);
  if (cRam20126c8b != '\0') {
    return;
  }
  cRam20126c8b = '\x01';
  iRam200dfb1c = FUN_0c110a98(0x2cc15f00,0x403);
  if (iRam200dfb1c < 0) {
    piVar5 = (int *)FUN_0c1245bc();
    puVar7 = (undefined1 *)*piVar5;
    puVar6 = puVar7;
    FUN_0c130d20(3,0x2cc15f0c,0x2cb9da58,0x2cd4b6ac,puVar7);
LAB_0c6514c2:
    if (0 < (int)puVar7) {
      FUN_0c130d20(3,0x2cc15f78,0x2cb9da58,0x2cd4b6d0,puVar6);
      goto LAB_0c651338;
    }
  }
  else {
    func_0x0c4c8980(auStack_48,0,0x28);
    iStack_34 = 0x81;
    FUN_0c130ab8(auStack_48,0x2cb3f1a4,0x10);
    iVar1 = FUN_0c1101a4(iRam200dfb1c,0x728,auStack_48);
    if (iVar1 < 0) {
      piVar5 = (int *)FUN_0c1245bc();
      puVar7 = (undefined1 *)*piVar5;
      puVar6 = puVar7;
      FUN_0c130d20(3,0x2cc15f34,0x2cb9da58,0x2cd4b6ac,puVar7);
      FUN_0c0f9e48(iRam200dfb1c);
      goto LAB_0c6514c2;
    }
    uRam20126c88 = 1;
    if (cRam20126c8a != '\0') {
      if (cRam20126c89 == '\0') {
        FUN_0c177504(0x2cb3f1a4);
      }
      cRam20126c89 = '\x01';
      FUN_0c130d20(6,0x2cc15e84,0x2cb9da58,0x2cd4b69c,0x2cb3f1a4,0x2cb4e02c);
    }
    puVar6 = auStack_48;
    FUN_0c130d20(6,0x2cc15f5c,0x2cb9da58,0x2cd4b6ac,auStack_48);
  }
  uRam200dfb18 = SUB42(param_1,0);
  func_0x0c4c8980(auStack_48,0,0x28);
  iVar1 = FUN_0c10ad34(2,2,0);
  if (iVar1 < 0) {
    puVar6 = (undefined1 *)-iVar1;
    FUN_0c130d20(3,0x2cc15f90,0x2cb9da58,0x2cd4b684,puVar6);
    iRam200dfb20 = -1;
  }
  else {
    FUN_0c130ab8(auStack_48,0x2cb3f1a4,0x10);
    uStack_38 = FUN_0c128d90(auStack_48);
    iVar2 = FUN_0c1101a4(iVar1,0x709,auStack_48);
    if (iVar2 < 0) {
      piVar5 = (int *)FUN_0c1245bc();
      puVar6 = (undefined1 *)*piVar5;
      FUN_0c130d20(3,0x2cc15fb0,0x2cb9da58,0x2cd4b684,puVar6);
      FUN_0c0f9e48(iVar1);
      iRam200dfb20 = -1;
    }
    else {
      FUN_0c0f9e48(iVar1);
      iRam200dfb20 = iStack_34;
      if (-1 < iStack_34) {
        iRam200dfb28 = report_screen_on_count_power_event();
        iVar1 = iRam200dfb1c;
        if (iRam200dfb28 == 0) {
          puVar3 = (undefined4 *)FUN_0c124180(0x2cc15ffc,0x11f,0);
LAB_0c651556:
          iVar1 = FUN_0c124180(0x2cc15ffc,0xa7,puVar3);
LAB_0c651560:
          FUN_0c130d20(3,0x2cc16054,0x2cb9da58,0x2cd4b670,iVar1);
          aod_alarm_cb(param_1);
        }
        else {
          puVar3 = (undefined4 *)report_screen_on_count_power_event(0x8c);
          param_1 = puVar3;
          if (puVar3 == (undefined4 *)0x0) goto LAB_0c651556;
          *puVar3 = 0;
          uVar4 = FUN_0c641480();
          iVar1 = FUN_0c21c750(uVar4,puVar3,iVar1);
          if (-1 < iVar1) {
            iVar1 = FUN_0c21c8b8(puVar3,5,&UNK_0c7112b1);
            if (-1 < iVar1) {
              puRam200dfb24 = puVar3;
              return;
            }
            goto LAB_0c651560;
          }
          FUN_0c130d20(3,0x2cc16030,0x2cb9da58,0x2cd4b670,iVar1);
          aod_alarm_cb(puVar3);
        }
        puRam200dfb24 = (undefined4 *)0x0;
        FUN_0c130d20(3,0x2cc16078,0x2cb9da58,0x2cd4b6d0,iVar1);
        goto LAB_0c651338;
      }
    }
  }
  FUN_0c130d20(3,0x2cc15fd8,0x2cb9da58,0x2cd4b6d0,puVar6);
LAB_0c651338:
  if (cRam20126c8b == '\0') {
    return;
  }
  FUN_0c130d20(6,0x2cc16094,0x2cb9da58,0x2cd4b6d0);
  FUN_0c6511e8();
  return;
}


