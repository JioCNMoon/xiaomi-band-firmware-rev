// FUN_0c881a7c @ 0xc881a7c  (thumb)

void FUN_0c881a7c(int param_1,undefined4 param_2,uint param_3,int param_4,undefined1 param_5,
                 undefined4 param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  iStack_30 = 0;
  iStack_2c = 0;
  iStack_28 = 0;
  iStack_24 = 0;
  if (*(char *)(param_1 + 0x6c) == '\x02') {
    uVar4 = FUN_0c880fc4(param_1,param_3,5);
    FUN_0c8811d0(uVar4,uVar4,param_1,&iStack_30,param_4,param_4,0);
    uVar1 = (uint)*(byte *)(param_1 + 0xa5);
    if ((uVar1 != 0) && (uVar1 = (uint)*(byte *)(param_1 + 0xa6), uVar1 != 0)) {
      if ((param_3 < 5) &&
         (((uVar2 = 4 - param_3, uVar3 = param_3, (int)param_3 < (int)uVar2 ||
           (uVar3 = uVar2, (int)uVar2 < (int)param_3)) && ((int)uVar3 < (int)uVar1)))) {
        uVar1 = (uint)(float)(longlong)*(int *)(param_1 + (uVar3 + 0x2a) * 4);
      }
      else {
        uVar1 = 0;
      }
    }
    iStack_30 = iStack_30 + uVar1;
    iStack_28 = uVar1 + iStack_28;
  }
  else {
    FUN_0c880d28(&iStack_38,param_1,param_3,5);
    param_4 = param_4 / 2;
    iStack_30 = iStack_38 - param_4;
    iStack_2c = iStack_34 - param_4;
    iStack_28 = iStack_38 + param_4 + -1;
    iStack_24 = iStack_34 + param_4 + -1;
  }
  if ((iStack_30 != iStack_28) && (iStack_2c != iStack_24)) {
    FUN_0c8813dc(param_1,param_2,&iStack_30,param_5,param_6);
  }
  return;
}


