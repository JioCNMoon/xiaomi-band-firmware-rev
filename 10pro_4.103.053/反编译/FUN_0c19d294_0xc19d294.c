// FUN_0c19d294 @ 0xc19d294  (thumb)

void FUN_0c19d294(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar1 = *param_2;
  uVar2 = param_2[1];
  uVar3 = *(int *)(param_1 + 0x60) + 0xfff6;
  *(uint *)(param_1 + 0x60) = uVar3;
  if ((uVar3 & 0xffff) < 0x51) {
    FUN_0c1b10e8();
  }
  FUN_0c1a6e7c(param_1,uVar1,uVar2);
  *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + -0xfff6;
  return;
}


