// FUN_0c36b154 @ 0xc36b154  (thumb)

undefined4 FUN_0c36b154(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_2 < 1) {
    return 0xfffffffa;
  }
  iVar1 = FUN_0ca4803c(*param_3);
  if (iVar1 == 2) {
    uVar3 = 0x20102f74;
    if (iRam20102f74 != 0) {
      FUN_0ca4ef40(6,0,0x2cc03814);
      return 0;
    }
  }
  else if (iVar1 == 3) {
    uVar3 = 0x20102f70;
    if (iRam20102f70 != 0) {
      FUN_0ca4ef40(6,0,0x2cc03854);
      return 0;
    }
  }
  else {
    if (iVar1 != 1) {
      FUN_0ca4ef40(6,0,0x2cc034ec,iVar1);
      return 0xfffffffc;
    }
    uVar3 = 0x20102f78;
    if (iRam20102f78 != 0) {
      FUN_0ca4ef40(6,0,0x2cc037d4);
      return 0;
    }
  }
  iVar2 = FUN_0c34f424(param_1,uVar3,0x200d38f4);
  if (iVar2 == 0) {
    FUN_0ca4ef40(6,0,0x2cc0389c,iVar1);
    return 0;
  }
  return 0xfffffff7;
}


