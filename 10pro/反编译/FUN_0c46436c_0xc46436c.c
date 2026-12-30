// FUN_0c46436c @ 0xc46436c  (thumb)

undefined4 FUN_0c46436c(undefined4 *param_1)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  undefined1 auStack_78 [28];
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_24;
  
  if (param_1 == (undefined4 *)0x0) {
    FUN_0c130d20(3,0x2cb9d0c8,0x2cb9d7e0,0x2cd21304);
  }
  else if ((*(char *)((int)param_1 + 0x32) != '\0') || (*(char *)(param_1 + 0x15) != '\0')) {
    pbVar6 = (byte *)*param_1;
    iVar4 = 0x1505;
    bVar1 = *pbVar6;
    while (bVar1 != 0) {
      pbVar6 = pbVar6 + 1;
      iVar4 = iVar4 * 0x21 + (uint)bVar1;
      bVar1 = *pbVar6;
    }
    uVar9 = FUN_0c9da774(param_1[6],iVar4,1);
    uVar5 = (undefined4)((ulonglong)uVar9 >> 0x20);
    uVar2 = (undefined4)uVar9;
    iVar4 = FUN_0c9db048(uVar2,uVar5,0);
    if ((iVar4 == 0) || (iVar8 = *(int *)(iVar4 + 0x54), iVar8 == 0)) {
      func_0x0c4c8980(auStack_78,0,0x58);
      FUN_0c463fb8(auStack_78,param_1);
      FUN_0c9da898(auStack_78);
      FUN_0c462524(auStack_78,uStack_24,0x48);
      FUN_0c462698(auStack_78);
      aod_alarm_cb(uStack_5c);
      aod_alarm_cb(uStack_58);
    }
    else {
      if (*(char *)(iVar4 + 0x52) != '\0') {
        if (*(char *)(iVar8 + 0xd) == '\x02') {
          iVar7 = *(int *)(iVar8 + 8);
          if ((((iVar7 != 0) && (*(char *)(param_1 + 0x15) != '\0')) &&
              (*(char *)(iVar7 + 0xbe) != '\0')) &&
             ((*(char *)((int)param_1 + 0x116) != '\0' &&
              ((uint)param_1[0x46] < *(uint *)(iVar7 + 0xc0))))) {
            FUN_0c130d20(3,0x2cb9d0f0,0x2cb9d7e0,0x2cd21304);
            return 1;
          }
        }
        else if (((*(char *)(iVar8 + 0xd) == '\x01') && (iVar7 = *(int *)(iVar8 + 4), iVar7 != 0))
                && (*(char *)((int)param_1 + 0x32) != '\0')) {
          if (((*(char *)(iVar7 + 0x1a) != '\0') && (*(char *)((int)param_1 + 0x4e) != '\0')) &&
             ((uint)param_1[0x14] < *(uint *)(iVar7 + 0x1c))) {
            FUN_0c130d20(3,0x2cb9d128,0x2cb9d7e0,0x2cd21304);
            return 1;
          }
          if (((*(char *)(iVar7 + 0x10) != '\0') && (*(char *)(param_1 + 0x11) != '\0')) &&
             ((*(char *)(iVar7 + 0x11) == *(char *)((int)param_1 + 0x45) &&
              ((*(char *)(iVar7 + 0x12) != '\0' && (*(char *)((int)param_1 + 0x46) == '\0')))))) {
            *(undefined1 *)((int)param_1 + 0x46) = 100;
            FUN_0c130d20(6,0x2cb9d160,0x2cb9d7e0,0x2cd21304,
                         *(undefined1 *)(*(int *)(iVar8 + 4) + 0x12));
            iVar7 = *(int *)(iVar8 + 4);
            if ((*(int *)(iVar7 + 0xc) != 0) && (*(char *)(*(int *)(iVar7 + 0xc) + 4) != '\0')) {
              *(undefined1 *)((int)param_1 + 0x47) = 1;
              func_0x0c4c89d0(param_1 + 0x12,*(int *)(*(int *)(iVar8 + 4) + 0xc) + 5,4);
              iVar7 = *(int *)(iVar8 + 4);
            }
            if (*(char *)(iVar7 + 0x13) != '\0') {
              *(undefined1 *)((int)param_1 + 0x47) = 1;
              func_0x0c4c89d0(param_1 + 0x12,*(int *)(iVar8 + 4) + 0x14,4);
            }
          }
        }
      }
      FUN_0c461dc0(iVar8);
      if (*(char *)(param_1 + 0x15) == '\0') {
        if (*(char *)((int)param_1 + 0x32) != '\0') {
          FUN_0c130d20(6,0x2cb9d1b8,0x2cb9d7e0,0x2cd21304,param_1[1]);
          *(undefined1 *)(iVar8 + 0xd) = 1;
          FUN_0c46364c(iVar8,param_1 + 0xd);
        }
      }
      else {
        FUN_0c130d20(6,0x2cb9d190,0x2cb9d7e0,0x2cd21304,param_1[1]);
        *(undefined1 *)(iVar8 + 0xd) = 2;
        FUN_0c4639fc(iVar8,param_1 + 0x16);
      }
      uVar3 = FUN_0c461fa4(param_1);
      *(undefined4 *)(iVar4 + 0x2c) = uVar3;
      FUN_0c46bb2c(uVar2,uVar5,0);
      FUN_0c462698(iVar4);
      FUN_0c467b14();
      FUN_0c466568(uVar2,uVar5);
    }
    return 1;
  }
  return 0;
}


