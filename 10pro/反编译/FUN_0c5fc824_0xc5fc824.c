// FUN_0c5fc824 @ 0xc5fc824  (thumb)

int FUN_0c5fc824(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined8 uVar11;
  longlong lVar12;
  uint uVar13;
  undefined8 uVar14;
  longlong lVar15;
  int iStack_64;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (param_1 == (int *)0x0) {
    FUN_0c130d20(3,0x2cc015b8,0x2cc02290,0x2cd45510);
  }
  else {
    iVar1 = FUN_0c110a98(0x2cc0235c,0x401);
    if (iVar1 != -1) {
      uStack_3c = 0;
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_50 = 0;
      uStack_4c = 0;
      uStack_48 = 0;
      uStack_44 = 0;
      uStack_40 = 0;
      uStack_54 = 0;
      uStack_2c = 0;
      iVar2 = FUN_0c11129c(iVar1,&uStack_40,0x18);
      if (iVar2 == 0x18) {
        FUN_0c131664(0);
        uVar11 = FUN_0c5f9e48();
        uVar6 = (uint)((ulonglong)uVar11 >> 0x20);
        uVar3 = (uint)uVar11;
        uVar14 = uVar11;
        if (uVar6 == 0 && (0x263b7f < uVar3) <= uVar6) {
          uVar14 = 0x263b80;
        }
        uVar8 = (uint)uVar14 - 0x263b80;
        uVar9 = (int)((ulonglong)uVar14 >> 0x20) - (uint)((uint)uVar14 < 0x263b80);
        iVar2 = async_complete_screen_state_change(0x1e,0x14,uVar6 - (0x263b7f >= uVar3));
        if (iVar2 == 0) {
          FUN_0c130d20(3,0x2cc01678,0x2cc02290,0x2cd45510);
          iStack_64 = -1;
        }
        else {
          iStack_64 = 0;
          while (iVar4 = FUN_0c11129c(iVar1,&uStack_54), iVar4 == 0x14) {
            lVar12 = womenhealth_event_track_scroll_show_destroy_forcast
                               (uStack_50,0,(int)(char)uStack_4c);
            uVar5 = (uint)((ulonglong)lVar12 >> 0x20);
            uVar7 = uStack_4c >> 8 & 0xff;
            uVar13 = uVar9;
            uVar14 = uVar11;
            lVar15 = lVar12;
            FUN_0c130d20(6,0x2cc023c0,0x2cc02290,0x2cd45510,uVar8,uVar9,uVar11,lVar12,uVar7);
            if (((uVar9 < uVar5 || uVar5 - uVar9 < (uint)(uVar8 <= (uint)lVar12)) &&
                (uVar5 < uVar6 || uVar6 - uVar5 < (uint)((uint)lVar12 <= uVar3))) &&
               (uStack_4c._1_1_ != '\0')) {
              lVar12 = lVar12 - CONCAT44(uVar9,uVar8);
              uVar5 = FUN_0c67e7f8((int)lVar12,(int)((ulonglong)lVar12 >> 0x20),0x15180,0);
              if (uVar5 < 0x1e) {
                puVar10 = (undefined4 *)(iVar2 + uVar5 * 0x14);
                *puVar10 = uStack_54;
                puVar10[1] = uStack_50;
                puVar10[2] = uStack_4c;
                puVar10[3] = uStack_48;
                puVar10[4] = uStack_44;
                FUN_0c130d20(4,0x2cc02428,0x2cc02290,0x2cd45510,uVar5,uStack_4c >> 0x10 & 0xff,
                             uVar14,lVar15,uVar7);
                iStack_64 = iStack_64 + 1;
              }
              else {
                FUN_0c130d20(4,0x2cc02408,0x2cc02290,0x2cd45510,uVar5,uVar13,uVar14,lVar15,uVar7);
              }
            }
          }
          FUN_0c130d20(6,0x2cc02440,0x2cc02290,0x2cd45510,iStack_64);
          if (iStack_64 < 1) {
            aod_alarm_cb(iVar2);
          }
          else {
            iStack_64 = 0x1e;
            *param_1 = iVar2;
          }
        }
      }
      else {
        FUN_0c130d20(3,0x2cc023a4,0x2cc02290,0x2cd45510);
        iStack_64 = 0;
      }
      FUN_0c0f9e48(iVar1);
      return iStack_64;
    }
    FUN_0c130d20(3,0x2cc0238c,0x2cc02290,0x2cd45510);
  }
  return -1;
}


