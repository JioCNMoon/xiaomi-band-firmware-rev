// FUN_0c0fede4 @ 0xc0fede4  (thumb)

undefined4
FUN_0c0fede4(undefined4 param_1,int param_2,undefined8 *param_3,undefined8 *param_4,
            undefined8 *param_5)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  cVar1 = *(char *)(param_3 + 1);
  if (param_2 < 0xc) {
    if (6 < param_2) {
LAB_0c0fee40:
      if (cVar1 == '\x03') {
        uStack_28 = *(undefined4 *)param_3;
        uStack_24 = *(undefined4 *)((int)param_3 + 4);
      }
      else {
        iVar2 = FUN_0c0fed24(param_3,&uStack_28,0);
        if (iVar2 == 0) {
          return 0;
        }
      }
      if (*(char *)(param_4 + 1) == '\x03') {
        uStack_30 = *(undefined4 *)param_4;
        uStack_2c = *(undefined4 *)((int)param_4 + 4);
      }
      else {
        iVar2 = FUN_0c0fed24(param_4,&uStack_30,0);
        if (iVar2 == 0) {
          return 0;
        }
      }
      uVar6 = FUN_0c0fe6f4(param_1,param_2,uStack_28,uStack_24,uStack_30,uStack_2c);
      uVar4 = 3;
      *param_5 = uVar6;
      goto LAB_0c0fee78;
    }
    if (1 < param_2 - 4U) goto LAB_0c0fee08;
    if (cVar1 != '\x13') {
      if (cVar1 != '\x03') {
        return 0;
      }
      uVar3 = *(undefined4 *)param_3;
      uVar5 = *(undefined4 *)((int)param_3 + 4);
      goto LAB_0c0feed6;
    }
LAB_0c0feea4:
    uVar6 = *param_3;
  }
  else {
    if (param_2 == 0xd) goto LAB_0c0fee40;
LAB_0c0fee08:
    if (cVar1 != '\x03') {
      if (cVar1 != '\x13') {
        return 0;
      }
      goto LAB_0c0feea4;
    }
    uVar3 = *(undefined4 *)param_3;
    uVar5 = *(undefined4 *)((int)param_3 + 4);
    if (*(char *)(param_4 + 1) == '\x03') {
      uVar6 = FUN_0c0fe6f4(param_1,param_2,uVar3,uVar5,*(undefined4 *)param_4,
                           *(undefined4 *)((int)param_4 + 4));
      *param_5 = uVar6;
      *(undefined1 *)(param_5 + 1) = 3;
      return 1;
    }
LAB_0c0feed6:
    uVar6 = FUN_0c48607c(uVar3,uVar5);
  }
  if (*(char *)(param_4 + 1) == '\x13') {
    uVar7 = *param_4;
  }
  else {
    if (*(char *)(param_4 + 1) != '\x03') {
      return 0;
    }
    uVar7 = FUN_0c48607c(*(undefined4 *)param_4,*(undefined4 *)((int)param_4 + 4));
  }
  uVar6 = FUN_0c0fe542(param_1,param_2,(int)uVar6,(int)((ulonglong)uVar6 >> 0x20),uVar7);
  uVar4 = 0x13;
  *param_5 = uVar6;
LAB_0c0fee78:
  *(undefined1 *)(param_5 + 1) = uVar4;
  return 1;
}


