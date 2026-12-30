// FUN_0c273f30 @ 0xc273f30  (thumb)

int FUN_0c273f30(int param_1,int param_2,int param_3)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uVar9;
  byte abStack_29 [5];
  
  iVar6 = *(int *)(param_1 + 0x30);
  if (1 < param_2) {
    iVar5 = 1;
    uVar7 = 1;
    do {
      uVar4 = *(undefined4 *)(param_3 + iVar5 * 4);
      pbVar1 = (byte *)FUN_0c1306b4(uVar4);
      if (pbVar1 == (byte *)0x0) {
        return 0xe;
      }
      if ((uVar7 == 0) || (*pbVar1 != 0x2d)) {
        iVar2 = FUN_0c27109c(0x2cb48b98,pbVar1,uVar4,abStack_29,param_1,iVar6);
        uVar8 = uVar7;
        if (iVar2 != 0) {
LAB_0c273f8c:
          if ((iVar2 - 5U & 0xff) < 4) goto LAB_0c273f96;
          goto LAB_0c2740ac;
        }
      }
      else if ((pbVar1[1] != 0x2d) || (uVar8 = -(uint)pbVar1[2], pbVar1[2] != 0)) {
        uVar4 = *(undefined4 *)(param_3 + iVar5 * 4 + 4);
        if (iVar5 < param_2 + -1) {
          uVar9 = FUN_0c1306b4(uVar4);
          iVar3 = (int)uVar9;
          if (iVar3 == 0) {
            aod_alarm_cb(pbVar1,(int)((ulonglong)uVar9 >> 0x20),uVar4);
            return 0xe;
          }
          iVar2 = FUN_0c27109c(pbVar1,iVar3,uVar4,abStack_29,param_1,iVar6);
          aod_alarm_cb(iVar3);
          iVar6 = *(int *)(param_1 + 0x38);
        }
        else {
          iVar2 = FUN_0c27109c(pbVar1,0,uVar4,abStack_29,param_1,iVar6);
          iVar6 = *(int *)(param_1 + 0x38);
        }
        if (iVar2 == 0xf) {
          if ((*(int *)(iVar6 + 0x108) == 0) || (*(int *)(*(int *)(iVar6 + 0x108) + 4) == 0)) {
            FUN_0c274878(param_1,0x2cb48b7c);
            iVar2 = 4;
          }
          else {
            iVar2 = report_screen_on_count_power_event(0x310);
            *(int *)(iVar6 + 0x2c8) = iVar2;
            if (iVar2 != 0) {
              FUN_0c26e770();
              *(int *)(*(int *)(iVar6 + 0x2c8) + 0x2c0) = param_1;
              iVar2 = *(int *)(iVar6 + 0x2c8);
              *(int *)(param_1 + 0x38) = iVar2;
              *(int *)(iVar2 + 0x2c4) = iVar6;
              iVar6 = *(int *)(iVar6 + 0x2c8);
              uVar8 = uVar7;
              goto LAB_0c273fb4;
            }
            iVar2 = 0xe;
          }
LAB_0c2740ac:
          uVar4 = FUN_0c274498(iVar2);
          iVar6 = 0x3a - (uint)*pbVar1;
          if (iVar6 == 0) {
            iVar6 = -(uint)pbVar1[1];
          }
          if (iVar6 == 0) {
            FUN_0c274828(uRam20103a50,0x2cb417c4);
          }
          else {
            FUN_0c274828(uRam20103a50,0x2cb48ba0,pbVar1,uVar4);
          }
LAB_0c273f96:
          aod_alarm_cb(pbVar1);
          return iVar2;
        }
        if (iVar2 != 0) goto LAB_0c273f8c;
        uVar8 = uVar7;
        if (abStack_29[0] != 0) {
          iVar5 = iVar5 + 1;
          uVar8 = (uint)abStack_29[0];
        }
      }
LAB_0c273fb4:
      aod_alarm_cb(pbVar1);
      iVar5 = iVar5 + 1;
      uVar7 = uVar8;
    } while (iVar5 < param_2);
  }
  if (*(char *)(iVar6 + 0x278) == '\0') {
    return 0;
  }
  if (*(char *)(iVar6 + 0xfb) == '\0') {
    if (*(char *)(iVar6 + 0x25) == '\0') {
      return 0;
    }
    uVar4 = FUN_0c274498(0x14);
    iVar6 = 0x14;
  }
  else {
    uVar4 = FUN_0c274498(0x13);
    iVar6 = 0x13;
  }
  FUN_0c274828(uRam20103a50,0x2cb417c4,uVar4);
  return iVar6;
}


