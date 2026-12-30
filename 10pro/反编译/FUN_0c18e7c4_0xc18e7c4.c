// FUN_0c18e7c4 @ 0xc18e7c4  (thumb)

int FUN_0c18e7c4(int param_1,int *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined1 auStack_34 [16];
  
  if (param_3 < 2) {
    iVar1 = FUN_0c18e6f4(param_1,*param_2);
    return iVar1;
  }
  iVar1 = async_complete_screen_state_change(param_3,0xc);
  if (iVar1 == 0) {
    iVar2 = -0x4d80;
  }
  else {
    FUN_0c1846cc(auStack_34);
    iVar3 = iVar1 + param_3 * 0xc;
    iVar2 = iVar1;
    do {
      iVar4 = iVar2 + 0xc;
      FUN_0c1846cc(iVar2);
      iVar2 = iVar4;
    } while (iVar4 != iVar3);
    iVar2 = FUN_0c184814(iVar1,*param_2 + 0x18);
    if (iVar2 == 0) {
      piVar6 = param_2;
      iVar2 = iVar1;
      do {
        iVar4 = iVar2 + 0xc;
        piVar6 = piVar6 + 1;
        iVar2 = FUN_0c18571c(iVar4,iVar2,*piVar6 + 0x18);
        if ((iVar2 != 0) || (iVar2 = EHOSTDOWN(iVar4,param_1), iVar2 != 0)) goto LAB_0c18e84e;
        iVar2 = iVar4;
      } while (piVar6 != param_2 + (param_3 - 1));
      iVar2 = param_3 * 0xc + -0xc + iVar1;
      iVar2 = FUN_0c1870b4(iVar2,iVar2,param_1 + 4);
      if (iVar2 == 0) {
        iVar5 = param_3 - 1;
        param_2 = param_2 + iVar5;
        iVar4 = param_3 * 0xc + -0x18 + iVar1;
        if (iVar5 == 0) goto LAB_0c18e9d0;
        while( true ) {
          iVar2 = FUN_0c18571c(auStack_34,iVar4 + 0xc,iVar4);
          if (((iVar2 != 0) || (iVar2 = EHOSTDOWN(auStack_34,param_1), iVar2 != 0)) ||
             (iVar2 = FUN_0c18571c(iVar4,iVar4 + 0xc,*param_2 + 0x18), iVar2 != 0)) break;
          iVar2 = EHOSTDOWN(iVar4,param_1);
          while( true ) {
            if (iVar2 != 0) goto LAB_0c18e84e;
            iVar7 = *param_2 + 0xc;
            iVar2 = FUN_0c18571c(iVar7,iVar7,auStack_34);
            if (((iVar2 != 0) || (iVar2 = EHOSTDOWN(iVar7,param_1), iVar2 != 0)) ||
               ((iVar2 = FUN_0c18571c(auStack_34,auStack_34), iVar2 != 0 ||
                (iVar2 = EHOSTDOWN(auStack_34,param_1), iVar2 != 0)))) goto LAB_0c18e84e;
            iVar7 = *param_2;
            iVar2 = FUN_0c18571c(iVar7,iVar7,auStack_34);
            if ((iVar2 != 0) || (iVar2 = EHOSTDOWN(iVar7,param_1), iVar2 != 0)) goto LAB_0c18e84e;
            iVar7 = *param_2 + 0xc;
            iVar2 = FUN_0c18571c(iVar7,iVar7,auStack_34);
            if ((iVar2 != 0) ||
               ((((iVar2 = EHOSTDOWN(iVar7,param_1), iVar2 != 0 ||
                  (iVar2 = FUN_0c184764(*param_2,*(undefined4 *)(param_1 + 8)), iVar2 != 0)) ||
                 (iVar2 = FUN_0c184764(*param_2 + 0xc,*(undefined4 *)(param_1 + 8)), iVar2 != 0)) ||
                (iVar2 = FUN_0c184900(*param_2 + 0x18,1), iVar2 != 0)))) goto LAB_0c18e84e;
            param_2 = param_2 + -1;
            iVar4 = iVar4 + -0xc;
            if (iVar5 == 0) goto LAB_0c18e84e;
            iVar5 = iVar5 + -1;
            if (iVar5 != 0) break;
LAB_0c18e9d0:
            iVar2 = FUN_0c184814(auStack_34,iVar1);
          }
        }
      }
    }
LAB_0c18e84e:
    FUN_0c1846e4(auStack_34);
    iVar4 = iVar1;
    do {
      iVar5 = iVar4 + 0xc;
      FUN_0c1846e4(iVar4);
      iVar4 = iVar5;
    } while (iVar5 != iVar3);
    aod_alarm_cb(iVar1);
  }
  return iVar2;
}


