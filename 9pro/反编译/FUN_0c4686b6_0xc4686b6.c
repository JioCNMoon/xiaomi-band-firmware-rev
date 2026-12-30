// FUN_0c4686b6 @ 0xc4686b6  (thumb)

void FUN_0c4686b6(undefined4 *param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = 7 << (param_1[1] & 0xff);
  *(uint *)*param_1 = *(uint *)*param_1 & ~uVar1 | param_2 << (param_1[1] & 0xff) & uVar1;
  return;
}


