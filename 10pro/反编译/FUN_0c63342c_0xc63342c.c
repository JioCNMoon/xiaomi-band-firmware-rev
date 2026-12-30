// FUN_0c63342c @ 0xc63342c  (thumb)

undefined4 FUN_0c63342c(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_r5;
  undefined4 uVar5;
  
  iVar1 = FUN_0c2e8fd4(*param_3);
  if (iVar1 < 0) {
    uVar5 = 0xfffffffb;
  }
  else {
    uVar2 = FUN_0c12bcd8(param_3[1]);
    if (uVar2 < 2) {
      if (uVar2 == 0) {
        iVar1 = CURLAUTH_BASIC(param_1);
        if (iVar1 != 0) {
          return 0xfffffff7;
        }
        uVar3 = *param_3;
        uVar4 = 0x2cc098a4;
        uVar5 = 0;
      }
      else {
        if (unaff_r5 == 2) {
          return 0xfffffffa;
        }
        uVar5 = param_3[2];
        func_0x0c4c85b0(uVar5);
        iVar1 = CURLAUTH_BASIC(param_1);
        if (iVar1 != 0) {
          return 0xfffffff7;
        }
        uVar3 = *param_3;
        uVar4 = 0x2cb43424;
      }
      FUN_0c12a810(0x2cc0992c,uVar3,uVar4,uVar5);
      uVar5 = 0;
    }
    else {
      uVar5 = 0xffffffff;
    }
  }
  return uVar5;
}


