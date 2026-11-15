//  @ 0xc347a48  (thumb)

undefined4 FUN_0c347a48(undefined4 param_1,int param_2,undefined4 *param_3)

{
  short sVar1;
  undefined2 uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined2 uStack_22;
  undefined1 auStack_20 [8];
  
  if (param_2 < 2) {
    return 0xffffffff;
  }
  FUN_0c346b04(*param_3,auStack_20);
  sVar1 = func_0x0c065b16(param_3[1]);
  if (param_2 == 3) {
    uVar2 = func_0x0c065a9c(param_3[2],0,0x10);
  }
  else {
    uVar2 = 0x1101;
  }
  iVar3 = FUN_0c3413d0(7);
  if (iVar3 != 0) {
    func_0x0c06b0e8(7,0x2c70262a,0x2c704e82,*param_3,(int)sVar1,uVar2);
  }
  uVar4 = (**(code **)(iRam200d5624 + 0xc))(param_1,auStack_20,(int)sVar1,uVar2,&uStack_22);
  if ((int)uVar4 != 0) {
    iVar3 = FUN_0c3413d0(7,(int)((ulonglong)uVar4 >> 0x20),(int)uVar4);
    if (iVar3 == 0) {
      return 0;
    }
    func_0x0c06b0e8(7,0x2c70265f);
  }
  iVar3 = FUN_0c3413d0(7);
  if (iVar3 != 0) {
    func_0x0c06b0e8(7,0x2c702690,uStack_22);
  }
  return 0;
}


