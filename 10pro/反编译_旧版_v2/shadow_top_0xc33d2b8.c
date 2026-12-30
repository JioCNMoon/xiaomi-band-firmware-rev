// shadow_top @ 0xc33d2b8  (FUN_0c3a2658)

void shadow_top(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = func_0x0c130c48(0x200cb600,param_1 + 0xc0,8,param_4,param_4);
  if (iVar1 == 0) {
    iVar1 = iRam200cb60c;
    if (((param_2 == 1) || (iVar1 = iRam200cb610, param_2 == 2)) ||
       (iVar1 = iRam200cb608, param_2 == 0)) {
      if (iVar1 != 0) {
        func_0x0c33d214(param_1);
        return;
      }
    }
    else {
      func_0x0c130d20(3,0x2cb67540,0x2cd06684);
    }
  }
  func_0x0c130d20(3,0x2cb67560,0x2cd06684);
  return;
}


