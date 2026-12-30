// FUN_0c9bc268 @ 0xc9bc268  (thumb)

undefined4 FUN_0c9bc268(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined1 auStack_220 [256];
  undefined1 auStack_120 [260];
  
  puVar6 = auStack_220;
  func_0x0ca00c08(puVar6,0,0x100);
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2ccaece8,0x2cb8991c,0x2cdbc1b0);
    return 0xffffffff;
  }
  iVar2 = *(int *)(iRam2013fe6c + 0x74);
  iVar4 = iRam2013fe6c + 0x70;
  do {
    if (iVar4 == iVar2) {
      uVar5 = 3;
LAB_0c9bc37a:
      FUN_0c130d20(3,0x2ccaef30,0x2cb8991c,0x2cdbc1b0,uVar5);
      return 0xffffffff;
    }
    iVar1 = func_0x0ca00a48(iVar2 + 8,param_1);
    if (iVar1 == 0) {
      uVar5 = (uint)*(byte *)(iVar2 + 0x88);
      if (2 < uVar5) goto LAB_0c9bc37a;
      FUN_0c12a8bc(puVar6,0x100,0x2ccae458,*(undefined4 *)(uVar5 * 4 + 0x2013fe4c),param_1,0x2ccaec68);
      binary_parse_get_animation(puVar6);
      func_0x0ca00c08(auStack_120,0);
      FUN_0c12a8bc(auStack_120,0x100,0x2ccae458,*(undefined4 *)(uVar5 * 4 + 0x2013fe4c),param_1,0x2ccaec68);
      iVar2 = FUN_0c9fe3bc(auStack_120);
      if (iVar2 == 0) {
        FUN_0c130d20(3,0x2ccae678,0x2cb8991c,0x2cdbc88c,auStack_120);
      }
      FUN_0c130d20(6,0x2ccaff20,0x2cb8991c,0x2cdbc1b0,puVar6);
      iVar2 = FUN_0c9b8a34(param_1);
      if (iVar2 == 0) {
        FUN_0c130d20(3,0x2cbca38c,0x2cb8991c,0x2cdbc1b0,puVar6);
        return 0xffffffff;
      }
      iVar4 = *(int *)(iVar2 + 0x20);
      uVar5 = *(uint *)(iVar2 + 0x24);
      if (uVar5 == 0) goto LAB_0c9bc342;
      uVar3 = 0;
      break;
    }
    iVar2 = *(int *)(iVar2 + 4);
  } while( true );
LAB_0c9bc328:
  if (*(int *)(iVar4 + uVar3 * 4) != 0) {
    aod_alarm_cb();
    *(undefined4 *)(*(int *)(iVar2 + 0x20) + uVar3 * 4) = 0;
    uVar5 = *(uint *)(iVar2 + 0x24);
    uVar3 = uVar3 + 1;
    iVar4 = *(int *)(iVar2 + 0x20);
    if (uVar5 <= uVar3) goto LAB_0c9bc342;
    goto LAB_0c9bc328;
  }
  uVar3 = uVar3 + 1;
  if (uVar5 <= uVar3) {
LAB_0c9bc342:
    if (iVar4 != 0) {
      aod_alarm_cb(iVar4);
      *(undefined4 *)(iVar2 + 0x20) = 0;
    }
    *(undefined4 *)(iVar2 + 0x24) = 0;
    iVar4 = FUN_0c9b9200(param_1,iVar2);
    if (iVar4 < 0) {
      FUN_0c9b77fc(iVar2);
      FUN_0c130d20(3,0x2ccaff40,0x2cb8991c,0x2cdbc1b0);
      return 0xffffffff;
    }
    FUN_0c9b77fc(iVar2);
    return 0;
  }
  goto LAB_0c9bc328;
}


