// FUN_0c0ac6d4 @ 0xc0ac6d4  (thumb)

undefined4 FUN_0c0ac6d4(int param_1,int param_2,uint *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  if ((param_1 == 0) || (param_3 == (uint *)0x0)) {
    uVar2 = 0xffff9f00;
  }
  else {
    uVar3 = 0;
    uVar5 = 0;
    while (*param_3 = uVar3, param_2 != 0) {
      uVar4 = (uint)*(byte *)(param_1 + param_2 + -1);
      if (uVar4 != 0) {
        uVar4 = 1;
      }
      uVar1 = ~uVar5;
      uVar5 = uVar5 | uVar4;
      uVar3 = uVar3 | (uVar4 & uVar1) * param_2;
      param_2 = param_2 + -1;
    }
    uVar2 = 0;
  }
  return uVar2;
}


