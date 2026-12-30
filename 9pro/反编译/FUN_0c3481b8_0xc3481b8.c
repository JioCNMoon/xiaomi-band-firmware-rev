// FUN_0c3481b8 @ 0xc3481b8  (thumb)

undefined4 FUN_0c3481b8(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined1 auStack_40 [8];
  undefined4 auStack_38 [5];
  undefined1 uStack_24;
  undefined4 uStack_20;
  
  if ((iRam200d55f0 == 0) || (param_2 < 2)) {
    uVar1 = 0xffffffff;
  }
  else {
    FUN_0c346b04(*param_3,auStack_40);
    uVar1 = FUN_0c065b16(param_3[1]);
    iVar2 = FUN_0c3413d0(7);
    if (iVar2 != 0) {
      uVar3 = FUN_0c3451e0(auStack_40);
      FUN_0c06b0e8(7,0x2c702bb6,0x2c704dd4,uVar3,uVar1);
    }
    iVar2 = FUN_0c345174(auStack_40);
    if (iVar2 == 0) {
      iVar2 = FUN_0c3413d0(7);
      if (iVar2 != 0) {
        FUN_0c06b0e8(7,0x2c702be7);
      }
    }
    else {
      func_0x0c4349c0(auStack_38,0,0x20);
      uStack_24 = 3;
      uStack_20 = 0x10;
      auStack_38[0] = uVar1;
      uVar4 = (**(code **)(iRam200d55f0 + 0x18))(*(undefined4 *)(iVar2 + 8),auStack_38,1);
      if (((int)uVar4 != 0) &&
         (iVar2 = FUN_0c3413d0(7,(int)((ulonglong)uVar4 >> 0x20),(int)uVar4), iVar2 != 0)) {
        FUN_0c06b0e8(7,0x2c702c0e);
      }
    }
    uVar1 = 0;
  }
  return uVar1;
}


