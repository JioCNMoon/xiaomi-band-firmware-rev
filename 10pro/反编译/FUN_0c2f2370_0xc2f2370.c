// FUN_0c2f2370 @ 0xc2f2370  (thumb)

int FUN_0c2f2370(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  
  iVar1 = FUN_0c2214e8(*(undefined4 *)(param_1 + 0x40),param_1 + 0x44,&UNK_0c3b2155);
  if (iVar1 == 0) {
    iVar1 = FUN_0c3042a4(7);
    if (iVar1 != 0) {
      FUN_0c130d20(7,0x2cb534fc,0x2ccfea50,*(undefined4 *)(param_1 + 0x40),param_1 + 0x44);
    }
    piVar2 = (int *)FUN_0c21e814();
    iVar1 = *piVar2;
    puVar3 = (undefined4 *)report_screen_on_count_power_event(0x10);
    if (puVar3 == (undefined4 *)0x0) {
      uVar8 = 0xc2f244d;
      uVar5 = FUN_0c124180(0x2cb53438,0x1ca,0);
      uVar7 = (uint)&stack0xffffffe8 >> 0x10;
      piVar2 = (int *)FUN_0c21e814(uVar5,0x55,0x99,uVar7,uVar7,param_1 + 0x204,0x24,iVar1,&stack0xffffffe8,
                          uVar8);
      if (*piVar2 != 0) {
        return -1;
      }
      iVar1 = async_complete_screen_state_change(1,0x114);
      if (iVar1 == 0) {
        iVar4 = -0xc;
      }
      else {
        *(int **)(iVar1 + 0x40) = piVar2;
        *piVar2 = iVar1;
        *(undefined1 *)(iVar1 + 0xec) = 0;
        iVar4 = FUN_0c21cccc(iVar1 + 0xb8);
        if (iVar4 == 0) {
          *(int *)(iVar1 + 0xf0) = iVar1 + 0xf0;
          *(int *)(iVar1 + 0xf4) = iVar1 + 0xf0;
          *(int *)(iVar1 + 0xf8) = iVar1 + 0xf8;
          *(int *)(iVar1 + 0xfc) = iVar1 + 0xf8;
          *(int *)(iVar1 + 0x108) = iVar1 + 0x108;
          *(int *)(iVar1 + 0x10c) = iVar1 + 0x108;
          return 0;
        }
        iVar6 = FUN_0c3042a4(3);
        if (iVar6 != 0) {
          FUN_0c130d20(3,0x2cb53548,0x2ccfea7c,iVar4);
        }
      }
      FUN_0c21e860(piVar2);
      aod_alarm_cb(iVar1);
      return iVar4;
    }
    puVar3[2] = &UNK_0c3b2299;
    puVar3[3] = param_1;
    fusion_center_page_control_next(iVar1 + 0xb8);
    *puVar3 = *(undefined4 *)(iVar1 + 0xf0);
    puVar3[1] = (undefined4 *)(iVar1 + 0xf0);
    *(undefined4 **)(*(int *)(iVar1 + 0xf0) + 4) = puVar3;
    *(undefined4 **)(iVar1 + 0xf0) = puVar3;
    FUN_0c21cdc4(iVar1 + 0xb8);
    FUN_0c2215a4(iVar1 + 0x44);
    FUN_0c21b9a4(*(undefined4 *)(param_1 + 0x40),0);
    *(undefined1 *)(param_1 + 0xec) = 0;
    FUN_0c21e860(*(undefined4 *)(param_1 + 0x40));
    iVar1 = FUN_0c3042a4(7);
    if (iVar1 != 0) {
      FUN_0c130d20(7,0x2cb53524,param_1,0x2ccfea50);
    }
    iVar4 = FUN_0c21ced0(param_1 + 0xe0);
  }
  else {
    iVar4 = FUN_0c3042a4(3);
    if (iVar4 != 0) {
      iVar1 = FUN_0c130d20(3,0x2cb534d0,0x2ccfea50,iVar1);
      return iVar1;
    }
  }
  return iVar4;
}


