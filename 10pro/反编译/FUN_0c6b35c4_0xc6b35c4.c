// FUN_0c6b35c4 @ 0xc6b35c4  (FUN_0c3a2658)

undefined4
FUN_0c6b35c4(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
        undefined1 param_5)

{
  undefined1 uVar1;
  
  if (param_1 == (undefined4 *)0x0) {
    return 1;
  }
  switch(param_5) {
  case 1:
    func_0x0c6b3398();
    break;
  case 2:
    *param_1 = param_3;
    param_1[1] = param_4;
    uVar1 = 1;
    goto code_r0x0c6b35e8;
  case 3:
    *param_1 = param_3;
    param_1[1] = param_4;
    uVar1 = 0;
code_r0x0c6b35e8:
    *(undefined1 *)((int)param_1 + 0x3a) = uVar1;
    break;
  case 4:
    FUN_unresolved();
  }
  return 0;
}


