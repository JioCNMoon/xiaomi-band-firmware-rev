// FUN_0c134bd2 @ 0xc134bd2  (thumb)

int FUN_0c134bd2(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined8 uStack_20;
  int iStack_18;
  
  if (param_4 == 0 && param_2 == 0) {
    iVar1 = 0;
  }
  else if (param_2 < 0) {
    iVar1 = daily_measure();
  }
  else {
    iVar1 = 1000;
    uStack_20 = FUN_0c486984();
    if (499 < param_2) {
      uStack_20 = 0x7fffffff;
    }
    iStack_18 = iVar1 * 1000;
    iVar1 = FUN_0c2ff834(0,0,0,0,&uStack_20);
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    iVar1 = -iVar1;
  }
  return iVar1;
}


