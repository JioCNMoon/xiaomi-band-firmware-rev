// register_sensor @ 0xc32578c  (FUN_0c3a2658)

undefined4 register_sensor(undefined4 param_1,int param_2,int param_3)

{
  undefined1 auStack_14 [8];
  
  if ((param_2 != 0) && (*(int *)(param_2 + 0x10) != 0)) {
    if (param_3 == 0) {
      iRam200cb288 = iRam200cb288 + -1;
      auStack_14[0] = 2;
      func_0x0c130d20(1,0x2cb60c00,0x2cb7af00);
    }
    else {
      iRam200cb288 = iRam200cb288 + 1;
      auStack_14[0] = 1;
      func_0x0c130d20(1,0x2cb60bd4,0x2cb7af00);
    }
    FUN_unresolved(auStack_14);
    return 1;
  }
  func_0x0c130d20(3,0x2cb60bb4,0x2cb7af00);
  return 0xffffffff;
}


