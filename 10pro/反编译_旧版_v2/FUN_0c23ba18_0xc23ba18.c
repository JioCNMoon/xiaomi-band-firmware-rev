// FUN_0c23ba18 @ 0xc23ba18  (FUN_0c3a2658)

undefined4 FUN_0c23ba18(short *param_1,uint param_2,undefined1 *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (*param_1 == 1) {
    if (param_2 < 3) {
      *param_3 = 0;
    }
    else {
      func_0x0c2537cc(param_3,0x2e,0x2cb417c4,param_1 + 1,param_4);
    }
    *param_4 = 0;
  }
  else {
    if ((*param_1 != 2) || (iVar2 = func_0x0c128a3c(2,param_1 + 2,param_3,0x2e), iVar2 == 0)) {
      *param_3 = 0;
      *param_4 = 0;
      puVar1 = (undefined4 *)func_0x0c1245bc();
      *puVar1 = 0x61;
      return 0;
    }
    uVar3 = func_0x0c12893c(param_1[1]);
    *param_4 = uVar3;
  }
  return 1;
}


