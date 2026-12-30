// FUN_0c15be78 @ 0xc15be78  (thumb)

void FUN_0c15be78(int param_1,int param_2,undefined4 param_3,uint *param_4,undefined1 *param_5,
                 undefined1 *param_6,uint *param_7,uint *param_8,uint *param_9,undefined4 *param_10)

{
  undefined1 uVar1;
  int *piVar2;
  undefined4 uVar3;
  code *pcVar4;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  
  if (param_1 == 0) {
    piVar2 = (int *)FUN_0c151908(param_3,0x200f6ed0);
    if (param_2 == 0) {
      uStack_2c = (**(code **)(*piVar2 + 0x28))();
      *param_4 = uStack_2c;
      pcVar4 = *(code **)(*piVar2 + 0x1c);
    }
    else {
      uStack_2c = (**(code **)(*piVar2 + 0x2c))();
      *param_4 = uStack_2c;
      pcVar4 = *(code **)(*piVar2 + 0x20);
    }
  }
  else {
    piVar2 = (int *)FUN_0c151908(param_3,0x200f6ec8);
    if (param_2 == 0) {
      uStack_2c = (**(code **)(*piVar2 + 0x28))();
      *param_4 = uStack_2c;
      pcVar4 = *(code **)(*piVar2 + 0x1c);
    }
    else {
      uStack_2c = (**(code **)(*piVar2 + 0x2c))();
      *param_4 = uStack_2c;
      pcVar4 = *(code **)(*piVar2 + 0x20);
    }
  }
  (*pcVar4)(&uStack_2c,piVar2);
  if ((int)((uint)(byte)*param_9 << 0x1f) < 0) {
    FUN_0c688864(param_9[2],*param_9 & 0xfffffffe);
  }
  *param_9 = uStack_2c;
  param_9[1] = uStack_28;
  param_9[2] = uStack_24;
  uVar1 = (**(code **)(*piVar2 + 0xc))(piVar2);
  *param_5 = uVar1;
  uVar1 = (**(code **)(*piVar2 + 0x10))(piVar2);
  *param_6 = uVar1;
  (**(code **)(*piVar2 + 0x14))(&uStack_2c,piVar2);
  if ((int)((uint)(byte)*param_7 << 0x1f) < 0) {
    FUN_0c688864(param_7[2],*param_7 & 0xfffffffe);
  }
  *param_7 = uStack_2c;
  param_7[1] = uStack_28;
  param_7[2] = uStack_24;
  (**(code **)(*piVar2 + 0x18))(&uStack_2c,piVar2);
  if ((int)((uint)(byte)*param_8 << 0x1f) < 0) {
    FUN_0c688864(param_8[2],*param_8 & 0xfffffffe);
  }
  *param_8 = uStack_2c;
  param_8[1] = uStack_28;
  param_8[2] = uStack_24;
  uVar3 = (**(code **)(*piVar2 + 0x24))(piVar2);
  *param_10 = uVar3;
  return;
}


