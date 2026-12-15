// FUN_0c506e08 @ 0xc506e08  (thumb)

undefined4 * FUN_0c506e08(undefined4 *param_1,undefined4 param_2,int *param_3,undefined4 *param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int iStack_30;
  code *pcStack_2c;
  undefined4 uStack_28;
  int *piStack_20;
  
  piVar1 = (int *)param_3[4];
  if (piVar1 == (int *)0x0) {
    param_1[6] = 0;
  }
  else {
    if (piVar1 == param_3) {
      piStack_20 = &iStack_30;
      (**(code **)(*piVar1 + 0xc))(piVar1,&iStack_30);
      *param_1 = 0x2cdb9c9c;
      if (piStack_20 == (int *)0x0) {
        param_1[6] = 0;
        goto LAB_0c506e32;
      }
    }
    else {
      param_3[4] = 0;
      *param_1 = 0x2cdb9c9c;
      piStack_20 = piVar1;
    }
    if (piStack_20 == &iStack_30) {
      param_1[6] = param_1 + 2;
      (**(code **)(iStack_30 + 0xc))(&iStack_30);
      if (piStack_20 == &iStack_30) {
        (**(code **)(iStack_30 + 0x10))(&iStack_30);
      }
      else if (piStack_20 != (int *)0x0) {
        (**(code **)(*piStack_20 + 0x14))();
      }
    }
    else {
      param_1[6] = piStack_20;
    }
  }
LAB_0c506e32:
  *param_1 = 0x2cdb9cbc;
  FUN_0ca4ef40(6,0,0x2cc26c9c,0x2cc26c88,0x3b);
  (*(code *)param_4[6])(*param_4,&iStack_30);
  uVar2 = (*pcStack_2c)(iStack_30,param_1);
  param_1[8] = uVar2;
  param_1[9] = uStack_28;
  return param_1;
}


