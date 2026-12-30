// hinge_angle @ 0xc306fb4  (thumb)

void hinge_angle(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  FUN_0c12a810(0x2cb5a1c0,0x2cd00440,param_3,param_4,param_4);
  *param_3 = (int)piRam200ca7bc;
  param_3[1] = 0x200ca7bc;
  *(int **)((int)piRam200ca7bc + 4) = param_3;
  piRam200ca7bc = param_3;
  FUN_0c2e9a74(param_1,0x800,&UNK_0c3c7569,0);
  return;
}


