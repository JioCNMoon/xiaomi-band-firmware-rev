// FUN_0c346258 @ 0xc346258  (thumb)

void FUN_0c346258(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  
  uVar3 = FUN_0c3413d0(7);
  if ((int)uVar3 != 0) {
    uVar1 = FUN_0c3451e0((int)((ulonglong)uVar3 >> 0x20));
    FUN_0c06b0e8(7,0x2c7016e9,0x2c704be7,uVar1,param_3,param_4);
  }
  if (param_4 == 2) {
    iVar2 = FUN_0c3451a0(param_2);
    if (iVar2 == 0) {
      FUN_0c343f18(param_2);
    }
  }
  else if ((param_4 == 0) && (iVar2 = FUN_0c3451a0(param_2), iVar2 != 0)) {
    FUN_0c341278();
  }
  return;
}


