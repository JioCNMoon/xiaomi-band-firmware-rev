// FUN_0c6b35c0 @ 0xc6b35c0  (thumb)

undefined4 FUN_0c6b35c0(int *param_1,undefined4 param_2,int param_3,int param_4,undefined1 param_5)

{
  undefined1 uVar1;
  
  if (param_1 == (int *)0x0) {
    return 1;
  }
  switch(param_5) {
  case 1:
    FUN_0c6b3398();
    break;
  case 2:
    *param_1 = param_3 >> 0xb;
    param_1[1] = param_4;
    uVar1 = 1;
    goto code_r0x0c6b35e8;
  case 3:
    *param_1 = param_3 >> 0xb;
    param_1[1] = param_4;
    uVar1 = 0;
code_r0x0c6b35e8:
    *(undefined1 *)((int)param_1 + 0x3a) = uVar1;
    break;
  case 4:
    FUN_0c6b359c();
  }
  return 0;
}


