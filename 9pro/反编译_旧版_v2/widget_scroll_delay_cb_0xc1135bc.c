// widget_scroll_delay_cb @ 0xc1135bc  (thumb)

void widget_scroll_delay_cb(char *param_1,uint param_2,undefined1 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  char *pcVar10;
  undefined4 auStack_130 [4];
  char cStack_120;
  undefined1 uStack_11f;
  byte bStack_11e;
  undefined2 uStack_11c;
  undefined1 auStack_11a [2];
  char *pcStack_118;
  
  iVar6 = 0x200bc1f8;
  if (cRam200bc562 != '\0') {
    uStack_11c = (undefined2)param_2;
    if (cRam200bc562 != '\x02') {
      if (cRam200bc562 != '\x01') {
        return;
      }
      uVar8 = (uint)bRam200bc563;
      if ((uVar8 != 0x10) && (1 < uVar8 - 0x12)) {
        return;
      }
      uStack_11f = *param_3;
      puVar5 = (undefined4 *)0x2c64e045;
      bStack_11e = bRam200bc563;
      puVar7 = auStack_130;
      pcStack_118 = param_1;
      do {
        uVar4 = *puVar5;
        uVar2 = puVar5[1];
        puVar5 = puVar5 + 2;
        *puVar7 = uVar4;
        puVar7[1] = uVar2;
        puVar7 = puVar7 + 2;
      } while (puVar5 != (undefined4 *)0x2c64e055);
      if ((uVar8 == 0x12) && (*param_1 == -0x7f)) {
        uVar8 = (uint)(byte)param_1[1];
        param_1 = param_1 + 2;
        iVar6 = func_0x0c06674e(param_1,auStack_130,uVar8);
        if ((iVar6 == 0) &&
           (((param_1[uVar8] == -0x7e && (param_1[uVar8 + 3] == -0x60)) &&
            (param_1[uVar8 + 4] == -2)))) {
          if (iRam200bcd40 == 0xff) {
            uVar4 = 0x22;
LAB_0c11370c:
            func_0x0c1173b8(uVar4,&cStack_120);
            return;
          }
          if (param_1[uVar8 + 6] == '\x01') {
            if (iRam200bcd40 != 1) {
              uVar4 = 1;
              goto LAB_0c11370c;
            }
          }
          else if ((param_1[uVar8 + 6] == '\0') && (iRam200bcd40 != 0)) {
            uVar4 = 2;
            goto LAB_0c11370c;
          }
        }
      }
      FUN_0c10f2e4(0x11,&cStack_120);
      return;
    }
    if (cRam200bc285 == '\x03') {
      if (bRam200bc563 != 0) goto LAB_0c113654;
      uVar3 = 1;
    }
    else {
      if (cRam200bc285 != '\x04') goto LAB_0c113654;
      uVar3 = 0;
    }
    param_3[1] = uVar3;
LAB_0c113654:
    cStack_120 = '\0';
    uStack_11f = *param_3;
    bStack_11e = bRam200bc563;
    if (param_2 < 0x100) {
      func_0x0c4349f0(auStack_11a,param_1,param_2);
    }
    FUN_0c10effc(0xc,&cStack_120,uRam200bc27e);
    return;
  }
  uVar8 = (uint)bRam200bc563;
  uVar3 = 0;
  if (1 < uVar8 - 3) {
    uVar4 = 7;
    pcVar10 = (char *)0x0;
    goto LAB_0c113624;
  }
  if (uVar8 == 3) {
    iVar1 = root_pos_change_cb(param_3[2]);
    cStack_120 = '\0';
    if (iVar1 != 0) {
      uVar8 = 1;
      cStack_120 = '\0';
      iVar9 = 3;
      do {
        if (((*(uint *)(iVar1 + 4) & uVar8) != 0) && (*(char *)(iVar6 + 0x3a1) == '\x01')) {
          cStack_120 = cStack_120 + '\x01';
        }
        iVar9 = iVar9 + -1;
        uVar8 = uVar8 << 1;
        iVar6 = iVar6 + 5;
      } while (iVar9 != 0);
    }
    uVar3 = 1;
LAB_0c113610:
    param_3[1] = uVar3;
  }
  else if (uVar8 == 4) goto LAB_0c113610;
  pcVar10 = &cStack_120;
  uVar4 = 0;
LAB_0c113624:
  FUN_0c10ee70(*param_3,2,uVar4,uVar3,pcVar10);
  return;
}


