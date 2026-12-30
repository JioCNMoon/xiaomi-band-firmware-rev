// FUN_0c22ab44 @ 0xc22ab44  (thumb)

int FUN_0c22ab44(int *param_1,int *param_2,undefined4 *param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined8 uVar10;
  int iStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  int aiStack_2c [2];
  
  if (((param_5 != 0) || (param_1 == (int *)0x0)) || (param_1[0x18] == 0 && param_1[0x19] == 0)) {
    return -0x66;
  }
  piVar8 = (int *)param_1[0x38];
  if (piVar8 != (int *)0x0) {
    if (*piVar8 != 0) {
      aod_alarm_cb();
    }
    *piVar8 = 0;
    if (piVar8[0x12] == 8) {
      FUN_0c2315a4(piVar8 + 1);
    }
    aod_alarm_cb(piVar8);
    param_1[0x38] = 0;
  }
  iVar1 = FUN_0c229a28(param_1,param_1[0xc],param_1[0x36] + param_1[0x12],
                       param_1[0x37] + param_1[0x13] + (uint)CARRY4(param_1[0x36],param_1[0x12]),0);
  if (iVar1 != 0) {
    return -0x67;
  }
  iVar1 = FUN_0c229b3c(param_1,param_1[0xc],&iStack_3c);
  if (iVar1 == 0) {
    iVar1 = 0;
    if (iStack_3c != 0x4034b50) {
      iVar1 = -0x67;
    }
  }
  else {
    iVar1 = -1;
  }
  iVar2 = FUN_0c229ac4(param_1,param_1[0xc],&uStack_38);
  if (iVar2 != 0) {
    iVar1 = -1;
  }
  iVar2 = FUN_0c229ac4(param_1,param_1[0xc],&uStack_34);
  if (iVar2 != 0) {
    iVar1 = -1;
  }
  iVar2 = FUN_0c229ac4(param_1,param_1[0xc],&uStack_38);
  if (iVar2 == 0) {
    if (iVar1 == 0) {
      uVar4 = param_1[0x23];
      if (uVar4 == uStack_38) {
        if (((uVar4 & 0xfffffff7) != 0) && (uVar4 != 0xc)) {
          iVar1 = -0x67;
        }
      }
      else {
        iVar1 = -0x67;
      }
    }
  }
  else {
    iVar1 = -1;
  }
  iVar2 = FUN_0c229b3c(param_1,param_1[0xc],&uStack_38);
  if (iVar2 != 0) {
    iVar1 = -1;
  }
  iVar2 = FUN_0c229b3c(param_1,param_1[0xc],&uStack_38);
  if (iVar2 == 0) {
    if (((iVar1 == 0) && (param_1[0x25] != uStack_38)) && ((uStack_34 & 8) == 0)) {
      iVar1 = -0x67;
    }
  }
  else {
    iVar1 = -1;
  }
  iVar2 = FUN_0c229b3c(param_1,param_1[0xc],&uStack_38);
  if (iVar2 == 0) {
    if ((((uStack_38 != 0xffffffff) && (iVar1 == 0)) &&
        (param_1[0x27] != 0 || uStack_38 != param_1[0x26])) && ((uStack_34 & 8) == 0)) {
      iVar1 = -0x67;
    }
  }
  else {
    iVar1 = -1;
  }
  iVar2 = FUN_0c229b3c(param_1,param_1[0xc],&uStack_38);
  if (iVar2 == 0) {
    if (uStack_38 != 0xffffffff) {
      if (iVar1 == 0) {
        if ((param_1[0x29] == 0 && uStack_38 == param_1[0x28]) || ((int)(uStack_34 << 0x1c) < 0)) {
          iVar1 = FUN_0c229ac4(param_1,param_1[0xc],&uStack_30);
          if (iVar1 != 0) goto LAB_0c22acac;
          goto LAB_0c22aef0;
        }
        iVar1 = -0x67;
      }
      iVar2 = FUN_0c229ac4(param_1,param_1[0xc],&uStack_30);
      uVar4 = uStack_30;
      goto joined_r0x0c22ae12;
    }
    iVar2 = FUN_0c229ac4(param_1,param_1[0xc],&uStack_30);
    if (iVar2 == 0) {
      uVar4 = uStack_30;
      if (iVar1 != 0) goto LAB_0c22acb2;
LAB_0c22aef0:
      uVar4 = uStack_30;
      if (param_1[0x2a] == uStack_30) {
        iVar1 = 0;
      }
      else {
        iVar1 = -0x67;
      }
      goto LAB_0c22acb2;
    }
  }
  else {
    iVar1 = -1;
    iVar2 = FUN_0c229ac4(param_1,param_1[0xc],&uStack_30);
    uVar4 = uStack_30;
joined_r0x0c22ae12:
    uStack_30 = uVar4;
    if (iVar2 == 0) goto LAB_0c22acb2;
  }
LAB_0c22acac:
  iVar1 = -1;
  uVar4 = uStack_30;
LAB_0c22acb2:
  iVar2 = FUN_0c229ac4(param_1,param_1[0xc],aiStack_2c);
  if (iVar2 != 0) {
    return -0x67;
  }
  uVar5 = param_1[0x36];
  iVar2 = param_1[0x37];
  uVar6 = uVar5 + 0x1e;
  if (iVar1 == 0) {
    piVar8 = (int *)report_screen_on_count_power_event(0xd0);
    if (piVar8 != (int *)0x0) {
      iVar1 = report_screen_on_count_power_event(0x4000);
      piVar8[0x14] = uVar6 + uVar4;
      piVar8[0x15] = iVar2 + (uint)(0xffffffe1 < uVar5) + (uint)CARRY4(uVar6,uVar4);
      piVar8[0x16] = aiStack_2c[0];
      piVar8[0x32] = param_4;
      piVar8[0x18] = 0;
      piVar8[0x19] = 0;
      *piVar8 = iVar1;
      if (iVar1 != 0) {
        piVar8[0x12] = 0;
        if (param_2 != (int *)0x0) {
          *param_2 = param_1[0x23];
        }
        if (param_3 != (undefined4 *)0x0) {
          *param_3 = 6;
          uVar5 = param_1[0x22] & 6;
          if (uVar5 == 4) {
            *param_3 = 2;
          }
          else if (uVar5 == 6) {
            *param_3 = 1;
          }
          else if (uVar5 == 2) {
            *param_3 = 9;
          }
        }
        piVar8[0x1d] = param_1[0x25];
        piVar8[0x2d] = param_1[0xc];
        uVar10 = *(undefined8 *)(param_1 + 0x12);
        iVar9 = param_1[0x23];
        piVar8[0x1a] = 0;
        piVar8[0x1b] = 0;
        iVar1 = *param_1;
        iVar2 = param_1[1];
        iVar3 = param_1[2];
        iVar7 = param_1[3];
        piVar8[0x2e] = iVar9;
        piVar8[0x1c] = 0;
        piVar8[0x22] = iVar1;
        piVar8[0x23] = iVar2;
        piVar8[0x24] = iVar3;
        piVar8[0x25] = iVar7;
        iVar1 = param_1[5];
        iVar2 = param_1[6];
        iVar3 = param_1[7];
        piVar8[0x26] = param_1[4];
        piVar8[0x27] = iVar1;
        piVar8[0x28] = iVar2;
        piVar8[0x29] = iVar3;
        iVar1 = param_1[9];
        iVar2 = param_1[10];
        piVar8[0x2a] = param_1[8];
        piVar8[0x2b] = iVar1;
        piVar8[0x2c] = iVar2;
        *(undefined8 *)(piVar8 + 0x30) = uVar10;
        piVar8[6] = 0;
        if (iVar9 == 0xc) {
          if (param_4 == 0) {
            piVar8[0x32] = 1;
          }
        }
        else if ((iVar9 == 8) && (param_4 == 0)) {
          piVar8[9] = 0;
          piVar8[10] = 0;
          piVar8[1] = 0;
          piVar8[2] = 0;
          piVar8[0xb] = 0;
          iVar1 = FUN_0c22fc38(piVar8 + 1,0xfffffff1,0x2cb400c8,0x38);
          if (iVar1 != 0) {
            aod_alarm_cb(piVar8);
            return iVar1;
          }
          piVar8[0x12] = 8;
        }
        iVar1 = param_1[0x27];
        piVar8[0x1e] = param_1[0x26];
        piVar8[0x1f] = iVar1;
        iVar1 = param_1[0x29];
        piVar8[0x20] = param_1[0x28];
        piVar8[0x21] = iVar1;
        uVar5 = param_1[0x36];
        iVar1 = param_1[0x37];
        uVar6 = uVar5 + 0x1e;
        piVar8[0x10] = uVar6 + aiStack_2c[0] + uVar4;
        piVar8[0x11] = iVar1 + (uint)(0xffffffe1 < uVar5) +
                       (uint)CARRY4(uVar6,aiStack_2c[0] + uVar4);
        param_1[0x38] = (int)piVar8;
        piVar8[2] = 0;
        param_1[0x39] = 0;
        return 0;
      }
      aod_alarm_cb(piVar8);
    }
    return -0x68;
  }
  return -0x67;
}


