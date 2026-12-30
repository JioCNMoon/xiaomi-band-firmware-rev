// FUN_0c6f7428 @ 0xc6f7428  (thumb)

int FUN_0c6f7428(int param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  iVar1 = FUN_0c415ebc();
  iVar2 = iVar1;
  FUN_0c4161f0(0x2cd8e43c,0x2cd8e42b,0x2cd8eff8,0x259,iVar1);
  if (iVar1 == 0) {
    uStack_c = -1;
    iVar1 = report_screen_on_count_power_event(0x102);
    if (iVar1 == 0) {
      FUN_0c4161f0(0x2cd8ece0,0x2cd8e42b,0x2cd8eff8,0x263,iVar2);
      uStack_c = -1;
    }
    else {
      FUN_0c6f5fe8(iVar1,7);
      FUN_0c6f6010(iVar1,7);
      *(undefined1 *)(iVar1 + 2) = 0;
      iVar2 = report_screen_on_count_power_event(0x500);
      uStack_10 = 0;
      uStack_14 = 0;
      do {
        iVar4 = uStack_10 + 1;
        if (uStack_10 == 0) {
          *(undefined1 *)(iVar1 + 4) = 4;
          uStack_18 = 9;
        }
        else {
          FUN_0c6f5fe8(iVar1,0xc0);
          *(undefined1 *)(iVar1 + 4) = 0;
          uStack_18 = 5;
        }
        uVar3 = FUN_0c415fc8(iVar1,uStack_18,iVar2,0x500);
        uVar5 = uVar3;
        FUN_0c4161f0(0x2cd8e540,0x2cd8e42b,0x2cd8eff8,0x27c,uVar3);
        if ((int)uVar3 < 3) goto LAB_0c6f75d2;
        uVar5 = (uint)*(byte *)((uVar3 - 2) + iVar2);
        uVar6 = (uint)*(byte *)((uVar3 - 1) + iVar2);
        FUN_0c4161f0(0x2cd8e57c,0x2cd8e42b,0x2cd8eff8,0x285,uVar5,uVar6);
        if (((*(char *)((uVar3 - 2) + iVar2) == 'a') && (*(char *)((uVar3 - 1) + iVar2) == '\0')) ||
           ((*(char *)((uVar3 - 2) + iVar2) == -0x70 && (*(char *)((uVar3 - 1) + iVar2) == '\0'))))
        {
          FUN_0c4161f0(0x2cd8ed1c,0x2cd8e42b,0x2cd8eff8,0x287,uVar5,uVar6);
          func_0x0c4c8db0(param_1 + uStack_14,iVar2,uVar3 - 2);
          uStack_14 = (uVar3 - 2) + uStack_14;
        }
        uStack_10 = iVar4;
      } while ((*(char *)((uVar3 - 2) + iVar2) != -0x70) || (*(char *)((uVar3 - 1) + iVar2) != '\0')
              );
      FUN_0c4161f0(0x2cd8ed58,0x2cd8e42b,0x2cd8eff8,0x28d,uVar5,uVar6);
      uStack_c = 0;
LAB_0c6f75d2:
      if (uStack_c == 0) {
        uVar5 = uStack_14;
        FUN_0c4161f0(0x2cd8ed94,0x2cd8e42b,0x2cd8eff8,0x294,uStack_14);
        *param_2 = uStack_14;
      }
      FUN_0c4161f0(0x2cd8edd0,0x2cd8e42b,0x2cd8eff8,0x299,uVar5);
      aod_alarm_cb(iVar1);
      aod_alarm_cb(iVar2);
      FUN_0c415f6c();
    }
  }
  else {
    FUN_0c4161f0(0x2cd8e480,0x2cd8e42b,0x2cd8eff8,0x25b,iVar1);
    uStack_c = 0x39;
  }
  return uStack_c;
}


