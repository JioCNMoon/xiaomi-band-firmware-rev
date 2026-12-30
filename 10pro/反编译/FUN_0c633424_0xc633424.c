// FUN_0c633424 @ 0xc633424  (thumb)

undefined4 FUN_0c633424(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 auStack_20 [12];
  
  iVar2 = FUN_0c2e8fd4(*param_3,auStack_20);
  if (iVar2 < 0) {
    uVar6 = 0xfffffffb;
  }
  else {
    uVar3 = FUN_0c12bcd8(param_3[1]);
    if (uVar3 < 2) {
      if (uVar3 == 0) {
        iVar2 = CURLAUTH_BASIC(param_1,auStack_20,0,0,0);
        if (iVar2 != 0) {
          return 0xfffffff7;
        }
        uVar4 = *param_3;
        uVar5 = 0x2cc098a4;
        uVar6 = 0;
      }
      else {
        if (param_2 == 2) {
          return 0xfffffffa;
        }
        uVar6 = param_3[2];
        uVar1 = func_0x0c4c85b0(uVar6);
        iVar2 = CURLAUTH_BASIC(param_1,auStack_20,1,uVar6,uVar1);
        if (iVar2 != 0) {
          return 0xfffffff7;
        }
        uVar4 = *param_3;
        uVar5 = 0x2cb43424;
      }
      FUN_0c12a810(0x2cc0992c,uVar4,uVar5,uVar6);
      uVar6 = 0;
    }
    else {
      uVar6 = 0xffffffff;
    }
  }
  return uVar6;
}


