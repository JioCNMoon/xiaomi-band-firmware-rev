// FUN_0c650bcc @ 0xc650bcc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c650bcc(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  bool bVar9;
  undefined4 uStack_40;
  undefined1 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (piRam20126c7c != (int *)0x0) {
    FUN_0c130d20(3,0x2cc15cc4,0x2cb9da58,_FUN_0c650d84);
    return 0;
  }
  piVar3 = piRam200dfb0c;
  piVar6 = (int *)piRam200dfb0c[1];
  if (piRam200dfb0c != (int *)0x200dfb08) {
    do {
      iVar7 = *piVar3;
      *piVar6 = iVar7;
      *(int *)(iVar7 + 4) = piVar3[1];
      aod_alarm_cb();
      bVar9 = piVar6 != (int *)0x200dfb08;
      piVar3 = piVar6;
      piVar6 = (int *)piVar6[1];
    } while (bVar9);
  }
  uVar5 = _FUN_0c650dd0;
  piVar8 = (int *)0x200dfb00;
  piVar2 = (int *)piRam200dfb04[1];
  piVar3 = piRam200dfb04;
  piVar6 = piRam200dfb04;
  while (piVar1 = piVar3, piVar3 = piVar2, piVar1 != (int *)0x200dfb00) {
    iVar7 = FUN_0c64e03c(piVar1 + 2);
    piVar6 = piVar1;
    if (iVar7 == 0) {
      iVar7 = *piVar1;
      *(int *)piVar1[1] = iVar7;
      *(int *)(iVar7 + 4) = piVar1[1];
      aod_alarm_cb(piVar1);
      piVar2 = (int *)piVar3[1];
    }
    else {
      uVar4 = FUN_0c2e8f98(piVar1 + 2);
      FUN_0c130d20(6,0x2cc15ce4,0x2cb9da58,uVar5,uVar4);
      piVar2 = (int *)piVar3[1];
    }
  }
  uStack_40 = 0x10002;
  uStack_3c = 0;
  piRam20126c78 = (int *)report_screen_on_count_power_event(0x88);
  if (piRam20126c78 == (int *)0x0) {
    iVar7 = FUN_0c124180(0x2cc15b88,0x201,0);
  }
  else {
    iVar7 = report_screen_on_count_power_event(0x88);
    piVar8 = (int *)0x20126c74;
    iRam20126c74 = iVar7;
    if (iVar7 != 0) {
      if (param_1 == 0) {
        param_1 = 15000;
      }
      else {
        param_1 = param_1 * 1000;
      }
      uVar5 = FUN_0c641480();
      FUN_0c223994(uVar5,piRam20126c78);
      FUN_0c223b84(piRam20126c78,0xc7109c5,param_1,0,0,0);
      uVar5 = FUN_0c641480();
      FUN_0c223994(uVar5,iRam20126c74);
      FUN_0c223b84(iRam20126c74,0xc7109a9,1000,0,1000,0);
      uVar5 = FUN_0c64b180();
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_30 = 0xfc52fe95;
      uStack_2c = 1;
      piVar6 = (int *)FUN_0c2f1374(uVar5,&uStack_40,&uStack_38,0x200dfaf0);
      piRam20126c7c = piVar6;
      if (piVar6 != (int *)0x0) {
        FUN_0c130d20(6,0x2cb86680,0x2cb9da58,_FUN_0c650d84);
        FUN_0c6506a8();
        return 0;
      }
      goto LAB_0c650d38;
    }
  }
  FUN_0c124180(0x2cc15b88,0x203,iVar7);
LAB_0c650d38:
  FUN_0c130d20(3,0x2cc15d00,0x2cb9da58,_FUN_0c650d84);
  FUN_0c648a98(0x2cc15d1c,piVar6);
  if (piRam20126c78 != (int *)0x0) {
    FUN_0c21b874(piRam20126c78,0xc710599);
    piRam20126c78 = piVar6;
  }
  if (*piVar8 != 0) {
    FUN_0c21b874(*piVar8,0xc710599);
    *piVar8 = 0;
  }
  if (piRam20126c7c != (int *)0x0) {
    uVar5 = FUN_0c64b180();
    FUN_0c2f140c(uVar5,piRam20126c7c);
    piRam20126c7c = (int *)0x0;
  }
  return 0xffffffff;
}


