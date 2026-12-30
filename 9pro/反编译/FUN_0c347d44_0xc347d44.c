// FUN_0c347d44 @ 0xc347d44  (thumb)

undefined4 FUN_0c347d44(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined1 auStack_20 [12];
  
  if ((iRam200d55f0 == 0) || (param_2 < 2)) {
    uVar1 = 0xffffffff;
  }
  else {
    FUN_0c346b04(*param_3,auStack_20);
    uVar1 = FUN_0c065b16(param_3[1]);
    iVar2 = FUN_0c3413d0(7);
    if (iVar2 != 0) {
      uVar3 = FUN_0c3451e0(auStack_20);
      FUN_0c06b0e8(7,0x2c70280f,0x2c704d00,uVar3,uVar1);
    }
    iVar2 = FUN_0c345174(auStack_20);
    if (iVar2 == 0) {
      iVar2 = FUN_0c3413d0(7);
      if (iVar2 != 0) {
        FUN_0c06b0e8(7,0x2c702840);
      }
    }
    else {
      uVar4 = (**(code **)(iRam200d55f0 + 0x28))(*(undefined4 *)(iVar2 + 8),uVar1);
      if (((int)uVar4 != 0) &&
         (iVar2 = FUN_0c3413d0(7,(int)((ulonglong)uVar4 >> 0x20),(int)uVar4), iVar2 != 0)) {
        FUN_0c06b0e8(7,0x2c702867);
      }
    }
    uVar1 = 0;
  }
  return uVar1;
}


