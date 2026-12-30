// FUN_0c9b85e8 @ 0xc9b85e8  (thumb)

undefined4 FUN_0c9b85e8(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 auStack_120 [260];
  
  if (param_1 == 0) {
    return 0xffffffff;
  }
  uVar1 = report_screen_on_count_power_event(0x100);
  iVar6 = param_1 + 0x40;
  FUN_0c12a8bc(uVar1,0x100,0x2ccae458,*(undefined4 *)(param_2 * 4 + 0x2013fe4c),iVar6,0x2ccae66c);
  iVar2 = FUN_0c9fe3bc(uVar1);
  if (iVar2 == 0) {
    FUN_0c130d20(3,0x2ccae678,0x2cb8991c,0x2cdbc6e4,uVar1);
    uVar5 = 0xffffffff;
  }
  else {
    if ((int)((uint)*(byte *)(param_1 + 0x94) << 0x1e) < 0) {
      func_0x0ca00c08(auStack_120,0,0x100);
      FUN_0c12a8bc(auStack_120,0x100,0x2ccae458,*(undefined4 *)(param_2 * 4 + 0x2013fe4c),iVar6,0x2ccaec68);
      iVar2 = FUN_0c9fe3bc(auStack_120);
      if (iVar2 == 0) {
        FUN_0c130d20(3,0x2ccae678,0x2cb8991c,0x2cdbc88c,auStack_120);
        puVar3 = (undefined4 *)FUN_0c1245bc();
        FUN_0c130d20(3,0x2ccaec70,0x2cb8991c,0x2cdbc6e4,*puVar3);
        uVar5 = 0xfffffffe;
        goto LAB_0c9b8642;
      }
    }
    uVar4 = (uint)*(byte *)(param_1 + 0x95);
    if ((int)(uVar4 << 0x1b) < 0) {
      func_0x0ca00c08(auStack_120,0,0x100);
      FUN_0c12a8bc(auStack_120,0x100,0x2ccae458,*(undefined4 *)(param_2 * 4 + 0x2013fe4c),iVar6,0x2ccae560);
      iVar2 = FUN_0c9fe3bc(auStack_120);
      if (iVar2 == 0) {
        FUN_0c130d20(3,0x2ccae678,0x2cb8991c,0x2cdbc878,auStack_120);
        puVar3 = (undefined4 *)FUN_0c1245bc();
        FUN_0c130d20(3,0x2ccaec94,0x2cb8991c,0x2cdbc6e4,*puVar3);
        uVar5 = 0xfffffffd;
        goto LAB_0c9b8642;
      }
      uVar4 = (uint)*(byte *)(param_1 + 0x95);
    }
    if ((int)(uVar4 << 0x1d) < 0) {
      func_0x0ca00c08(auStack_120,0,0x100);
      FUN_0c12a8bc(auStack_120,0x100,0x2ccae458,*(undefined4 *)(param_2 * 4 + 0x2013fe4c),iVar6,0x2ccaecb8);
      iVar2 = FUN_0c9fe3bc(auStack_120);
      if (iVar2 == 0) {
        FUN_0c130d20(3,0x2ccae678,0x2cb8991c,0x2cdbc6d0,auStack_120);
        puVar3 = (undefined4 *)FUN_0c1245bc();
        FUN_0c130d20(3,0x2ccaecc4,0x2cb8991c,0x2cdbc6e4,*puVar3);
        uVar5 = 0xfffffffc;
        goto LAB_0c9b8642;
      }
    }
    uVar5 = 0;
  }
LAB_0c9b8642:
  aod_alarm_cb(uVar1);
  return uVar5;
}


