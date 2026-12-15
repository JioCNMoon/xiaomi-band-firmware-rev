// FUN_0c2be744 @ 0xc2be744  (thumb)

undefined8 * FUN_0c2be744(undefined8 *param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined8 uVar2;
  
  if (param_1 != (undefined8 *)0x0) {
    if (param_4 < 0) {
      return (undefined8 *)0x0;
    }
    if (param_3 == 0 && param_4 == 0) {
      *(undefined4 *)param_1 = 0;
      *(undefined4 *)((int)param_1 + 4) = 0;
      *(undefined4 *)(param_1 + 1) = 0;
    }
    else {
      iVar1 = 1000;
      uVar2 = FUN_0ca9dcb8(param_3,param_4,1000,0);
      if (499 < param_4) {
        uVar2 = 0x7fffffff;
      }
      *param_1 = uVar2;
      *(int *)(param_1 + 1) = iVar1 * 1000;
    }
  }
  return param_1;
}


