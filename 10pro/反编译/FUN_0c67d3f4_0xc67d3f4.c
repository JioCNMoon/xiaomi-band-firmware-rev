// FUN_0c67d3f4 @ 0xc67d3f4  (thumb)

undefined4 FUN_0c67d3f4(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  int iStack_a4;
  uint uStack_a0;
  int iStack_9c;
  undefined *puStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  int iStack_80;
  undefined4 uStack_7c;
  int iStack_78;
  undefined1 auStack_68 [68];
  
  cRam20128ef6 = '\0';
  uStack_88 = 2;
  puStack_94 = &UNK_0c73d0f9;
  uStack_a0 = 0;
  iStack_9c = 0;
  uStack_90 = 0;
  uStack_8c = 0;
  iStack_a4 = 0;
  iRam20128efc = 0;
  uStack_84 = 0;
  iRam20128ef8 = 0;
  cRam20128ef7 = '\0';
  uRam200e0c14 = param_4;
  FUN_0c12a4b0(&uStack_90);
  iVar4 = FUN_0c1478b4(10,&puStack_94,0);
  if ((iVar4 != 0) || (iVar4 = FUN_0c1478b4(0xc,&puStack_94,0), iVar4 != 0)) goto LAB_0c67d450;
  uRam200e0c14 = FUN_0c1493ec();
  iVar4 = FUN_0c110a98(0x2cb25348,0x441);
  if (iVar4 < 0) {
    puVar7 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cc1e5fc,0x2cb25348,iVar4,*puVar7);
    goto LAB_0c67d450;
  }
  while (iVar5 = FUN_0c135784(0x2cb5ad7c,0), iVar5 < 0) {
    FUN_0c135c14(3);
    puVar7 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cc1e620,0x2cb5ad7c,*puVar7);
  }
  iVar5 = FUN_0c135784(0x2cb60edc,0);
  if ((((iVar5 < 0) && (iVar5 = FUN_0c1105e8(0x2cb60edc,0x1ff), iVar5 < 0)) ||
      ((iVar5 = FUN_0c135784(0x2cb60edc,0), iVar5 < 0 &&
       (iVar5 = FUN_0c1105e8(0x2cb60edc,0x1ff), iVar5 < 0)))) ||
     ((iVar5 = FUN_0c135784(0x2cb60edc,0), iVar5 < 0 &&
      (iVar5 = FUN_0c1105e8(0x2cb60edc,0x1ff), iVar5 < 0)))) {
    puVar7 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cc1e638,0x2cb60edc,*puVar7);
  }
  else {
    if (param_1 == 2) {
      uVar8 = *(undefined4 *)(param_2 + 4);
      iVar5 = func_0x0c4c9518(uVar8,0x2cc1e650);
      if (iVar5 == 0) {
        FUN_0c67d28c(iVar4,&iStack_a4);
        uRam200e0c14 = 0xffffffff;
        if (iRam20128efc != 0) {
          aod_alarm_cb();
          iRam20128efc = 0;
        }
        goto LAB_0c67d786;
      }
      iVar5 = func_0x0c4c9518(uVar8,0x2cc1e664);
      if (((iVar5 == 0) && (FUN_0c67d28c(iVar4,&iStack_a4), iRam20128efc != 0)) &&
         (iVar5 = iStack_a4, iStack_a4 == 0)) {
        aod_alarm_cb();
        iRam20128efc = iVar5;
      }
    }
    iRam20128ef8 = report_screen_on_count_power_event(0x1000);
    if (iRam20128ef8 != 0) {
      uVar9 = FUN_0c110a98(0x2cc1e678,0x616,0x1a4);
      iVar5 = (int)uVar9;
      if (iVar5 < 0) {
        puVar7 = (undefined4 *)FUN_0c1245bc();
        FUN_0c130d20(3,0x2cc1e694,0x2cc1e678,iVar5,*puVar7);
      }
      else {
        iRam20128f00 = FUN_0c110524(iVar5,(int)((ulonglong)uVar9 >> 0x20),0,0,2);
        iVar6 = iStack_a4;
        uStack_7c = 1;
        cVar2 = cRam20128ef7;
        iStack_80 = iVar4;
        cVar3 = cRam20128ef7;
        if ((iStack_a4 != 0) && (iRam20128efc != 0)) {
          FUN_0c112640(iVar5,0x2cc1e6b0,0x10);
          iVar6 = FUN_0c112640(iVar5,iRam20128efc,iVar6);
          iStack_a4 = iVar6;
          FUN_0c112640(iVar5,0x2cc1e6c4,0xe);
          FUN_0c112a7c(iVar5);
          if (iVar6 < 0) {
            FUN_0c0f9e48(iVar5);
            puVar7 = (undefined4 *)FUN_0c1245bc();
            FUN_0c130d20(3,0x2cc1e6d4,iVar6,*puVar7);
            goto LAB_0c67d77c;
          }
          iRam20128f00 = iVar6 + iRam20128f00;
          aod_alarm_cb(iRam20128efc);
          iRam20128efc = 0;
          cVar2 = cRam20128ef7;
          cVar3 = cRam20128ef7;
        }
        while (cRam20128ef7 = cVar3, cVar3 = cRam20128ef7, cVar2 == '\0') {
          if (cRam20128ef6 != '\0') {
            cRam20128ef6 = cRam20128ef7;
            cRam20128ef7 = cVar2;
            while (iVar6 = FUN_0c11129c(iVar4,iRam20128ef8,0x1000), 0 < iVar6) {
              iVar6 = FUN_0c112640(iVar5,iRam20128ef8);
              iStack_a4 = iVar6;
              if (iVar6 < 0) {
                FUN_0c0f9e48(iVar5);
                puVar7 = (undefined4 *)FUN_0c1245bc();
                FUN_0c130d20(3,0x2cc1e6ec,iVar6,*puVar7);
                goto LAB_0c67d77c;
              }
              iRam20128f00 = iRam20128f00 + iVar6;
            }
            FUN_0c112a7c();
            cVar2 = cRam20128ef7;
          }
          cRam20128ef7 = cVar2;
          iVar6 = FUN_0c110d1c(&iStack_80,1,0xffffffff);
          cVar2 = cRam20128ef7;
          if ((-1 < iVar6) && (iStack_78 << 0x1f < 0)) {
            while (iVar6 = FUN_0c11129c(iVar4,iRam20128ef8,0x1000), 0 < iVar6) {
              iVar6 = FUN_0c112640(iVar5,iRam20128ef8);
              iStack_a4 = iVar6;
              if (iVar6 < 0) {
                FUN_0c0f9e48(iVar5);
                puVar7 = (undefined4 *)FUN_0c1245bc();
                FUN_0c130d20(3,0x2cc1e704,iVar6,*puVar7);
                goto LAB_0c67d77c;
              }
              iRam20128f00 = iRam20128f00 + iVar6;
            }
            FUN_0c112a7c();
            cVar2 = cRam20128ef7;
            if (2000000 < iRam20128f00) {
              FUN_0c0f9e48(iVar5);
              do {
                iVar5 = FUN_0c67d130(0x2cb60edc,0x2cc1e758,iRam20128ef8,0x1000,&uStack_a0,0x14);
                if (iVar5 < 0x14) break;
                hostname(iRam20128ef8);
              } while (iVar5 != 0x14);
              iVar5 = iStack_9c;
              uVar1 = uStack_a0;
              func_0x0c4c8980(auStack_68,0,0x40);
              FUN_0c180398(0x2cc1e71c);
              iVar6 = FUN_0c135784(0x2cc1e740,0);
              if (iVar6 == 0) {
                FUN_0c12a83c(auStack_68,0x2cc1e75c,uVar1 + 1,iVar5 + (uint)(0xfffffffe < uVar1));
                FUN_0c1112e8(0x2cc1e740,auStack_68);
              }
              uVar9 = FUN_0c110a98(0x2cc1e678,0x616,0x1a4);
              iVar5 = (int)uVar9;
              if (iVar5 < 0) {
                puVar7 = (undefined4 *)FUN_0c1245bc();
                FUN_0c130d20(3,0x2cc1e778,0x2cc1e678,iVar5,*puVar7);
                goto LAB_0c67d77c;
              }
              iRam20128f00 = FUN_0c110524(iVar5,(int)((ulonglong)uVar9 >> 0x20),0,0,2);
              cVar2 = cRam20128ef7;
            }
          }
        }
        while (cRam20128ef7 = cVar2, iVar6 = FUN_0c11129c(iVar4,iRam20128ef8,0x1000), 0 < iVar6) {
          iStack_a4 = FUN_0c112640(iVar5,iRam20128ef8);
          if (iStack_a4 < 0) {
            FUN_0c0f9e48(iVar5);
            goto LAB_0c67d77c;
          }
          iRam20128f00 = iRam20128f00 + iStack_a4;
          cVar2 = cRam20128ef7;
        }
        FUN_0c112a7c();
        FUN_0c0f9e48(iVar5);
      }
LAB_0c67d77c:
      aod_alarm_cb(iRam20128ef8);
      iRam20128ef8 = 0;
    }
  }
LAB_0c67d786:
  FUN_0c0f9e48(iVar4);
LAB_0c67d450:
  if (iRam20128efc != 0) {
    aod_alarm_cb();
    iRam20128efc = 0;
  }
  uRam200e0c14 = 0xffffffff;
  FUN_0c130d20(4,0x2cc1e794);
  return 1;
}


