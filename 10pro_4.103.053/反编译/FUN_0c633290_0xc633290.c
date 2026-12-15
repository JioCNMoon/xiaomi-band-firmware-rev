// FUN_0c633290 @ 0xc633290  (thumb)

void FUN_0c633290(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  FUN_0ca4ef40(6,0,0x2cc500e0,0x2cc4e0d8,0x2cdc829c);
  FUN_0c8da45c(0x2cc4e0d8,0x10);
  if ((puRam20106730 == (undefined4 *)0x0) &&
     (puRam20106730 = (undefined4 *)func_0x0c596910(0x18), puRam20106730 == (undefined4 *)0x0)) {
    FUN_0ca4ef40(3,0,0x2cc50058,0x2cc4e0d8,0x2cdc829c);
    return;
  }
  puVar2 = puRam20106730;
  uVar3 = FUN_0c63a1f0();
  puVar1 = puRam20106730;
  puVar2[3] = uVar3;
  if (puVar1[3] == 0) {
    FUN_0ca4ef40(3,0,0x2cc4ca74,0x2cc4e0d8,0x2cdc829c);
    if (puRam20106730 != (undefined4 *)0x0) {
      func_0x0c596b38();
    }
    puRam20106730 = (undefined4 *)0x0;
    return;
  }
  (**(code **)(puVar1[3] + 0xc))();
  FUN_0c62f2d4();
  puVar1 = puRam20106730;
  *puRam20106730 = param_1;
  puVar1[1] = param_2;
  uVar3 = (**(code **)(puVar1[3] + 0x74))(puVar1[3],&UNK_0c6334ed,param_2,0);
  puVar1[4] = uVar3;
  if (param_3 == 0x77) {
    FUN_0ca4ef40(6,0,0x2cc50108,0x2cc4e0d8,0x2cdc829c);
    uVar3 = 6;
  }
  else {
    if (param_3 == 0x55) {
      FUN_0ca4ef40(6,0,0x2cc5012c,0x2cc4e0d8,0x2cdc829c);
      FUN_0c62eed8(puRam20106730[1],7,0);
      goto LAB_0c633320;
    }
    FUN_0ca4ef40(6,0,0x2cc5014c,0x2cc4e0d8,0x2cdc829c);
    uVar3 = 0;
  }
  FUN_0c62eed8(puRam20106730[1],uVar3,0);
LAB_0c633320:
  *(undefined1 *)(puRam20106730 + 5) = 1;
  return;
}


