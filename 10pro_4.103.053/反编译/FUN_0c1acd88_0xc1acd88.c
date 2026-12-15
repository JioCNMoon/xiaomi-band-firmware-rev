// FUN_0c1acd88 @ 0xc1acd88  (thumb)

undefined4
FUN_0c1acd88(undefined4 param_1,int param_2,undefined8 *param_3,undefined8 *param_4,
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
LAB_0c1acdd0:
      if (cVar1 == '\x03') {
        uStack_30 = *(undefined4 *)param_3;
        uStack_2c = *(undefined4 *)((int)param_3 + 4);
      }
      else {
        iVar2 = FUN_0c1b42c0(param_3,&uStack_30,0);
        if (iVar2 == 0) {
          return 0;
        }
      }
      if (*(char *)(param_4 + 1) == '\x03') {
        uStack_28 = *(undefined4 *)param_4;
        uStack_24 = *(undefined4 *)((int)param_4 + 4);
      }
      else {
        iVar2 = FUN_0c1b42c0(param_4,&uStack_28,0);
        if (iVar2 == 0) {
          return 0;
        }
      }
      uVar4 = FUN_0c1acb90(param_1,param_2,uStack_30,uStack_2c,uStack_28,uStack_24);
      *param_5 = uVar4;
      *(undefined1 *)(param_5 + 1) = 3;
      return 1;
    }
    if (1 < param_2 - 4U) goto LAB_0c1ace3c;
    if (cVar1 == '\x13') {
      uVar4 = *param_3;
    }
    else {
      if (cVar1 != '\x03') {
        return 0;
      }
      uVar4 = FUN_0ca9d3b0(*(undefined4 *)param_3,*(undefined4 *)((int)param_3 + 4));
    }
    cVar1 = *(char *)(param_4 + 1);
joined_r0x0c1ace4c:
    if (cVar1 != '\x13') {
      if (cVar1 != '\x03') {
        return 0;
      }
      uVar3 = FUN_0ca9d3b0(*(undefined4 *)param_4,*(undefined4 *)((int)param_4 + 4));
      goto LAB_0c1ace5e;
    }
  }
  else {
    if (param_2 == 0xd) goto LAB_0c1acdd0;
LAB_0c1ace3c:
    if (cVar1 != '\x03') {
      if (cVar1 != '\x13') {
        return 0;
      }
      cVar1 = *(char *)(param_4 + 1);
      uVar4 = *param_3;
      goto joined_r0x0c1ace4c;
    }
    if (*(char *)(param_4 + 1) == '\x03') {
      uVar4 = FUN_0c1acb90(param_1,param_2,*(undefined4 *)param_3,*(undefined4 *)((int)param_3 + 4),
                           *(undefined4 *)param_4,*(undefined4 *)((int)param_4 + 4));
      *param_5 = uVar4;
      *(undefined1 *)(param_5 + 1) = 3;
      return 1;
    }
    if (*(char *)(param_4 + 1) != '\x13') {
      return 0;
    }
    uVar4 = FUN_0ca9d3b0();
  }
  uVar3 = (undefined4)*param_4;
LAB_0c1ace5e:
  uVar4 = FUN_0c1acc48((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),uVar3,param_1,param_2);
  *param_5 = uVar4;
  *(undefined1 *)(param_5 + 1) = 0x13;
  return 1;
}


