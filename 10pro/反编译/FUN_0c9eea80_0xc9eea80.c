// FUN_0c9eea80 @ 0xc9eea80  (thumb)

undefined4 FUN_0c9eea80(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  byte bVar9;
  char cVar10;
  char *pcVar11;
  byte *pbVar12;
  undefined4 uStack_28;
  
  uStack_28 = param_4;
  iVar2 = FUN_0c609598(param_1,1);
  if (iVar2 == 0) {
    uVar4 = FUN_0c60b8d8(param_1,1,0x2ccb9678);
    return uVar4;
  }
  iVar2 = FUN_0c609928(param_1,2,0);
  if (iVar2 == 0) {
    iVar2 = 0xc;
  }
  iVar3 = FUN_0c6093a8(param_1,3);
  if (iVar3 < 1) {
    iVar3 = 400;
  }
  else {
    iVar3 = FUN_0c6094b0(param_1,3);
    if (iVar3 == 0) {
      uVar4 = FUN_0c609a48(param_1,3,0);
      uVar5 = func_0x0ca00c88();
      if (0x80 < uVar5) {
        uVar4 = FUN_0c60b8d8(param_1,3,0x2cb3e59c);
        return uVar4;
      }
      iVar3 = -(uVar5 + 8 & 0xfffffff8);
      pbVar12 = (byte *)((int)&uStack_28 + iVar3);
      func_0x0ca01220((int)&uStack_28 + iVar3,uVar4,uVar5 + 1);
      bVar9 = *(byte *)((int)&uStack_28 + iVar3);
      while (bVar9 != 0) {
        if (bVar9 - 0x41 < 0x1a) {
          bVar9 = bVar9 | 0x60;
        }
        *pbVar12 = bVar9;
        pbVar12 = pbVar12 + 1;
        bVar9 = *pbVar12;
      }
      iVar6 = func_0x0ca00a48((int)&uStack_28 + iVar3,0x2ccb9c0c);
      if (iVar6 != 0) {
        iVar6 = func_0x0ca00a48((int)&uStack_28 + iVar3,0x2ccb9c14);
        if (iVar6 == 0) {
          iVar6 = 1;
        }
        else {
          iVar6 = func_0x0ca00a48((int)&uStack_28 + iVar3,0x2ccb9acc);
          if (iVar6 == 0) {
            iVar6 = 2;
          }
          else {
            iVar6 = func_0x0ca00a48((int)&uStack_28 + iVar3,0x2ccb08a0);
            if (iVar6 == 0) {
              iVar6 = 3;
            }
            else {
              iVar6 = func_0x0ca00a48((int)&uStack_28 + iVar3,0x2ccb9c20);
              if (iVar6 == 0) {
                iVar6 = 4;
              }
              else {
                iVar6 = func_0x0ca00a48((int)&uStack_28 + iVar3,0x2ccb9c28);
                if (iVar6 == 0) {
                  iVar6 = 5;
                }
                else {
                  iVar6 = func_0x0ca00a48((int)&uStack_28 + iVar3,0x2cb85dec);
                  if (iVar6 == 0) {
                    iVar6 = 6;
                  }
                  else {
                    iVar6 = func_0x0ca00a48((int)&uStack_28 + iVar3,0x2ccb9c34);
                    if (iVar6 == 0) {
                      iVar6 = 7;
                    }
                    else {
                      iVar6 = func_0x0ca00a48((int)&uStack_28 + iVar3,0x2ccb9c40);
                      iVar3 = 0xc;
                      if (iVar6 != 0) goto LAB_0c9eeb9a;
                      iVar6 = 8;
                    }
                  }
                }
              }
            }
          }
        }
      }
      iVar3 = *(int *)(iVar6 * 8 + 0x2cdc175c);
    }
    else {
      iVar3 = FUN_0c609928(param_1,3,0);
    }
  }
LAB_0c9eeb9a:
  FUN_0c609a48(param_1,1,0);
  pcVar7 = (char *)FUN_0c1306b4();
  if (pcVar7 == (char *)0x0) {
    uVar4 = FUN_0c60b864(param_1,0x2ccb9c4c);
    return uVar4;
  }
  cVar10 = *pcVar7;
  pcVar11 = pcVar7;
  if (cVar10 == '\0') {
    aod_alarm_cb();
  }
  else {
    do {
      pcVar8 = pcVar11;
      if (cVar10 != ' ') {
        pcVar8 = (char *)FUN_0c130bb0(pcVar11,0x2c);
        if (pcVar8 == (char *)0x0) {
          iVar6 = func_0x0ca00c88(pcVar11);
          pcVar8 = pcVar11 + iVar6;
        }
        else {
          *pcVar8 = '\0';
        }
        cVar10 = pcVar8[-1];
        pcVar1 = pcVar8 + -1;
        while (cVar10 == ' ') {
          *pcVar1 = '\0';
          cVar10 = pcVar1[-1];
          pcVar1 = pcVar1 + -1;
        }
        iVar6 = func_0x0ca00a48(pcVar11,0x2ccb9c58);
        if (iVar6 == 0) {
          if (iVar3 == 400) {
            if (iVar2 == 0xe) {
              iVar6 = 0x2cce1734;
              goto LAB_0c9eec00;
            }
LAB_0c9eec26:
            iVar6 = device_is_active(param_1);
            if ((*(code **)(iVar6 + 4) != (code *)0x0) &&
               (iVar6 = (**(code **)(iVar6 + 4))(pcVar11,iVar2,iVar3), iVar6 != 0)) {
LAB_0c9eec00:
              aod_alarm_cb(pcVar7);
              FUN_0c609f5c(param_1,iVar6);
              return 1;
            }
          }
        }
        else {
          iVar6 = func_0x0ca00a48(pcVar11,0x2ccb9c64);
          if ((iVar6 != 0) || (iVar3 == 400)) goto LAB_0c9eec26;
        }
      }
      cVar10 = pcVar8[1];
      pcVar11 = pcVar8 + 1;
    } while (cVar10 != '\0');
    aod_alarm_cb(pcVar7);
  }
  uVar4 = FUN_0c60b864(param_1,0x2ccb9c6c);
  return uVar4;
}


