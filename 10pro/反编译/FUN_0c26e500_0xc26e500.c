// FUN_0c26e500 @ 0xc26e500  (thumb)

undefined4 FUN_0c26e500(int *param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  int iVar9;
  undefined4 uVar10;
  
  pbVar7 = (byte *)*param_1;
  uVar10 = *(undefined4 *)(param_2 + 0x2c0);
  if ((pbVar7 == (byte *)0x0) || (param_3 = (uint)*pbVar7, param_3 == 0)) {
    FUN_0c2747fc(uVar10,0x2cb47f34,param_3,param_4,param_4);
    return 0;
  }
  pbVar8 = *(byte **)(param_2 + 0x78);
  if (pbVar8 != (byte *)0x0) {
    if (*(char *)((int)param_1 + 5) == '\0') {
      pbVar8 = (byte *)0x0;
    }
    else {
      pbVar7 = (byte *)FUN_0c254e04(0x2cb5c644,pbVar8,pbVar7);
      pbVar8 = pbVar7;
      if (pbVar7 == (byte *)0x0) {
        FUN_0c274878(uVar10,0x2cb4f760);
        return 0;
      }
    }
  }
  if ((*(char *)(param_2 + 700) == '\x02') ||
     ((*(char *)(param_2 + 700) == '\0' && (*(char *)((int)param_1 + 5) == '\0')))) {
    iVar1 = aKz(pbVar7,0x2cb2cb7c);
    if (iVar1 != 0) goto LAB_0c26e544;
  }
  else {
    do {
      iVar3 = FUN_0c110a98(pbVar7,0xe,0x1b6);
      if (iVar3 != -1) goto LAB_0c26e588;
      piVar2 = (int *)FUN_0c1245bc();
    } while (*piVar2 == 4);
    if (*(char *)(param_2 + 700) == '\x01') {
      iVar1 = func_0x0c4c85b0(pbVar7);
      iVar6 = report_screen_on_count_power_event(iVar1 + 0xd);
      if (iVar6 == 0) {
        FUN_0c274878(uVar10,0x2cb4f760);
        aod_alarm_cb(pbVar8);
        return 0;
      }
      func_0x0c4c8db0(iVar6,pbVar7,iVar1);
      *(undefined1 *)(iVar6 + iVar1) = 0x2e;
      iVar9 = 1;
      while (((piVar2 = (int *)FUN_0c1245bc(), *piVar2 == 0x11 ||
              (piVar2 = (int *)FUN_0c1245bc(), *piVar2 == 0x15)) && (iVar9 != 100))) {
        wakeup_next_send(iVar6 + iVar1 + 1,0xc,0x2cbbd668,iVar9);
        iVar9 = iVar9 + 1;
        do {
          iVar3 = FUN_0c110a98(iVar6,0xe,0x1b6);
          if (iVar3 != -1) {
            *param_1 = iVar6;
            *(undefined1 *)(param_1 + 1) = 1;
            goto LAB_0c26e588;
          }
          piVar2 = (int *)FUN_0c1245bc();
        } while (*piVar2 == 4);
      }
      *param_1 = iVar6;
      *(undefined1 *)(param_1 + 1) = 1;
    }
  }
LAB_0c26e59c:
  puVar4 = (undefined4 *)FUN_0c1245bc();
  uVar5 = FUN_0c1306fc(*puVar4);
  FUN_0c2747fc(uVar10,0x2cb47f54,pbVar7,uVar5);
  aod_alarm_cb(pbVar8);
  return 0;
LAB_0c26e588:
  iVar1 = FUN_0c12ad1c(iVar3,0x2cb2cb7c);
  if (iVar1 != 0) {
LAB_0c26e544:
    aod_alarm_cb(pbVar8);
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[2] = iVar1;
    *(undefined2 *)((int)param_1 + 6) = 0x101;
    return 1;
  }
  FUN_0c0f9e48(iVar3);
  goto LAB_0c26e59c;
}


