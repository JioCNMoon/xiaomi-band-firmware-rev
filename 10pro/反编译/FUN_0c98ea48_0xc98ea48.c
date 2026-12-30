// FUN_0c98ea48 @ 0xc98ea48  (thumb)

undefined4 FUN_0c98ea48(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uStack_30 = 0;
  uStack_2c = 0;
  FUN_0c98e640(&uStack_30,param_3,*(undefined4 *)(param_2 + 0x2c),*(undefined4 *)(param_2 + 0x48),0,
               0x1fffffff,0);
  uVar3 = uStack_30;
  uVar4 = *(undefined4 *)(*(int *)(param_2 + 0x2c) + 0xc);
  uVar1 = FUN_0c989010(param_1);
  uVar2 = FUN_0c9883ec();
  FUN_0c989034(uVar1,uVar3,uVar4,uVar2);
  uVar2 = func_0x0ca00570(uVar1);
  func_0x0ca012f8(uVar2,0);
  uVar2 = FUN_0c989230(uVar1);
  func_0x0ca00540(uVar2,0x10);
  func_0x0ca00200(uVar2);
  func_0x0ca00f90(uVar2,0,0);
  func_0x0ca00190(uVar2,0,0);
  func_0x0ca003b0(uVar2,uVar3,uVar4);
  uVar2 = func_0x0ca01348(uVar2,0);
  func_0x0ca00200();
  func_0x0ca00f90(uVar2,0,0);
  func_0x0ca00190(uVar2,0,0);
  func_0x0ca003b0(uVar2,uVar3,uVar4);
  uVar3 = func_0x0ca008d8(uVar2,0);
  func_0x0ca01368(uVar3,*(undefined4 *)(param_2 + 0x2c),0);
  func_0x0ca010d0(uVar3,*(undefined4 *)(param_2 + 0x38),0);
  func_0x0ca000e0(uVar3,*(undefined1 *)(param_2 + 0x58),0);
  func_0x0ca00d98(uVar3,*(undefined4 *)(param_2 + 0x48),0);
  FUN_0c98e7b0(uVar3,param_3);
  FUN_0c9891f0(uVar1);
  FUN_0c9891cc(uVar1);
  return uVar1;
}


