// FUN_0c17f9e6 @ 0xc17f9e6  (thumb)

int FUN_0c17f9e6(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uStack_6c;
  int iStack_68;
  undefined4 uStack_5c;
  undefined1 auStack_58 [4];
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined1 auStack_3c [24];
  
  iVar1 = report_screen_on_count_power_event(0x8c);
  if (iVar1 == 0) {
    iVar2 = 0xc;
    goto LAB_0c17fa5e;
  }
  cVar4 = *param_2;
  if ((cVar4 == 'r') && (param_2[1] == '\0')) {
    iVar2 = FUN_0c0e609c(&uStack_54,0x400);
    if (iVar2 < 0) {
      cVar4 = *param_2;
      goto LAB_0c17fa08;
    }
    uVar5 = 1;
    uStack_6c = 0;
    iStack_68 = 0;
    uVar6 = uStack_54;
    uVar7 = uStack_50;
LAB_0c17fa9c:
    iVar2 = FUN_0c12ad1c(uVar6,param_2);
    *(int *)(iVar1 + 0x84) = iVar2;
    if (iVar2 == 0) {
      piVar3 = (int *)FUN_0c1245bc();
      iVar2 = *piVar3;
    }
    else {
      iVar2 = bt_socket_server_handle_event(auStack_3c);
      if (iVar2 == 0) {
        iVar2 = FUN_0c12a710(auStack_58);
        if (iVar2 == 0) {
          uStack_5c = 100;
          iVar2 = FUN_0c12a7a0(auStack_3c,&uStack_5c);
          if ((((iVar2 == 0) && (iVar2 = FUN_0c12a7c4(auStack_3c,0x1000), iVar2 == 0)) &&
              (iVar2 = FUN_0c12a780(auStack_3c,4), iVar2 == 0)) &&
             (iVar2 = FUN_0c12a63c(auStack_58,uVar7,uVar5), iVar2 == 0)) {
            if (iStack_68 == 0) {
              iStack_40 = iStack_68;
              uStack_48 = 0x2cb2d384;
              uStack_44 = param_4;
              iVar2 = FUN_0c149770(0x2cb2e8e0,&UNK_0c2390e1,auStack_58,auStack_3c,&uStack_48,0);
              *(int *)(iVar1 + 0x88) = iVar2;
              if (-1 < iVar2) {
                FUN_0c0f9e48(uVar7);
LAB_0c17fbf8:
                bt_socket_server_receive(auStack_58);
                FUN_0c12a7e0(auStack_3c);
                iVar2 = FUN_0c130bb0(param_2,0x65);
                if (iVar2 == 0) {
                  FUN_0c1101a4(uVar6,0x30b,0);
                }
                func_0x0c4c8db0(iVar1,*(undefined4 *)(iVar1 + 0x84),0x84);
                return iVar1;
              }
            }
            else {
              iVar2 = FUN_0c12a63c(auStack_58,uStack_6c,iStack_68);
              if (iVar2 != 0) goto LAB_0c17fb50;
              uStack_48 = 0x2cb2d384;
              uStack_44 = param_4;
              iStack_40 = iVar2;
              iVar2 = FUN_0c149770(0x2cb2e8e0,&UNK_0c2390e1,auStack_58,auStack_3c,&uStack_48,0);
              *(int *)(iVar1 + 0x88) = iVar2;
              if (-1 < iVar2) {
                FUN_0c0f9e48(uVar7);
                FUN_0c0f9e48(uStack_6c);
                goto LAB_0c17fbf8;
              }
            }
            iVar2 = -iVar2;
          }
LAB_0c17fb50:
          bt_socket_server_receive(auStack_58);
        }
        FUN_0c12a7e0(auStack_3c);
      }
      FUN_0c12aea0(*(undefined4 *)(iVar1 + 0x84));
    }
LAB_0c17fa4c:
    FUN_0c0f9e48(uStack_54);
    FUN_0c0f9e48(uStack_50);
  }
  else {
    iVar2 = 0;
LAB_0c17fa08:
    if (((cVar4 == 'w') && (param_2[1] == '\0')) &&
       (iVar2 = FUN_0c0e609c(&uStack_54,0x400), -1 < iVar2)) {
      uVar5 = 0;
      uStack_6c = 0;
      iStack_68 = 0;
      uVar6 = uStack_50;
      uVar7 = uStack_54;
      goto LAB_0c17fa9c;
    }
    if ((((*param_2 == 'r') && (param_2[1] == '+')) && (param_2[2] == '\0')) ||
       (((*param_2 == 'w' && (param_2[1] == '+')) && (param_2[2] == '\0')))) {
      iVar2 = FUN_0c10ae74(1,0x80001,0,&uStack_54);
      if (iVar2 < 0) goto LAB_0c17fbb6;
      uVar5 = 0;
      uStack_6c = uStack_54;
      iStack_68 = 1;
      uVar6 = uStack_50;
      uVar7 = uStack_54;
      goto LAB_0c17fa9c;
    }
    if (iVar2 == 0) {
      iVar2 = 0x16;
      goto LAB_0c17fa4c;
    }
LAB_0c17fbb6:
    piVar3 = (int *)FUN_0c1245bc();
    iVar2 = *piVar3;
  }
  aod_alarm_cb(iVar1);
LAB_0c17fa5e:
  piVar3 = (int *)FUN_0c1245bc();
  *piVar3 = iVar2;
  return 0;
}


