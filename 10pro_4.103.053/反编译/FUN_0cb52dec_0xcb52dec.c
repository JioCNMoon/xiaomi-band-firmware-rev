// FUN_0cb52dec @ 0xcb52dec  (thumb)

undefined4
FUN_0cb52dec(int param_1,short param_2,undefined4 param_3,undefined4 *param_4,undefined4 *param_5)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_30;
  undefined8 uStack_2c;
  
  if ((ushort)(param_2 - 1U) < 0x20) {
    uVar3 = 0;
    uVar4 = 0x7f7fffff;
    iVar1 = param_2 * 0xc + param_1;
    do {
      uVar2 = FUN_0cb56836(param_1,param_3);
      uStack_2c = uVar2;
      FUN_0cb52d3c(&uStack_2c,&uStack_30);
      param_1 = param_1 + 0xc;
      uVar4 = FPMinNum(uVar4,uStack_30);
      uVar3 = FPMaxNum(uVar3,uStack_30);
    } while (iVar1 != param_1);
    *param_4 = uVar4;
    uVar4 = 1;
    *param_5 = uVar3;
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}


