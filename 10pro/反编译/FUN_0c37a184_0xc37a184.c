// FUN_0c37a184 @ 0xc37a184  (thumb)

undefined4 FUN_0c37a184(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  int iVar4;
  undefined8 uVar5;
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
  
  pcVar3 = *(code **)(*param_1 + 0x48);
  if (param_2 - 1U < 6) {
    iVar4 = *(int *)((param_2 - 1U) * 4 + 0x2cd11798);
    if (pcVar3 == (code *)&UNK_0c438969) {
      uVar2 = uRam2cd45554;
      switch(param_2) {
      case 2:
        uVar2 = uRam2cd4554c;
        break;
      case 3:
        uVar2 = uRam2cd45550;
        break;
      case 4:
        uVar2 = uRam2cd45548;
        break;
      case 5:
        uVar2 = uRam2cd45544;
        break;
      case 6:
        uVar2 = uRam2cd45540;
      }
      goto LAB_0c37a1aa;
    }
  }
  else {
    iVar4 = 0;
    if (pcVar3 == (code *)&UNK_0c438969) {
      uVar2 = 0;
      goto LAB_0c37a1aa;
    }
  }
  uVar2 = (*pcVar3)(param_1,param_2);
LAB_0c37a1aa:
  iVar1 = FUN_0c110a98(uVar2,0x407,0x1b6);
  if (iVar1 < 0) {
    FUN_0c130d20(3,0x2cb721b0,0x2cb7325c,uVar2);
  }
  else {
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    iStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    uVar5 = FUN_0c11129c(iVar1,&uStack_38,0x18);
    if ((int)uVar5 == 0x18) {
      switch(param_2) {
      case 1:
        param_1 = param_1 + 0x14;
        break;
      case 2:
        param_1 = param_1 + 0xc;
        break;
      case 3:
        param_1 = param_1 + 6;
        break;
      case 4:
        param_1 = param_1 + 500;
        break;
      case 5:
        param_1 = param_1 + 0x19c;
        break;
      case 6:
        param_1 = param_1 + 0x24c;
        break;
      default:
                    /* WARNING: Does not return */
        pcVar3 = (code *)software_udf(0xff,0xc37a302);
        (*pcVar3)();
      }
      FUN_0c110524(iVar1,(int)((ulonglong)uVar5 >> 0x20),*param_1,0,0);
      FUN_0c112640(iVar1,param_1 + 1,iVar4);
      FUN_0c0f9e48(iVar1);
      return 0;
    }
    uStack_28 = 0;
    uStack_24 = 0;
    uStack_44 = 0;
    uStack_40 = 0;
    uStack_38 = CONCAT13((char)param_2,0x14955);
    iStack_2c = iVar4 << 0x10;
    uStack_34 = 0;
    uStack_48 = 0;
    uStack_30 = 0;
    uStack_3c = 0;
    FUN_0c141fe0(0,&uStack_48);
    uStack_34 = uStack_48;
    uStack_48 = 0;
    uStack_44 = 0;
    uStack_40 = 0;
    uStack_3c = 0;
    FUN_0c141fe0(0,&uStack_48);
    uStack_30 = uStack_48;
    FUN_0c110524(iVar1,uStack_48,0,0,0);
    FUN_0c112640(iVar1,&uStack_38,0x18);
    FUN_0c130d20(3,0x2cb7344c,0x2cb7325c);
    FUN_0c0f9e48(iVar1);
  }
  return 0xffffffff;
}


