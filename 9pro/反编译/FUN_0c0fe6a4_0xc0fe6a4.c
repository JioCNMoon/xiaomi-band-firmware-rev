// FUN_0c0fe6a4 @ 0xc0fe6a4  (thumb)

undefined8
FUN_0c0fe6a4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            uint param_5,uint param_6)

{
  undefined4 extraout_r1;
  uint uVar1;
  uint uVar2;
  bool bVar3;
  
  uVar1 = param_5 + 1;
  uVar2 = param_6 + (0xfffffffe < param_5);
  if (uVar2 == 0 && (1 < uVar1) <= uVar2) {
    if (param_5 != 0 || param_6 != 0) {
      uVar1 = 0;
      uVar2 = 0;
      goto LAB_0c0fe6e6;
    }
    FUN_0c0fa220(param_1,0x2c64b273,uVar1,uVar2 - (1 >= uVar1),param_4);
    param_5 = 0;
    param_4 = extraout_r1;
  }
  uVar1 = param_5;
  uVar2 = param_6;
  FUN_0c486984(param_3,param_4);
  if ((uVar1 != 0 || uVar2 != 0) && ((int)(param_6 ^ uVar2) < 0)) {
    bVar3 = CARRY4(param_5,uVar1);
    uVar1 = param_5 + uVar1;
    uVar2 = param_6 + uVar2 + bVar3;
  }
LAB_0c0fe6e6:
  return CONCAT44(uVar2,uVar1);
}


