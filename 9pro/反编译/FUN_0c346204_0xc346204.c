// FUN_0c346204 @ 0xc346204  (thumb)

void FUN_0c346204(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  
  uVar3 = FUN_0c3413d0(7);
  if ((int)uVar3 != 0) {
    uVar1 = FUN_0c3451e0((int)((ulonglong)uVar3 >> 0x20));
    FUN_0c06b0e8(7,0x2c701697,0x2c7053a2,uVar1,param_3);
  }
  iVar2 = FUN_0c345174(param_2);
  if (iVar2 == 0) {
    iVar2 = FUN_0c3413d0(7);
    if (iVar2 != 0) {
      FUN_0c06b0e8(7,0x2c7016c2);
    }
  }
  else {
    *(short *)(iVar2 + 0xc) = (short)param_3;
  }
  return;
}


