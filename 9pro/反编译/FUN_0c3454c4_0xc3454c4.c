// FUN_0c3454c4 @ 0xc3454c4  (thumb)

int FUN_0c3454c4(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  
  uVar4 = FUN_0c3413d0(7);
  if ((int)uVar4 != 0) {
    uVar1 = FUN_0c3451e0((int)((ulonglong)uVar4 >> 0x20));
    FUN_0c06b0e8(7,0x2c700ac8,uVar1);
  }
  if (param_1 == 0) {
    iVar2 = -1;
  }
  else if (iRam200d5620 == 0) {
    iVar2 = -5;
  }
  else {
    iVar2 = (**(code **)(iRam200d5620 + 0x18))(*(undefined1 *)(param_1 + 4),param_2);
    if ((iVar2 != 0) && (iVar3 = FUN_0c3413d0(3), iVar3 != 0)) {
      FUN_0c06b0e8(3,0x2c700b1c,iVar2);
    }
  }
  return iVar2;
}


