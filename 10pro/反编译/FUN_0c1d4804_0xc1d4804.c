// FUN_0c1d4804 @ 0xc1d4804  (thumb)

int * FUN_0c1d4804(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int *param_5
                  ,uint param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 auStack_24 [2];
  
  if (param_6 == 0xfffffff9) {
    iVar1 = FUN_0c1d460c(param_1,auStack_24,param_5,0xfffffff9,0);
    if (iVar1 == 0) {
      param_5 = (int *)0x0;
    }
    else {
      pcVar2 = *(code **)(param_1 + 0xec);
      if (pcVar2 == (code *)0x0) {
        uVar4 = ActResBP(param_1,0x2cb3b2f4);
      }
      else {
        uVar4 = (*pcVar2)(param_1,pcVar2,param_3,param_4,iVar1,auStack_24[0],0x2cb3b30c,param_7,
                          param_8);
      }
      param_5 = (int *)uVar4;
      iVar3 = *(int *)(iVar1 + -0x10) + -1;
      *(int *)(iVar1 + -0x10) = iVar3;
      if (iVar3 < 1) {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar4 >> 0x20),iVar1 + -0x10,
                     0xfffffff9);
      }
    }
  }
  else if (0xfffffff4 < param_6) {
    *param_5 = *param_5 + 1;
  }
  return param_5;
}


