// FUN_0c3b664c @ 0xc3b664c  (thumb)

undefined4 FUN_0c3b664c(undefined4 param_1,int param_2,undefined8 *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  if (param_2 == 0) {
    *(undefined4 *)param_3 = 0;
    *(undefined4 *)((int)param_3 + 4) = 2;
  }
  else {
    uVar1 = func_0x0c5975d8(param_2);
    uVar2 = FUN_0c26df94(param_1,param_2,uVar1,0,param_4);
    if ((int)((ulonglong)uVar2 >> 0x20) == 6) {
      return 0;
    }
    *param_3 = uVar2;
  }
  return 1;
}


