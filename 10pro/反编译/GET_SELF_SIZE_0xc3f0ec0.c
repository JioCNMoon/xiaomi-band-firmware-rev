// GET_SELF_SIZE @ 0xc3f0ec0  (thumb)

undefined4 GET_SELF_SIZE(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if ((*(int *)(param_1 + 0x98) != 0) && (param_2 != 0)) {
    uVar1 = FUN_0c12a8bc(*(int *)(param_1 + 0x98),299,0x2cb417c4,param_2 + 10);
    return uVar1;
  }
  FUN_0c130d20(3,0x2cb83e60,0x2cb83de0,0x2cb83e50);
  return 0xffffffff;
}


