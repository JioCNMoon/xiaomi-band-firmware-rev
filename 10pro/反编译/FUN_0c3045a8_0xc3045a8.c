// FUN_0c3045a8 @ 0xc3045a8  (thumb)

undefined4 FUN_0c3045a8(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  
  if (param_2 < 1) {
    uVar3 = 0xfffffffa;
  }
  else {
    uVar1 = FUN_0c31afe0(0x2cb579c4,0,param_3,param_4,param_4);
    iVar4 = 0;
    piVar5 = (int *)(param_3 + -4);
    do {
      piVar5 = piVar5 + 1;
      if (*piVar5 != 0) {
        uVar2 = FUN_0c12bcd8();
        if (0x1f < uVar2) {
          return 0xffffffff;
        }
        uVar1 = uVar1 & ~(1 << (uVar2 & 0xff));
      }
      iVar4 = iVar4 + 1;
    } while (param_2 != iVar4);
    FUN_0c31af80(0x2cb579c4,uVar1);
    FUN_0c31af80(0x2cb57a38,4);
    CURLOPT_SSLKEY();
    uVar3 = 0;
  }
  return uVar3;
}


