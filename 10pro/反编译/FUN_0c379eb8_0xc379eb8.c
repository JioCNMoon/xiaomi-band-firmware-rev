// FUN_0c379eb8 @ 0xc379eb8  (thumb)

undefined4 FUN_0c379eb8(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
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
  
  if (*(code **)(*param_1 + 0x48) == (code *)&UNK_0c438969) {
    switch(param_2) {
    case 1:
      uVar1 = uRam2cd45554;
      break;
    case 2:
      uVar1 = uRam2cd4554c;
      break;
    case 3:
      uVar1 = uRam2cd45550;
      break;
    case 4:
      uVar1 = uRam2cd45548;
      break;
    case 5:
      uVar1 = uRam2cd45544;
      break;
    case 6:
      uVar1 = uRam2cd45540;
      break;
    default:
      uVar1 = 0;
      goto LAB_0c379ee8;
    }
    iVar2 = FUN_0c110a98(uVar1,0x407,0x1b6);
    if (iVar2 < 0) {
LAB_0c37a03c:
      FUN_0c130d20(3,0x2cb73414,0x2cb7325c,uVar1);
      return 0xffffffff;
    }
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0x48))();
LAB_0c379ee8:
    iVar2 = FUN_0c110a98(uVar1,0x407,0x1b6);
    if (iVar2 < 0) goto LAB_0c37a03c;
    if (5 < param_2 - 1U) {
      iVar4 = 0;
      goto LAB_0c379f1c;
    }
  }
  iVar4 = *(int *)((param_2 + -1) * 4 + 0x2cd11798);
LAB_0c379f1c:
  uStack_24 = 0;
  uStack_28 = 0;
  iStack_2c = 0;
  uStack_30 = 0;
  uStack_34 = 0;
  uStack_38 = 0;
  iVar3 = FUN_0c11129c(iVar2,&uStack_38,0x18);
  if (iVar3 != 0x18) {
    uStack_38 = CONCAT13((char)param_2,0x14955);
    uStack_28 = 0;
    uStack_24 = 0;
    uStack_44 = 0;
    uStack_40 = 0;
    uStack_34 = 0;
    iStack_2c = iVar4 << 0x10;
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
    FUN_0c110524(iVar2,uStack_48,0,0,0);
    FUN_0c112640(iVar2,&uStack_38,0x18);
    FUN_0c130d20(3,0x2cb73424,0x2cb7325c);
    FUN_0c0f9e48(iVar2);
    return 0xffffffff;
  }
  iVar4 = FUN_0c379c0c(param_1,iVar2,param_2,&uStack_38);
  if (iVar4 < 0) {
    FUN_0c0f9e48(iVar2);
    return 0xffffffff;
  }
  FUN_0c0f9e48(iVar2);
  if (iVar4 == 1) {
    hostname(uVar1);
    iVar2 = FUN_0c1112e8(uRam2cd45558,uVar1);
    if (iVar2 < 0) {
      FUN_0c130d20(3,0x2cb732f8,0x2cb7325c,uVar1);
    }
  }
  return 0;
}


