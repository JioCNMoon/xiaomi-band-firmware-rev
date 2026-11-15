// sleep_rule @ 0xc535368  (FUN_0c3a2658)

undefined1 sleep_rule(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    uVar2 = 0x2cb9e780;
  }
  else if (param_3 == 0) {
    uVar2 = 0x2cb47da8;
  }
  else {
    iVar1 = *(int *)(param_3 + 4) + param_2 * 0x14;
    if (iVar1 != 0) {
      return *(undefined1 *)(iVar1 + 1);
    }
    uVar2 = 0x2cb98ef0;
  }
  func_0x0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f204,uVar2);
  return 0;
}


