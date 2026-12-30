// FUN_0c278ba8 @ 0xc278ba8  (thumb)

undefined1 FUN_0c278ba8(undefined4 param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 uVar5;
  uint uVar6;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 auStack_2c [2];
  
  iVar1 = aRF();
  uStack_34 = 0;
  iStack_30 = 0;
  if (iVar1 != 0) {
    iVar2 = FUN_0c2687c8(iVar1,0,*param_2,0x208);
    if (iVar2 == 0) {
      iVar2 = FUN_0c268250(iVar1,7,&uStack_34,0);
      if (iVar2 == 0) {
        iVar2 = FUN_0c268250(iVar1,8,&iStack_30,0);
        uVar5 = 0;
        if ((iVar2 == 0) && (iStack_30 != 0)) {
          FUN_0c241a7c();
          FUN_0c241a7c(uStack_34);
          FUN_0c268160(iVar1);
          return 0;
        }
        iVar2 = FUN_0c130c74(uStack_34,0x2f);
        if (iVar2 != 0) {
          if (*(char *)(iVar2 + 1) != '\0') goto LAB_0c278bdc;
          iVar2 = iVar2 + 1;
        }
        iVar3 = FUN_0c130c74(param_3,0x2f);
        if (iVar3 == 0) {
          iVar4 = FUN_0c130c74(param_3,0x5c);
          if (iVar4 != 0) goto LAB_0c278c70;
        }
        else {
          iVar4 = FUN_0c130c74(iVar3,0x5c);
          if (iVar4 == 0) {
            param_3 = iVar3 + 1;
          }
          else {
LAB_0c278c70:
            param_3 = iVar4 + 1;
          }
        }
        iVar3 = FUN_0c241780(param_1,param_3,0);
        if (iVar3 != 0) {
          if (iVar2 == 0) {
            iVar2 = FUN_0c254e04(0x2cb5c644,uStack_34,iVar3);
          }
          else {
            iVar2 = FUN_0c254e04(0x2cb4c494,uStack_34,iVar3);
          }
          FUN_0c241a7c(iVar3);
          if (iVar2 != 0) {
            iVar3 = FUN_0c2687c8(iVar1,7,iVar2,0);
            aod_alarm_cb(iVar2);
            if (iVar3 == 0) {
              iVar2 = FUN_0c268250(iVar1,0,auStack_2c,4);
              if (iVar2 == 0) {
                aod_alarm_cb(*param_2);
                *param_2 = auStack_2c[0];
                goto LAB_0c278bdc;
              }
              goto joined_r0x0c278c26;
            }
            uVar6 = iVar3 - 1U & 0xff;
            if (uVar6 < 0x1e) {
              uVar5 = *(undefined1 *)(uVar6 + 0x2ccf804c);
              goto LAB_0c278bdc;
            }
          }
        }
      }
      else {
        uVar6 = iVar2 - 1U & 0xff;
        if (uVar6 < 0x1e) {
          uVar5 = *(undefined1 *)(uVar6 + 0x2ccf804c);
          goto LAB_0c278bdc;
        }
      }
    }
    else {
joined_r0x0c278c26:
      uVar6 = iVar2 - 1U & 0xff;
      if (uVar6 < 0x1e) {
        uVar5 = *(undefined1 *)(uVar6 + 0x2ccf804c);
        goto LAB_0c278bdc;
      }
    }
  }
  uVar5 = 3;
LAB_0c278bdc:
  FUN_0c268160(iVar1);
  FUN_0c241a7c(uStack_34);
  return uVar5;
}


