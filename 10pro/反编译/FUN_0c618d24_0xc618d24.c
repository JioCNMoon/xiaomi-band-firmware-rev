// FUN_0c618d24 @ 0xc618d24  (thumb)

void FUN_0c618d24(undefined4 param_1,int param_2,undefined8 *param_3,undefined8 *param_4,
                 undefined8 *param_5)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  cVar1 = *(char *)(param_3 + 1);
  if (param_2 < 0xc) {
    if (param_2 < 7) {
      if (1 < param_2 - 4U) goto LAB_0c618df0;
      if (cVar1 == '\x13') {
        uVar4 = *param_3;
      }
      else {
        if (cVar1 != '\x03') goto LAB_0c618dd2;
        uVar4 = FUN_0c67de50(*(undefined4 *)param_3,*(undefined4 *)((int)param_3 + 4));
      }
      cVar1 = *(char *)(param_4 + 1);
joined_r0x0c618e06:
      if (cVar1 != '\x13') {
        if (cVar1 == '\x03') {
          uVar3 = FUN_0c67de50(*(undefined4 *)param_4,*(undefined4 *)((int)param_4 + 4));
          goto LAB_0c618e18;
        }
        goto LAB_0c618dd2;
      }
LAB_0c618d6c:
      uVar3 = (undefined4)*param_4;
LAB_0c618e18:
      uVar4 = FUN_0c618ab8((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),uVar3,param_1,param_2);
      *param_5 = uVar4;
      *(undefined1 *)(param_5 + 1) = 0x13;
      return;
    }
  }
  else if (param_2 != 0xd) {
LAB_0c618df0:
    if (cVar1 != '\x03') {
      if (cVar1 != '\x13') goto LAB_0c618dd2;
      cVar1 = *(char *)(param_4 + 1);
      uVar4 = *param_3;
      goto joined_r0x0c618e06;
    }
    if (*(char *)(param_4 + 1) == '\x03') {
      uVar4 = FUN_0c618a04(param_1,param_2,*(undefined4 *)param_3,*(undefined4 *)((int)param_3 + 4),
                           *(undefined4 *)param_4,*(undefined4 *)((int)param_4 + 4));
      *(undefined1 *)(param_5 + 1) = 3;
      *param_5 = uVar4;
      return;
    }
    if (*(char *)(param_4 + 1) != '\x13') goto LAB_0c618dd2;
    uVar4 = FUN_0c67de50();
    goto LAB_0c618d6c;
  }
  if (cVar1 == '\x03') {
    uStack_38 = *(undefined4 *)param_3;
    uStack_34 = *(undefined4 *)((int)param_3 + 4);
  }
  else {
    iVar2 = FUN_0c6200ac(param_3,&uStack_38,0);
    if (iVar2 == 0) goto LAB_0c618dd2;
  }
  if (*(char *)(param_4 + 1) == '\x03') {
    uStack_30 = *(undefined4 *)param_4;
    uStack_2c = *(undefined4 *)((int)param_4 + 4);
  }
  else {
    iVar2 = FUN_0c6200ac(param_4,&uStack_30,0);
    if (iVar2 == 0) {
LAB_0c618dd2:
      FUN_0c61e9b8(param_1,param_3,param_4,param_5,param_2 + 6U & 0xff);
      return;
    }
  }
  uVar4 = FUN_0c618a04(param_1,param_2,uStack_38,uStack_34,uStack_30,uStack_2c);
  *param_5 = uVar4;
  *(undefined1 *)(param_5 + 1) = 3;
  return;
}


