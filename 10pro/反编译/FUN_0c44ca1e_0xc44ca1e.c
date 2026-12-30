// FUN_0c44ca1e @ 0xc44ca1e  (thumb)

void FUN_0c44ca1e(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 auStack_178 [2];
  undefined1 uStack_170;
  
  func_0x0c4c8980(auStack_178,0,0x150);
  auStack_178[0] = 0x645402;
  iVar6 = param_4;
  FUN_0c130d20(6,0x2cb98a34,0x2cb98d18,0x2cd1f70c,param_4);
  if (param_4 == 0) {
    if (iRam2011018c != 0) {
      if (iRam20110190 != 0) {
        aod_alarm_cb();
      }
      iRam20110190 = 0;
      iRam2011018c = 0;
      FUN_0c981584(0x100005,0,1);
      if (iRam2011018c == 0) {
        FUN_0c9fe9b4(0x2cb98980,0x2cb989d0);
      }
      else {
        FUN_0c9fe7ac(0x2cb98980,0x2cb989d0,iRam20110190,iRam2011018c << 3);
      }
    }
  }
  else {
    iVar1 = report_screen_on_count_power_event(param_4 << 3);
    if (iVar1 == 0) {
      FUN_0c130d20(4,0x2cb98a54,0x2cb98d18,0x2cd1f70c,iVar6);
      goto LAB_0c44ca86;
    }
    iVar6 = 0;
    puVar8 = (undefined4 *)(iVar1 + 4);
    do {
      uVar7 = *(uint *)(param_2 + iVar6 * 8);
      uVar2 = uVar7 >> 0x10;
      iVar3 = (**(code **)(iRam200eb658 + 0x78))();
      iVar4 = func_0x0c4c7a40(iVar3 << 2);
      if (iVar4 == 0) {
        FUN_0c130d20(3,0x2cb987ec,0x2cb98d18,0x2cd1f70c);
        goto LAB_0c44ca86;
      }
      func_0x0c4c8980(iVar4,0,iVar3 << 2);
      (**(code **)(iRam200eb658 + 0x7c))(uVar2,iVar4,iVar3);
      uVar7 = uVar7 & 0xffff;
      uVar5 = *(undefined4 *)(*(int *)(iVar4 + (uVar7 + 0x3fffffff) * 4) + 4);
      puVar8[-1] = uVar5;
      *puVar8 = 0;
      FUN_0c130d20(6,0x2cb98a74,0x2cb98d18,0x2cd1f70c,*(undefined4 *)(param_2 + iVar6 * 8),uVar2,
                   uVar7,uVar5);
      func_0x0c4c7aa8(iVar4);
      iVar6 = iVar6 + 1;
      puVar8 = puVar8 + 2;
    } while (iVar6 != param_4);
    FUN_0c44c934(iVar1,iVar6);
    func_0x0c4c7aa8(iVar1);
  }
  FUN_0c9e5204(auStack_178,0);
LAB_0c44ca86:
  uStack_170 = 3;
  FUN_0c9e5204(auStack_178,0);
  return;
}


