// FUN_0c9e4d60 @ 0xc9e4d60  (thumb)

int * FUN_0c9e4d60(byte *param_1,undefined1 param_2,int param_3,int param_4)

{
  byte bVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  undefined4 uVar12;
  undefined8 uStack_68;
  uint uStack_60;
  uint uStack_5c;
  int *piStack_54;
  int *piStack_50;
  int iStack_4c;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  int iStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  
  bVar1 = *param_1;
  if (6 < bVar1) {
    return (int *)0x0;
  }
  piVar10 = piRam20140ae4;
  if (piRam20140ae4 != (int *)0x20140ae0) {
    do {
      if (bVar1 == *(byte *)(piVar10 + 2)) {
        switch(bVar1) {
        case 0:
          if ((param_1[4] == *(byte *)(piVar10 + 3)) && (param_1[4] != 1)) {
            uVar6 = (piVar10[3] ^ *(uint *)(param_1 + 4)) & 0xffff00;
            goto joined_r0x0c9e4da6;
          }
          break;
        case 1:
          if (((param_1[4] == *(byte *)(piVar10 + 3)) && (param_1[4] != 1)) &&
             (*(byte *)((int)piVar10 + 0xd) == param_1[5])) goto code_r0x0c9e4e26;
          break;
        case 2:
        case 3:
          uVar6 = FUN_0c130b48(piVar10 + 3,param_1 + 4);
joined_r0x0c9e4da6:
          if (uVar6 == 0) {
code_r0x0c9e4e26:
            piVar3 = (int *)report_screen_on_count_power_event(0x18);
            if (piVar3 == (int *)0x0) {
              return (int *)0x0;
            }
            bVar2 = false;
            piVar11 = piVar10 + 10;
            goto LAB_0c9e4e38;
          }
          break;
        case 5:
          if ((piVar10[3] == *(int *)(param_1 + 4)) && (*(byte *)(piVar10 + 4) == param_1[8]))
          goto code_r0x0c9e4e26;
        }
      }
      piVar10 = (int *)piVar10[1];
    } while (piVar10 != (int *)0x20140ae0);
  }
  piVar10 = (int *)report_screen_on_count_power_event(0x34);
  if (piVar10 == (int *)0x0) {
    return (int *)0x0;
  }
  piVar11 = piVar10 + 10;
  piVar10[1] = 0x20140ae0;
  *(undefined4 *)((int)piVar10 + 0x25) = 0;
  piVar10[0xc] = (int)piVar10;
  *piVar10 = (int)piRam20140ae0;
  piVar10[0xb] = (int)piVar11;
  *(undefined4 *)((int)piVar10 + 0x21) = 0;
  piVar10[10] = (int)piVar11;
  piVar3 = piRam20140ae0 + 1;
  piRam20140ae0 = piVar10;
  *piVar3 = (int)piVar10;
  iVar5 = *(int *)(param_1 + 4);
  iVar7 = *(int *)(param_1 + 8);
  iVar8 = *(int *)(param_1 + 0xc);
  piVar10[2] = *(int *)param_1;
  piVar10[3] = iVar5;
  piVar10[4] = iVar7;
  piVar10[5] = iVar8;
  iVar5 = *(int *)(param_1 + 0x14);
  bVar1 = *param_1;
  piVar10[6] = *(int *)(param_1 + 0x10);
  piVar10[7] = iVar5;
  *(undefined1 *)(piVar10 + 8) = param_2;
  if (bVar1 == 3) {
    if (param_1[4] == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(param_1 + 0xc);
    }
    if ((char)piVar10[2] != '\x03') {
      uVar12 = 0xc9e4fbb;
      FUN_0c124180(0x2ccb8f58,0x3dd,0);
      uVar6 = (uint)bRam20140ad8;
      piStack_54 = piVar10;
      piStack_50 = piVar11;
      iStack_4c = iVar5;
      puStack_48 = (undefined1 *)&iStack_40;
      uStack_44 = uVar12;
      if (uVar6 == 0) {
        piRam20140ae0 = (int *)0x20140ae0;
        piRam20140ae4 = (int *)0x20140ae0;
        puStack_48 = (undefined1 *)&iStack_40;
        if (iRam200eb934 < 0) {
          uStack_68 = 0x1000000080;
          uStack_60 = uVar6;
          uStack_5c = uVar6;
          puStack_48 = (undefined1 *)&iStack_40;
          iRam200eb934 = FUN_0c107084(0x2ccb8f4c,0x445,0,&uStack_68);
        }
        bRam20140ad8 = 1;
      }
      FUN_0c21c750(0x14,0x20140a4c,iRam200eb934);
      FUN_0c21c8b8(0x20140a4c,1,&UNK_0caa4cd1);
      piVar10 = (int *)FUN_0c9e56b8(0x14);
      return piVar10;
    }
    if (iVar7 == 0) goto LAB_0c9e4f60;
    iVar8 = func_0x0ca00c88(iVar7);
    iVar8 = iVar8 + 1;
    if (iVar5 == 0) {
      iVar5 = report_screen_on_count_power_event(iVar8);
      if (iVar5 == 0) goto LAB_0c9e4f60;
      func_0x0ca01220(iVar5,iVar7,iVar8);
      piVar10[4] = iVar5;
      piVar3 = (int *)report_screen_on_count_power_event(0x18);
    }
    else {
      iStack_3c = func_0x0ca00c88(iVar5);
      iStack_3c = iStack_3c + 1;
      iVar4 = report_screen_on_count_power_event(iVar8 + iStack_3c);
      if (iVar4 == 0) goto LAB_0c9e4f60;
      iStack_40 = iVar4;
      func_0x0ca01220(iVar4,iVar7,iVar8);
      iVar8 = iVar8 + iStack_40;
      piVar10[4] = iStack_40;
      func_0x0ca01220(iVar8,iVar5,iStack_3c);
      piVar10[5] = iVar8;
      piVar3 = (int *)report_screen_on_count_power_event(0x18);
    }
  }
  else {
    piVar3 = (int *)report_screen_on_count_power_event(0x18);
  }
  if (piVar3 == (int *)0x0) {
LAB_0c9e4f60:
    iVar5 = *piVar10;
    *(int *)piVar10[1] = iVar5;
    *(int *)(iVar5 + 4) = piVar10[1];
    if (((char)piVar10[2] == '\x03') && (piVar10[4] != 0)) {
      aod_alarm_cb();
    }
    aod_alarm_cb(piVar10);
    return (int *)0x0;
  }
  bVar2 = true;
LAB_0c9e4e38:
  iVar5 = 0;
  piVar3[3] = param_4;
  piVar3[2] = param_3;
  piVar3[5] = (int)piVar10;
  *(undefined1 *)(piVar3 + 4) = 0;
  iVar7 = piVar10[10];
  *piVar3 = iVar7;
  piVar3[1] = (int)piVar11;
  *(int **)(iVar7 + 4) = piVar3;
  piVar9 = (int *)piVar10[0xb];
  piVar10[10] = (int)piVar3;
  if (piVar11 != piVar9) {
    do {
      piVar9 = (int *)piVar9[1];
      iVar5 = iVar5 + 1;
    } while (piVar11 != piVar9);
    if (iVar5 == 1) {
      iVar5 = FUN_0c9e56d0(piVar10 + 2,piVar10);
      piVar10[9] = iVar5;
      if (iVar5 == 0) {
        iVar5 = *piVar3;
        *(int *)piVar3[1] = iVar5;
        *(int *)(iVar5 + 4) = piVar3[1];
        aod_alarm_cb(piVar3);
        if (!bVar2) {
          return (int *)0x0;
        }
        goto LAB_0c9e4f60;
      }
      goto LAB_0c9e4e64;
    }
  }
  iVar5 = piVar10[9];
LAB_0c9e4e64:
  iStack_2c = FUN_0c9e58cc(iVar5);
  if (iStack_2c < 0) {
    uStack_38 = 0;
    *(undefined1 *)(piVar10 + 8) = 1;
    uStack_30 = 0;
    if ((char)piVar10[2] == '\0') {
      piVar10[5] = -1;
    }
    piStack_34 = piVar10;
    FUN_0c9e4b34(&uStack_38);
    return (int *)0x0;
  }
  return piVar3;
}


