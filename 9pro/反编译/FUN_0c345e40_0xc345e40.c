// FUN_0c345e40 @ 0xc345e40  (thumb)

void FUN_0c345e40(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  
  uVar4 = FUN_0c3413d0(7);
  if ((int)uVar4 != 0) {
    uVar1 = FUN_0c3451e0((int)((ulonglong)uVar4 >> 0x20));
    FUN_0c06b0e8(7,0x2c7013df,0x2c7053f1,uVar1,param_3);
  }
  iVar2 = FUN_0c345148(param_2);
  if (iVar2 != 0) {
    iVar3 = FUN_0c3413d0(7);
    if (iVar3 != 0) {
      uVar1 = FUN_0c3451e0(param_2);
      FUN_0c06b0e8(7,0x2c70140b,uVar1,param_3);
    }
    *(short *)(iVar2 + 8) = (short)param_3;
  }
  return;
}


