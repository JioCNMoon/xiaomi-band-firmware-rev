// FUN_0c82fcd8 @ 0xc82fcd8  (thumb)

undefined4 FUN_0c82fcd8(undefined4 param_1,undefined4 param_2,undefined4 param_3,code *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint extraout_r1;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int *unaff_r6;
  undefined1 auStack_2e0 [112];
  uint uStack_270;
  undefined4 uStack_1b4;
  undefined1 auStack_180 [4];
  undefined4 uStack_17c;
  undefined1 auStack_178 [40];
  undefined1 auStack_150 [48];
  int *piStack_120;
  
  if (param_4 == (code *)0x0) {
    FUN_0c85475c(3,0x2cc960e0,0x2cca0be4,0x4b7);
    FUN_0c124180(0x2cca0438,0x4b7,0);
  }
  else {
    iVar1 = FUN_0c223080(0,auStack_150,param_2);
    if (iVar1 != 0) {
      FUN_0c21e1b4();
      FUN_0c85475c(3,0x2cca0ca0,0x2cca0be4,0x4bb);
      return 0;
    }
    FUN_0c221d24(auStack_150);
    unaff_r6 = piStack_120;
    if (piStack_120 != (int *)0x0) {
      piStack_120[1] = 5;
      uStack_17c = 1;
      *piStack_120 = (int)auStack_178;
      do {
        iVar1 = FUN_0c223128(0,auStack_150,piStack_120);
        if (iVar1 < 0) {
          FUN_0c1306fc();
          FUN_0c85475c(3,0x2cca0d24,0x2cca0be4,0x4ca);
          FUN_0c221d24(auStack_150);
          FUN_0c2231b0(0,auStack_150,piStack_120);
          FUN_0c221d24(auStack_150);
          return 0;
        }
        if (iVar1 == 0) {
          FUN_0c221d24(auStack_150);
          FUN_0c2231b0(0,auStack_150,piStack_120,0);
          FUN_0c221d24(auStack_150);
          return uStack_17c;
        }
        iVar7 = 0;
        do {
          iVar2 = (*param_4)(*piStack_120 + iVar7 * 8,param_2,param_3,param_1);
          if (iVar2 == 0) {
            uStack_17c = 0;
            break;
          }
          iVar7 = iVar7 + 1;
        } while (iVar1 != iVar7);
        FUN_0c221d24(auStack_150);
      } while( true );
    }
  }
  uVar6 = 0x4c0;
  FUN_0c85475c(3,0x2cc960e0,0x2cca0be4,0x4c0);
  FUN_0c124180(0x2cca0438,0x4c0);
  *(undefined4 *)((extraout_r1 >> 0x10) + 0xc) = 0;
  puVar3 = (undefined4 *)((int)auStack_180 * 0x10000);
  uStack_1b4 = 0;
  if (*(byte *)(puVar3 + 1) - 1 < 2) {
    uVar4 = report_screen_on_count_power_event(0x100);
    uVar5 = report_screen_on_count_power_event(0x100);
    FUN_0c12a8bc(uVar4,0x100,0x2cb5c644,extraout_r1,*puVar3);
    FUN_0c12a8bc(uVar5,0x100,0x2cb5c644,unaff_r6,*puVar3);
    if (*(char *)(puVar3 + 1) == '\x01') {
      uVar8 = 0;
      FUN_0c2234c8(0,auStack_2e0,uVar4);
      FUN_0c221d24(auStack_2e0);
      iVar1 = FUN_0c222e48(0,auStack_2e0,uVar4,1,0,0);
      FUN_0c221d24(auStack_2e0);
      if (iVar1 < 0) {
        FUN_0c85475c(3,0x2cca0da8,0x2cca0d58,0x4f9,0x2cca0d58,uVar4);
        aod_alarm_cb(uVar4);
        aod_alarm_cb(uVar5);
      }
      else {
        iVar7 = FUN_0c222e48(0,auStack_2e0,uVar5,0x26,0x1a4,0);
        FUN_0c221d24(auStack_2e0);
        if (iVar7 < 0) {
          FUN_0c222ba8(0,auStack_2e0,iVar1,0);
          uVar6 = FUN_0c21e1b4(iVar7);
          FUN_0c85475c(3,0x2cca0dd8,0x2cca0d58,0x503,0x2cca0d58,uVar4,iVar7,uVar6);
          aod_alarm_cb(uVar4);
          aod_alarm_cb(uVar5);
        }
        else {
          while( true ) {
            iVar2 = FUN_0c223444(0,auStack_2e0,iVar7,iVar1,uVar8,0,uStack_270 - uVar8,0);
            FUN_0c221d24(auStack_2e0);
            uVar8 = uVar8 + iVar2;
            if (iVar2 == -1) break;
            if (uStack_270 <= uVar8) {
              FUN_0c222ba8(0,auStack_2e0,iVar1);
              FUN_0c221d24(auStack_2e0);
              FUN_0c222ba8(0,auStack_2e0,iVar7);
              FUN_0c221d24(auStack_2e0);
              aod_alarm_cb(uVar4);
              aod_alarm_cb(uVar5);
              return 1;
            }
          }
          FUN_0c222ba8(0,auStack_2e0,iVar1);
          FUN_0c221d24(auStack_2e0);
          FUN_0c222ba8(0,auStack_2e0,iVar7);
          FUN_0c221d24(auStack_2e0);
          uVar6 = FUN_0c21e1b4(iVar7);
          FUN_0c85475c(3,0x2cca0e6c,0x2cca0d58,0x519,0x2cca0d58,iVar7,uVar6);
          aod_alarm_cb(uVar4);
          aod_alarm_cb(uVar5);
        }
      }
    }
    else {
      if (*(char *)(puVar3 + 1) == '\x02') {
        iVar1 = FUN_0c222d10(0,auStack_2e0,uVar5,0x1ff,0);
        FUN_0c221d24(auStack_2e0);
        if (iVar1 != 0) {
          uVar6 = FUN_0c21e1b4(iVar1);
          FUN_0c85475c(3,0x2cca0e0c,0x2cca0d58,0x527,0x2cca0d58,iVar1,uVar6);
          aod_alarm_cb(uVar4);
          aod_alarm_cb(uVar5);
          return 0;
        }
        uVar6 = FUN_0c82fcd8(uVar6,uVar4,uVar5,0xc8efe6d);
        aod_alarm_cb(uVar4);
        aod_alarm_cb(uVar5);
        return uVar6;
      }
      FUN_0c85475c(3,0x2cca0e3c,0x2cca0d58,0x532,0x2cca0d58);
      aod_alarm_cb(uVar4);
      aod_alarm_cb(uVar5);
    }
  }
  else {
    FUN_0c85475c(3,0x2cca0d6c,0x2cca0d58,0x4e7,0x2cca0d58,(uint)*(byte *)(puVar3 + 1),*puVar3);
  }
  return 0;
}


