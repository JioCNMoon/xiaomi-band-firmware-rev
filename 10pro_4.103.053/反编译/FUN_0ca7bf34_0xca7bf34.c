// FUN_0ca7bf34 @ 0xca7bf34  (thumb)

int FUN_0ca7bf34(int param_1,int *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined1 auStack_34 [8];
  undefined1 auStack_2c [8];
  
  if (param_3 < 2) {
    iVar2 = *param_2;
    iVar3 = iVar2 + 0x18;
    iVar1 = FUN_0ca71f14(iVar3,0);
    if (iVar1 == 0) {
      return 0;
    }
    FUN_0ca71764(auStack_2c);
    iVar1 = FUN_0ca74014(auStack_2c,iVar3,param_1 + 4);
    if (iVar1 == 0) {
      iVar4 = iVar2 + 0xc;
      iVar1 = FUN_0ca72794(iVar4,iVar4,auStack_2c);
      if ((((iVar1 == 0) && (iVar1 = FUN_0ca7baa0(iVar4,param_1), iVar1 == 0)) &&
          (iVar1 = FUN_0ca72794(auStack_2c,auStack_2c), iVar1 == 0)) &&
         (((iVar1 = FUN_0ca7baa0(auStack_2c,param_1), iVar1 == 0 &&
           (iVar1 = FUN_0ca72794(iVar2,iVar2,auStack_2c), iVar1 == 0)) &&
          ((iVar1 = FUN_0ca7baa0(iVar2,param_1), iVar1 == 0 &&
           ((iVar1 = FUN_0ca72794(iVar4,iVar4,auStack_2c), iVar1 == 0 &&
            (iVar1 = FUN_0ca7baa0(iVar4,param_1), iVar1 == 0)))))))) {
        iVar1 = FUN_0ca71988(iVar3,1);
      }
    }
    FUN_0ca7177c(auStack_2c);
    return iVar1;
  }
  iVar1 = ps_record_2(param_3,0xc);
  if (iVar1 == 0) {
    iVar2 = -0x4d80;
  }
  else {
    FUN_0ca71764(auStack_34);
    iVar3 = iVar1 + param_3 * 0xc;
    iVar2 = iVar1;
    do {
      iVar4 = iVar2 + 0xc;
      FUN_0ca71764(iVar2);
      iVar2 = iVar4;
    } while (iVar4 != iVar3);
    iVar2 = FUN_0ca718a4(iVar1,*param_2 + 0x18);
    if (iVar2 == 0) {
      piVar6 = param_2;
      iVar2 = iVar1;
      do {
        iVar4 = iVar2 + 0xc;
        piVar6 = piVar6 + 1;
        iVar2 = FUN_0ca72794(iVar4,iVar2,*piVar6 + 0x18);
        if ((iVar2 != 0) || (iVar2 = FUN_0ca7baa0(iVar4,param_1), iVar2 != 0)) goto LAB_0ca7bfbe;
        iVar2 = iVar4;
      } while (piVar6 != param_2 + (param_3 - 1));
      iVar2 = param_3 * 0xc + -0xc + iVar1;
      iVar2 = FUN_0ca74014(iVar2,iVar2,param_1 + 4);
      if (iVar2 == 0) {
        iVar5 = param_3 - 1;
        param_2 = param_2 + iVar5;
        iVar4 = param_3 * 0xc + -0x18 + iVar1;
        if (iVar5 == 0) goto LAB_0ca7c13c;
        while( true ) {
          iVar2 = FUN_0ca72794(auStack_34,iVar4 + 0xc,iVar4);
          if (((iVar2 != 0) || (iVar2 = FUN_0ca7baa0(auStack_34,param_1), iVar2 != 0)) ||
             (iVar2 = FUN_0ca72794(iVar4,iVar4 + 0xc,*param_2 + 0x18), iVar2 != 0)) break;
          iVar2 = FUN_0ca7baa0(iVar4,param_1);
          while( true ) {
            if (iVar2 != 0) goto LAB_0ca7bfbe;
            iVar7 = *param_2 + 0xc;
            iVar2 = FUN_0ca72794(iVar7,iVar7,auStack_34);
            if (((iVar2 != 0) || (iVar2 = FUN_0ca7baa0(iVar7,param_1), iVar2 != 0)) ||
               ((iVar2 = FUN_0ca72794(auStack_34,auStack_34), iVar2 != 0 ||
                (iVar2 = FUN_0ca7baa0(auStack_34,param_1), iVar2 != 0)))) goto LAB_0ca7bfbe;
            iVar7 = *param_2;
            iVar2 = FUN_0ca72794(iVar7,iVar7,auStack_34);
            if ((iVar2 != 0) || (iVar2 = FUN_0ca7baa0(iVar7,param_1), iVar2 != 0))
            goto LAB_0ca7bfbe;
            iVar7 = *param_2 + 0xc;
            iVar2 = FUN_0ca72794(iVar7,iVar7,auStack_34);
            if ((iVar2 != 0) ||
               ((((iVar2 = FUN_0ca7baa0(iVar7,param_1), iVar2 != 0 ||
                  (iVar2 = FUN_0ca717fc(*param_2,*(undefined4 *)(param_1 + 8)), iVar2 != 0)) ||
                 (iVar2 = FUN_0ca717fc(*param_2 + 0xc,*(undefined4 *)(param_1 + 8)), iVar2 != 0)) ||
                (iVar2 = FUN_0ca71988(*param_2 + 0x18,1), iVar2 != 0)))) goto LAB_0ca7bfbe;
            param_2 = param_2 + -1;
            iVar4 = iVar4 + -0xc;
            if (iVar5 == 0) goto LAB_0ca7bfbe;
            iVar5 = iVar5 + -1;
            if (iVar5 != 0) break;
LAB_0ca7c13c:
            iVar2 = FUN_0ca718a4(auStack_34,iVar1);
          }
        }
      }
    }
LAB_0ca7bfbe:
    FUN_0ca7177c(auStack_34);
    iVar4 = iVar1;
    do {
      iVar5 = iVar4 + 0xc;
      FUN_0ca7177c(iVar4);
      iVar4 = iVar5;
    } while (iVar5 != iVar3);
    FUN_0ca57f88(iVar1);
  }
  return iVar2;
}


