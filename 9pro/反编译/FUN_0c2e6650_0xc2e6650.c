// FUN_0c2e6650 @ 0xc2e6650  (thumb)

undefined4 FUN_0c2e6650(int param_1,uint param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_4 * param_3 + param_1 + 4);
  if (uVar2 == param_2) {
    uVar1 = 0;
  }
  else if (uVar2 < param_2 || uVar2 == param_2) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


