// FUN_0c5fbe58 @ 0xc5fbe58  (thumb)

undefined4 FUN_0c5fbe58(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  undefined8 uVar11;
  longlong lVar12;
  int iStack_7c;
  undefined1 auStack_6c [24];
  undefined4 uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (param_1 == (int *)0x0) {
    FUN_0c130d20(3,0x2cc015b8,0x2cc02000,0x2cd4540c);
  }
  else {
    iVar1 = FUN_0c110a98(0x2cc02010,0x401);
    if (iVar1 < 0) {
      FUN_0c130d20(3,0x2cc01784,0x2cc02000,0x2cd4540c,0x2cc02010);
    }
    else {
      iVar2 = FUN_0c5f9d30(iVar1,auStack_6c,0x2c);
      if (iVar2 < 0x2c) {
        FUN_0c130d20(4,0x2cc01fa0,0x2cc02000,0x2cd4540c);
        FUN_0c0f9e48(iVar1);
      }
      else {
        FUN_0c130d20(6,0x2cc0203c,0x2cc02000,0x2cd4540c,iVar2 / 0x2c);
        FUN_0c131664(0);
        uVar11 = FUN_0c5f9e48();
        iVar2 = (int)((ulonglong)uVar11 >> 0x20);
        uVar3 = (uint)uVar11;
        if (iVar2 < (int)(uint)(uVar3 < 0x7e900)) {
          uVar11 = 0x7e900;
        }
        uVar9 = (uint)uVar11 - 0x7e900;
        iVar10 = (int)((ulonglong)uVar11 >> 0x20) - (uint)((uint)uVar11 < 0x7e900);
        uVar7 = uVar3;
        FUN_0c130d20(6,0x2cc02054,0x2cc02000,0x2cd4540c,uVar9,uVar3);
        iVar4 = async_complete_screen_state_change(0x134,1);
        if (iVar4 == 0) {
          puVar8 = (undefined4 *)FUN_0c1245bc();
          FUN_0c130d20(3,0x2cc02070,0x2cc02000,0x2cd4540c,0x134,*puVar8);
          FUN_0c0f9e48(iVar1);
        }
        else {
          func_0x0c4c8980(&uStack_54,0,0x2c);
          iStack_7c = 0;
          while (iVar5 = FUN_0c11129c(iVar1,&uStack_54,0x2c), iVar5 == 0x2c) {
            lVar12 = womenhealth_event_track_scroll_show_destroy_forcast
                               (uStack_50,0,(int)(char)uStack_4c);
            iVar5 = (int)((ulonglong)lVar12 >> 0x20);
            uVar6 = (uint)lVar12;
            uVar7 = (uint)(char)uStack_4c;
            FUN_0c130d20(4,0x2cc01fe4,0x2cc02000,0x2cd4540c,uVar6,uVar7);
            if (((int)((iVar5 - iVar10) - (uint)(uVar6 < uVar9)) < 0 ==
                 (SBORROW4(iVar5,iVar10) != SBORROW4(iVar5 - iVar10,(uint)(uVar6 < uVar9)))) &&
               ((int)((iVar2 - iVar5) - (uint)(uVar3 < uVar6)) < 0 ==
                (SBORROW4(iVar2,iVar5) != SBORROW4(iVar2 - iVar5,(uint)(uVar3 < uVar6))))) {
              uVar7 = uStack_4c >> 0x10;
              FUN_0c130d20(4,0x2cc0208c,0x2cc02000,0x2cd4540c,uVar6,uVar7);
              lVar12 = lVar12 - CONCAT44(iVar10,uVar9);
              uVar6 = FUN_0c67e758((int)lVar12,(int)((ulonglong)lVar12 >> 0x20),0x15180,0);
              if (uVar6 < 7) {
                puVar8 = (undefined4 *)(uVar6 * 0x2c + iVar4);
                iStack_7c = iStack_7c + 1;
                *puVar8 = uStack_54;
                puVar8[1] = uStack_50;
                puVar8[2] = uStack_4c;
                puVar8[3] = uStack_48;
                puVar8[4] = uStack_44;
                puVar8[5] = uStack_40;
                puVar8[6] = uStack_3c;
                puVar8[7] = uStack_38;
                puVar8[8] = uStack_34;
                puVar8[9] = uStack_30;
                puVar8[10] = uStack_2c;
              }
              else {
                FUN_0c130d20(4,0x2cc020ac,0x2cc02000,0x2cd4540c,uVar6,uVar7);
              }
            }
          }
          FUN_0c0f9e48(iVar1);
          FUN_0c130d20(6,0x2cc020d0,0x2cc02000,0x2cd4540c,iStack_7c,uVar7);
          if (0 < iStack_7c) {
            *param_1 = iVar4;
            return 7;
          }
          aod_alarm_cb(iVar4);
        }
      }
    }
  }
  return 0;
}


