// FUN_0c789a16 @ 0xc789a16  (thumb)

int FUN_0c789a16(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar1 = FUN_0c10ad34(param_2,param_2,0,param_4,param_4);
  if (iVar1 < 0) {
    FUN_0c130d20(4,0x2cc865b0,0x2cda1858,0x1d);
  }
  else {
    uVar2 = FUN_0c10efdc(iVar1,2,0);
    if (uVar2 == 0xffffffff) {
      FUN_0c130d20(4,0x2cc865d4,0x2cda1858,0x23);
      FUN_0c0f9e48(iVar1);
    }
    else {
      iVar3 = FUN_0c10efdc(iVar1,9,uVar2 | 0x40);
      if (iVar3 != -1) {
        return iVar1;
      }
      FUN_0c130d20(4,0x2cc865f4,0x2cda1858,0x29);
      FUN_0c0f9e48(iVar1);
    }
  }
  return -1;
}


