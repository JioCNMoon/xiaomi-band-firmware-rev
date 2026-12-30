// FUN_0c069c34 @ 0xc069c34  (thumb)

void FUN_0c069c34(undefined4 param_1,uint *param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = *param_2;
  if ((int)uVar2 < 0) {
    uVar1 = ~(~uVar2 / param_3);
  }
  else {
    uVar1 = (int)uVar2 / (int)param_3;
  }
  uVar2 = uVar2 - param_3 * uVar1;
  *param_2 = uVar2;
  FUN_0c068e88(param_1,uVar1,uVar2,uVar1,param_4);
  return;
}


