// FUN_0c3461c8 @ 0xc3461c8  (thumb)

void FUN_0c3461c8(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  *(short *)(param_1 + param_2) = (short)param_1;
  uVar2 = FUN_0c3413d0(7);
  if ((int)uVar2 != 0) {
    uVar1 = FUN_0c3451e0((int)((ulonglong)uVar2 >> 0x20));
    FUN_0c06b0e8(7,0x2c701666,0x2c705291,uVar1,param_3,param_4);
  }
  return;
}


