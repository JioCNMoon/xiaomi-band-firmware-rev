// FUN_0c9eeb00 @ 0xc9eeb00  (thumb)

undefined4 FUN_0c9eeb00(undefined4 param_1,uint param_2,byte *param_3,uint param_4)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 uVar5;
  byte bVar6;
  char cVar7;
  char *pcVar8;
  int unaff_r8;
  int iVar9;
  
  while( true ) {
    bVar6 = (byte)param_4;
    if (param_2 < 0x1a) {
      bVar6 = bVar6 | 0x60;
    }
    *param_3 = bVar6;
    param_3 = param_3 + 1;
    param_4 = (uint)*param_3;
    if (param_4 == 0) break;
    param_2 = param_4 - 0x41;
  }
  iVar2 = func_0x0ca00a48();
  if (iVar2 != 0) {
    iVar2 = func_0x0ca00a48();
    if (iVar2 == 0) {
      iVar2 = 1;
    }
    else {
      iVar2 = func_0x0ca00a48();
      if (iVar2 == 0) {
        iVar2 = 2;
      }
      else {
        iVar2 = func_0x0ca00a48();
        if (iVar2 == 0) {
          iVar2 = 3;
        }
        else {
          iVar2 = func_0x0ca00a48();
          if (iVar2 == 0) {
            iVar2 = 4;
          }
          else {
            iVar2 = func_0x0ca00a48();
            if (iVar2 == 0) {
              iVar2 = 5;
            }
            else {
              iVar2 = func_0x0ca00a48();
              if (iVar2 == 0) {
                iVar2 = 6;
              }
              else {
                iVar2 = func_0x0ca00a48();
                if (iVar2 == 0) {
                  iVar2 = 7;
                }
                else {
                  iVar2 = func_0x0ca00a48();
                  iVar9 = 0xc;
                  if (iVar2 != 0) goto LAB_0c9eeb9a;
                  iVar2 = 8;
                }
              }
            }
          }
        }
      }
    }
  }
  iVar9 = *(int *)(iVar2 * 8 + 0x2cdc175c);
LAB_0c9eeb9a:
  FUN_0c609a48();
  pcVar3 = (char *)FUN_0c1306b4();
  if (pcVar3 == (char *)0x0) {
    uVar5 = FUN_0c60b864();
    return uVar5;
  }
  cVar7 = *pcVar3;
  pcVar8 = pcVar3;
  if (cVar7 == '\0') {
    aod_alarm_cb();
  }
  else {
    do {
      pcVar4 = pcVar8;
      if (cVar7 != ' ') {
        pcVar4 = (char *)FUN_0c130bb0(pcVar8,0x2c);
        if (pcVar4 == (char *)0x0) {
          iVar2 = func_0x0ca00c88(pcVar8);
          pcVar4 = pcVar8 + iVar2;
        }
        else {
          *pcVar4 = '\0';
        }
        cVar7 = pcVar4[-1];
        pcVar1 = pcVar4 + -1;
        while (cVar7 == ' ') {
          *pcVar1 = '\0';
          cVar7 = pcVar1[-1];
          pcVar1 = pcVar1 + -1;
        }
        iVar2 = func_0x0ca00a48(pcVar8,0x2ccb9c58);
        if (iVar2 == 0) {
          if (iVar9 == 400) {
            if (unaff_r8 == 0xe) goto LAB_0c9eec00;
LAB_0c9eec26:
            iVar2 = device_is_active();
            if ((*(code **)(iVar2 + 4) != (code *)0x0) &&
               (iVar2 = (**(code **)(iVar2 + 4))(pcVar8), iVar2 != 0)) {
LAB_0c9eec00:
              aod_alarm_cb(pcVar3);
              FUN_0c609f5c();
              return 1;
            }
          }
        }
        else {
          iVar2 = func_0x0ca00a48(pcVar8,0x2ccb9c64);
          if ((iVar2 != 0) || (iVar9 == 400)) goto LAB_0c9eec26;
        }
      }
      cVar7 = pcVar4[1];
      pcVar8 = pcVar4 + 1;
    } while (cVar7 != '\0');
    aod_alarm_cb(pcVar3);
  }
  uVar5 = FUN_0c60b864();
  return uVar5;
}


