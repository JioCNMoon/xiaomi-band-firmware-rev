// FUN_0c1cf2b0 @ 0xc1cf2b0  (thumb)

undefined4 FUN_0c1cf2b0(undefined4 param_1,int *param_2,int *param_3,uint param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  undefined8 uVar3;
  int *piStack_28;
  int *piStack_24;
  
  if (param_4 < 3) {
    piVar1 = param_3;
    if ((int)param_3 < 0) {
LAB_0c1cf306:
      FUN_0c1cf28c(param_1,0x2cb3b130);
      return 0xffffffff;
    }
  }
  else if (param_4 + 0xb < 0x12) {
    if (param_5 == 0) {
      if (0xfffffff4 < param_4) {
        *param_3 = *param_3 + 1;
      }
      uVar3 = FUN_0c1c5414(param_1,&piStack_28,param_3,param_4);
      if ((int)uVar3 != 0) {
        FUN_0c1b8294(param_1,(int)((ulonglong)uVar3 >> 0x20),param_3,param_4);
        return 0xffffffff;
      }
      uVar3 = FUN_0c1c4fdc();
      iVar2 = (int)((ulonglong)uVar3 >> 0x20);
      if (iVar2 == 6) {
        return 0xffffffff;
      }
      iVar2 = FUN_0c1cf2b0(param_1,&piStack_24,(int)uVar3,iVar2,0);
      if (iVar2 != 0) {
        return 0xffffffff;
      }
      piVar1 = piStack_28;
      if (piStack_24 != piStack_28) goto LAB_0c1cf306;
    }
    else {
      uVar3 = FUN_0c1c4fdc();
      iVar2 = (int)((ulonglong)uVar3 >> 0x20);
      if (iVar2 == 6) {
        return 0xffffffff;
      }
      iVar2 = FUN_0c1cf2b0(param_1,&piStack_28,(int)uVar3,iVar2,1);
      piVar1 = piStack_28;
      if (iVar2 != 0) {
        return 0xffffffff;
      }
    }
  }
  else {
    piVar1 = (int *)FUN_0c67e45c(param_3,param_4 + 0x7ff8000c);
    piStack_28 = piVar1;
    uVar3 = FUN_0c67ddb8();
    iVar2 = FUN_0c67e37c((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),param_3,param_4 + 0x7ff8000c);
    if (iVar2 == 0) goto LAB_0c1cf306;
  }
  *param_2 = (int)piVar1;
  return 0;
}


