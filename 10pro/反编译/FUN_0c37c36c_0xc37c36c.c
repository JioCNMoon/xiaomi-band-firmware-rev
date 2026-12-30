// FUN_0c37c36c @ 0xc37c36c  (thumb)

undefined4 FUN_0c37c36c(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  int iVar5;
  undefined8 uVar6;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  pcVar4 = *(code **)(*param_1 + 0x48);
  if (param_2 == 0x3e) {
    if (pcVar4 == (code *)&UNK_0c43be4d) {
      iVar5 = 0x19;
      uVar2 = uRam2cd45248;
      goto LAB_0c37c390;
    }
    iVar5 = 0x19;
  }
  else {
    if (pcVar4 == (code *)&UNK_0c43be4d) {
      if (param_2 == 0x3d) {
        iVar5 = 0;
        uVar2 = uRam2cd45278;
      }
      else {
        iVar5 = 0;
        uVar2 = 0;
      }
      goto LAB_0c37c390;
    }
    iVar5 = 0;
  }
  uVar2 = (*pcVar4)(param_1,param_2);
LAB_0c37c390:
  iVar1 = FUN_0c110a98(uVar2,0x407,0x1b6);
  if (iVar1 < 0) {
    FUN_0c130d20(3,0x2cb73414,0x2cb73ba8,uVar2);
  }
  else {
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    iStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    uVar6 = FUN_0c11129c(iVar1,&uStack_38,0x18);
    if ((int)uVar6 == 0x18) {
      if (param_2 == 0x3e) {
        iVar3 = iRam2010abcc * iVar5 + 0x18;
        param_1[5] = iVar3;
        FUN_0c110524(iVar1,(int)((ulonglong)uVar6 >> 0x20),iVar3,0,0);
        FUN_0c112640(iVar1,param_1 + 6,iVar5);
        iRam2010abcc = iRam2010abcc + 1;
        FUN_0c0f9e48(iVar1);
        if (iRam2010abcc == 0x18) {
          iRam2010abcc = 0;
        }
        return 0;
      }
      uRam00000000 = 0;
                    /* WARNING: Does not return */
      pcVar4 = (code *)software_udf(0xff,0xc37c4b2);
      (*pcVar4)();
    }
    uStack_38 = CONCAT13((char)param_2,0x14955);
    uStack_44 = 0;
    uStack_40 = 0;
    iStack_2c = iVar5 << 0x10;
    uStack_34 = 0;
    uStack_48 = 0;
    uStack_30 = 0;
    uStack_24 = 0;
    uStack_3c = 0;
    uStack_28 = 0x18;
    FUN_0c141fe0(0,&uStack_48);
    uStack_34 = uStack_48;
    uStack_40 = 0;
    uStack_3c = 0;
    uStack_44 = 0;
    uStack_48 = 0;
    FUN_0c141fe0(0,&uStack_48);
    uStack_30 = uStack_48;
    FUN_0c110524(iVar1,uStack_48,0,0,0);
    FUN_0c112640(iVar1,&uStack_38,0x18);
    FUN_0c130d20(3,0x2cb73be0,0x2cb73ba8);
    FUN_0c0f9e48(iVar1);
  }
  return 0xffffffff;
}


