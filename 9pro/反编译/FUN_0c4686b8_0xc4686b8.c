// FUN_0c4686b8 @ 0xc4686b8  (thumb)

void FUN_0c4686b8(undefined4 *param_1,int param_2,int param_3)

{
  uint uVar1;
  
  uVar1 = param_3 << (param_1[1] & 0xff);
  *(uint *)*param_1 = *(uint *)*param_1 & ~uVar1 | param_2 << (param_1[1] & 0xff) & uVar1;
  return;
}


