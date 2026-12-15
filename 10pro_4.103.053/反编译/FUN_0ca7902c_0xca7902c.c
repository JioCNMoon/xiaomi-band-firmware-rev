// FUN_0ca7902c @ 0xca7902c  (thumb)

int FUN_0ca7902c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4,
                undefined4 param_5,uint param_6,uint param_7,undefined4 param_8)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_74 [12];
  undefined1 auStack_68 [68];
  
  iVar1 = FUN_0ca83178(*param_1);
  if (iVar1 == 7) {
    iVar1 = 0x80;
  }
  else {
    iVar1 = 0x40;
  }
  iVar4 = param_1[2];
  uVar2 = FUN_0ca83168(*param_1);
  FUN_0ca82d14(auStack_74);
  iVar3 = FUN_0ca82e30(auStack_74,*param_1,0);
  if (((iVar3 == 0) && (iVar3 = FUN_0ca82f9c(param_1,param_2,param_3), iVar3 == 0)) &&
     (iVar3 = FUN_0ca82f9c(param_1,param_4,param_6), iVar3 == 0)) {
    func_0x0cbbb510(param_8,0x21,uVar2);
    if (param_6 <= param_7) {
      do {
        iVar3 = FUN_0ca82db0(auStack_74,param_1);
        if (iVar3 != 0) goto LAB_0ca79074;
        iVar3 = FUN_0ca83014(auStack_74);
        if ((iVar3 != 0) ||
           ((FUN_0ca78f34(param_8,auStack_68,uVar2,param_6,param_5), param_6 < param_7 &&
            (iVar3 = FUN_0ca82f9c(param_1,param_4 + param_6,1), iVar3 != 0)))) goto LAB_0ca79074;
        param_6 = param_6 + 1;
      } while (param_6 <= param_7);
    }
    iVar3 = FUN_0ca83014(param_1,auStack_68);
    if (((iVar3 == 0) && (iVar3 = FUN_0ca82f04(param_1), iVar3 == 0)) &&
       ((iVar3 = FUN_0ca82f9c(param_1,iVar4 + iVar1,iVar1), iVar3 == 0 &&
        ((iVar3 = FUN_0ca82f9c(param_1,param_8,uVar2), iVar3 == 0 &&
         (iVar3 = FUN_0ca83014(param_1,param_8), iVar3 == 0)))))) {
      iVar3 = FUN_0ca83660(param_1);
    }
  }
LAB_0ca79074:
  FUN_0ca82d28(auStack_74);
  return iVar3;
}


