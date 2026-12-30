// FUN_0c618be8 @ 0xc618be8  (thumb)

undefined4
FUN_0c618be8(undefined4 param_1,int param_2,undefined8 *param_3,undefined8 *param_4,
            undefined8 *param_5)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  cVar1 = *(char *)(param_3 + 1);
  if (param_2 < 0xc) {
    if (6 < param_2) {
LAB_0c618c30:
      if (cVar1 == '\x03') {
        uStack_30 = *(undefined4 *)param_3;
        uStack_2c = *(undefined4 *)((int)param_3 + 4);
      }
      else {
        iVar2 = FUN_0c6200ac(param_3,&uStack_30,0);
        if (iVar2 == 0) {
          return 0;
        }
      }
      if (*(char *)(param_4 + 1) == '\x03') {
        uStack_28 = *(undefined4 *)param_4;
        uStack_24 = *(undefined4 *)((int)param_4 + 4);
      }
      else {
        iVar2 = FUN_0c6200ac(param_4,&uStack_28,0);
        if (iVar2 == 0) {
          return 0;
        }
      }
      uVar4 = FUN_0c618a04(param_1,param_2,uStack_30,uStack_2c,uStack_28,uStack_24);
      *param_5 = uVar4;
      *(undefined1 *)(param_5 + 1) = 3;
      return 1;
    }
    if (1 < param_2 - 4U) goto LAB_0c618c9c;
    if (cVar1 == '\x13') {
      uVar4 = *param_3;
    }
    else {
      if (cVar1 != '\x03') {
        return 0;
      }
      uVar4 = FUN_0c67de50(*(undefined4 *)param_3,*(undefined4 *)((int)param_3 + 4));
    }
    cVar1 = *(char *)(param_4 + 1);
joined_r0x0c618cac:
    if (cVar1 != '\x13') {
      if (cVar1 != '\x03') {
        return 0;
      }
      uVar3 = FUN_0c67de50(*(undefined4 *)param_4,*(undefined4 *)((int)param_4 + 4));
      goto LAB_0c618cbe;
    }
  }
  else {
    if (param_2 == 0xd) goto LAB_0c618c30;
LAB_0c618c9c:
    if (cVar1 != '\x03') {
      if (cVar1 != '\x13') {
        return 0;
      }
      cVar1 = *(char *)(param_4 + 1);
      uVar4 = *param_3;
      goto joined_r0x0c618cac;
    }
    if (*(char *)(param_4 + 1) == '\x03') {
      uVar4 = FUN_0c618a04(param_1,param_2,*(undefined4 *)param_3,*(undefined4 *)((int)param_3 + 4),
                           *(undefined4 *)param_4,*(undefined4 *)((int)param_4 + 4));
      *param_5 = uVar4;
      *(undefined1 *)(param_5 + 1) = 3;
      return 1;
    }
    if (*(char *)(param_4 + 1) != '\x13') {
      return 0;
    }
    uVar4 = FUN_0c67de50();
  }
  uVar3 = (undefined4)*param_4;
LAB_0c618cbe:
  uVar4 = FUN_0c618ab8((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),uVar3,param_1,param_2);
  *param_5 = uVar4;
  *(undefined1 *)(param_5 + 1) = 0x13;
  return 1;
}


