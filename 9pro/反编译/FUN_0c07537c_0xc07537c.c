// FUN_0c07537c @ 0xc07537c  (thumb)

void FUN_0c07537c(int param_1,int param_2,undefined4 param_3,uint *param_4,undefined4 *param_5,
                 undefined4 *param_6,uint *param_7,uint *param_8,uint *param_9,undefined4 *param_10)

{
  int *piVar1;
  undefined4 uVar2;
  code *pcVar3;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  if (param_1 == 0) {
    piVar1 = (int *)FUN_0c0735ec(param_3,0x200b848c);
    if (param_2 == 0) {
      uStack_34 = (**(code **)(*piVar1 + 0x28))();
      goto LAB_0c07546c;
    }
    uStack_34 = (**(code **)(*piVar1 + 0x2c))();
  }
  else {
    piVar1 = (int *)FUN_0c0735ec(param_3,0x200b8494);
    if (param_2 == 0) {
      uStack_34 = (**(code **)(*piVar1 + 0x28))();
LAB_0c07546c:
      *param_4 = uStack_34;
      pcVar3 = *(code **)(*piVar1 + 0x1c);
      goto LAB_0c0753be;
    }
    uStack_34 = (**(code **)(*piVar1 + 0x2c))();
  }
  *param_4 = uStack_34;
  pcVar3 = *(code **)(*piVar1 + 0x20);
LAB_0c0753be:
  (*pcVar3)(&uStack_34,piVar1);
  if ((int)((uint)(byte)*param_9 << 0x1f) < 0) {
    FUN_0c4908d4(param_9[2],(*param_9 & 0xfffffffe) << 2);
  }
  *param_9 = uStack_34;
  param_9[1] = uStack_30;
  param_9[2] = uStack_2c;
  uVar2 = (**(code **)(*piVar1 + 0xc))(piVar1);
  *param_5 = uVar2;
  uVar2 = (**(code **)(*piVar1 + 0x10))(piVar1);
  *param_6 = uVar2;
  (**(code **)(*piVar1 + 0x14))(&uStack_34,piVar1);
  if ((int)((uint)(byte)*param_7 << 0x1f) < 0) {
    FUN_0c4908d4(param_7[2],*param_7 & 0xfffffffe);
  }
  *param_7 = uStack_34;
  param_7[1] = uStack_30;
  param_7[2] = uStack_2c;
  (**(code **)(*piVar1 + 0x18))(&uStack_34,piVar1);
  if ((int)((uint)(byte)*param_8 << 0x1f) < 0) {
    FUN_0c4908d4(param_8[2],(*param_8 & 0xfffffffe) << 2);
  }
  *param_8 = uStack_34;
  param_8[1] = uStack_30;
  param_8[2] = uStack_2c;
  uVar2 = (**(code **)(*piVar1 + 0x24))(piVar1);
  *param_10 = uVar2;
  return;
}


