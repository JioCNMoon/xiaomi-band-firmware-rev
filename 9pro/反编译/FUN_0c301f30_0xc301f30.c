// FUN_0c301f30 @ 0xc301f30  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c301f30(int param_1,int param_2,int param_3,uint param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = *(uint *)(param_2 + 8);
  uVar2 = param_3 - *(int *)(param_2 + 4);
  if (CARRY4(uVar2,param_4) < (uVar2 + param_4 < uVar3)) {
    FUN_0c06b0e8(3,0x2c6f1041,_FUN_0c301f88);
    uVar1 = 0xffffffda;
  }
  else {
    uVar2 = (uVar3 - param_3) + *(int *)(param_2 + 4);
    if (uVar2 < uVar3) {
      *(uint *)(param_2 + 8) = uVar2;
      uVar1 = FUN_0c300d60(*(undefined4 *)(param_2 + 0x20));
    }
    else {
      if (param_1 != 0) {
        param_1 = param_1 + 0x6c;
      }
      uVar1 = FUN_0c070806(param_1,param_2);
    }
  }
  return uVar1;
}


