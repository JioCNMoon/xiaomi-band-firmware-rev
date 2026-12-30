// FUN_0c075258 @ 0xc075258  (thumb)

void FUN_0c075258(int param_1,int param_2,undefined4 param_3,uint *param_4,undefined1 *param_5,
                 undefined1 *param_6,uint *param_7,uint *param_8,uint *param_9,undefined4 *param_10)

{
  undefined1 uVar1;
  int *piVar2;
  undefined4 uVar3;
  code *pcVar4;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  if (param_1 == 0) {
    piVar2 = (int *)FUN_0c0735ec(param_3,0x200b847c);
    if (param_2 == 0) {
      uStack_34 = (**(code **)(*piVar2 + 0x28))();
      goto LAB_0c075344;
    }
    uStack_34 = (**(code **)(*piVar2 + 0x2c))();
  }
  else {
    piVar2 = (int *)FUN_0c0735ec(param_3,0x200b8484);
    if (param_2 == 0) {
      uStack_34 = (**(code **)(*piVar2 + 0x28))();
LAB_0c075344:
      *param_4 = uStack_34;
      pcVar4 = *(code **)(*piVar2 + 0x1c);
      goto LAB_0c07529a;
    }
    uStack_34 = (**(code **)(*piVar2 + 0x2c))();
  }
  *param_4 = uStack_34;
  pcVar4 = *(code **)(*piVar2 + 0x20);
LAB_0c07529a:
  (*pcVar4)(&uStack_34,piVar2);
  if ((int)((uint)(byte)*param_9 << 0x1f) < 0) {
    FUN_0c4908d4(param_9[2],*param_9 & 0xfffffffe);
  }
  *param_9 = uStack_34;
  param_9[1] = uStack_30;
  param_9[2] = uStack_2c;
  uVar1 = (**(code **)(*piVar2 + 0xc))(piVar2);
  *param_5 = uVar1;
  uVar1 = (**(code **)(*piVar2 + 0x10))(piVar2);
  *param_6 = uVar1;
  (**(code **)(*piVar2 + 0x14))(&uStack_34,piVar2);
  if ((int)((uint)(byte)*param_7 << 0x1f) < 0) {
    FUN_0c4908d4(param_7[2],*param_7 & 0xfffffffe);
  }
  *param_7 = uStack_34;
  param_7[1] = uStack_30;
  param_7[2] = uStack_2c;
  (**(code **)(*piVar2 + 0x18))(&uStack_34,piVar2);
  if ((int)((uint)(byte)*param_8 << 0x1f) < 0) {
    FUN_0c4908d4(param_8[2],*param_8 & 0xfffffffe);
  }
  *param_8 = uStack_34;
  param_8[1] = uStack_30;
  param_8[2] = uStack_2c;
  uVar3 = (**(code **)(*piVar2 + 0x24))(piVar2);
  *param_10 = uVar3;
  return;
}


