// FUN_0c5d51c4 @ 0xc5d51c4  (thumb)

int FUN_0c5d51c4(undefined4 param_1,int param_2,short param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined2 uStack_24;
  undefined1 uStack_22;
  
  uVar1 = FUN_0c5d0e4c((int)param_3);
  uVar2 = FUN_0c5d0f48((int)param_3);
  uVar3 = FUN_0c4cd7b4(uVar1);
  FUN_0c130d20(6,0x2cbf5bb8,0x2cbb23e4,0x2cd41c8c,uVar1,uVar3,uVar2);
  uStack_24 = 0;
  uStack_22 = 0;
  FUN_0c12bd34(uVar2,&uStack_24,10);
  if (param_2 == 0) {
    param_2 = FUN_0c408514(param_1);
    uVar3 = FUN_0c125c38(uVar3);
    FUN_0c408560(param_2,0,uVar3,&uStack_24,uVar2,0,0);
  }
  else {
    uVar3 = FUN_0c125c38(uVar3);
    FUN_0c408904(param_2,0,uVar3,&uStack_24,uVar2,0);
    func_0x0c4c9570(param_2,&UNK_0c69502d);
  }
  iVar4 = FUN_0c408ae0(param_2);
  iVar5 = FUN_0c408b30(param_2);
  if (iVar5 != 0) {
    func_0x0c4c8830(iVar5,1,0);
  }
  if (iVar4 != 0) {
    func_0x0c4c8830(iVar4,1,0);
  }
  func_0x0c4c8090(param_2);
  FUN_0c408ce0(param_2,1);
  func_0x0c4c83f0(param_2,&UNK_0c69502d,4,uVar1);
  return param_2;
}


