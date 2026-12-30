// FUN_0c7cc988 @ 0xc7cc988  (thumb)

void FUN_0c7cc988(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 extraout_r1;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar6 = *param_1;
  if (iVar6 != 0) {
    iVar1 = FUN_0c7a291c(*(undefined4 *)(iVar6 + 0x6c));
    if (iVar1 != 0) {
      FUN_0c7cb928(3,0x2cc93de0,0x2cc93f50,0x24b);
      FUN_0c7a28f4(*(undefined4 *)(iVar6 + 0x6c));
      FUN_0c7cc84c(iVar6);
      return;
    }
    if (param_2 == 0) {
      iVar1 = *(int *)(iVar6 + 0x40);
      if (iVar1 < 0) {
        if (iVar1 == -0x16) {
          uVar7 = 0xca;
        }
        else {
          uVar7 = 0x12d;
          if (iVar1 != -2) {
            uVar7 = 300;
          }
        }
        uVar2 = FUN_0c21e1b4();
        FUN_0c7cc8b4(iVar6,uVar7,uVar2,0);
        return;
      }
      uVar5 = *(uint *)(iVar6 + 0x68);
      if (uVar5 == 3) {
        piVar3 = (int *)COLUMN();
        iVar1 = charger_chg_proc_plot(*(int *)(iVar6 + 0x44) + 1,0x36);
        func_0x0c4c8db0(iVar1,*(undefined4 *)(iVar6 + 0x50),*(undefined4 *)(iVar6 + 0x44));
        *(undefined1 *)(iVar1 + *(int *)(iVar6 + 0x44)) = 0;
        *piVar3 = iVar1;
        FUN_0c7cc8b4(iVar6,0,0,piVar3);
      }
      else if (uVar5 == 2) {
        uVar7 = app_weather_get_local_icon(*(undefined4 *)(iVar6 + 0x6c));
        ALA_SelectApplet(&uStack_28,uVar7,*(undefined4 *)(iVar6 + 0x50),
                         *(undefined4 *)(iVar6 + 0x44),1);
        piVar3 = (int *)FeatureGetManagerUserData();
        puVar4 = (undefined4 *)charger_chg_proc_plot(8,0x3a);
        *piVar3 = (int)puVar4;
        *puVar4 = uStack_28;
        puVar4[1] = uStack_24;
        FUN_0c7cc8b4(iVar6,0,0,piVar3);
        BleTurningOff(uVar7,extraout_r1,uStack_28,uStack_24);
      }
      else if (uVar5 < 2) {
        FUN_0c7cc8b4(iVar6,0,0,0);
      }
    }
    else {
      if (param_2 == -0x16) {
        uVar7 = 0xca;
      }
      else {
        uVar7 = 0x12d;
        if (param_2 != -2) {
          uVar7 = 300;
        }
      }
      uVar2 = FUN_0c21e1b4(param_2);
      FUN_0c7cc8b4(iVar6,uVar7,uVar2,0);
    }
  }
  return;
}


