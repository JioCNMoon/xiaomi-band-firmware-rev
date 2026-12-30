// FUN_0c7a29b8 @ 0xc7a29b8  (thumb)

undefined4 FUN_0c7a29b8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *apuStack_1c [2];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = param_3;
  uStack_4 = param_4;
  if (param_1 == (int *)0x0) {
    FUN_0c7a1978(3,0x2cc885e4,0x2cc88a30,0x21d);
  }
  else {
    if (-1 < *(char *)((int)param_1 + 0x13)) {
      apuStack_1c[0] = &uStack_8;
      uVar1 = (**(code **)(*param_1 + 0x1c))(param_1,param_2,apuStack_1c);
      return uVar1;
    }
    FUN_0c7a1978(3,0x2cc8868c,0x2cc88a30,0x21d);
  }
  return 0;
}


