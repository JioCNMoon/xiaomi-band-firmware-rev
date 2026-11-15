//  @ 0xc3470fc  (thumb)

undefined4 FUN_0c3470fc(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined1 auStack_18 [8];
  
  if ((iRam200d55f0 == 0) || (param_2 < 1)) {
    uVar2 = 0xffffffff;
  }
  else {
    FUN_0c346b04(*param_3,auStack_18);
    iVar1 = FUN_0c3413d0(7);
    if (iVar1 != 0) {
      uVar2 = FUN_0c3451e0(auStack_18);
      func_0x0c06b0e8(7,0x2c702045,0x2c704c4b,uVar2);
    }
    iVar1 = FUN_0c345174(auStack_18);
    if (iVar1 == 0) {
      iVar1 = FUN_0c3413d0(7);
      if (iVar1 != 0) {
        func_0x0c06b0e8(7,0x2c70206e);
      }
    }
    else {
      uVar4 = (**(code **)(iRam200d55f0 + 8))(*(undefined4 *)(iVar1 + 8));
      if ((int)uVar4 != 0) {
        iVar3 = FUN_0c3413d0(7,(int)((ulonglong)uVar4 >> 0x20),(int)uVar4);
        if (iVar3 != 0) {
          func_0x0c06b0e8(7,0x2c702095);
        }
        func_0x0c339a88(iVar1);
      }
    }
    uVar2 = 0;
  }
  return uVar2;
}


