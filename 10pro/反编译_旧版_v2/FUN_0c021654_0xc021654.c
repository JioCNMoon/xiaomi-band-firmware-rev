// FUN_0c021654 @ 0xc021654  (FUN_0c3a2658)

undefined4 FUN_0c021654(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    func_0x0c0295c4(2,0x2009e9bf,0x2009eae6,param_4,param_4);
    uVar1 = 1;
  }
  else if (param_2 - 1 < 99) {
    if (param_2 < 0x3c) {
      param_2 = 0x3c;
    }
    *(char *)(param_1 + 0x5c) = (char)param_2;
    uVar1 = 0;
  }
  else {
    *(undefined1 *)(param_1 + 0x5c) = 0x3c;
    func_0x0c0295c4(2,0x2009e9bf,0x2009eb0a,0x3c,param_4);
    uVar1 = 3;
  }
  return uVar1;
}


