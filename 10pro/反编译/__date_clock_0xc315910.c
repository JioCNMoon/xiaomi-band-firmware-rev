// __date_clock @ 0xc315910  (FUN_0c3a2658)

undefined4 __date_clock(int param_1,int param_2)

{
  if ((param_1 == 0) || (param_2 == 0)) {
    func_0x0c130d20(3,0x2cb5cb3c,0x2cd00fe0,0x183,param_1,param_2);
  }
  else {
    if (*(char *)(*(int *)(param_1 + 0x1c) + 400) == '\0') {
      return 0;
    }
    if (*(int *)(param_2 + 0x14) == 0x19) {
      return 0;
    }
    func_0x0c130d20(3,0x2cb5cb70,0x2cd00fe0,0x18c,*(int *)(param_2 + 0x14));
  }
  return 0xffffffea;
}


