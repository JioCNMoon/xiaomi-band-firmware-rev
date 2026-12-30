// FUN_0c9f5060 @ 0xc9f5060  (thumb)

undefined4 FUN_0c9f5060(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_b0;
  int iStack_ac;
  undefined4 uStack_a8;
  undefined1 uStack_a4;
  undefined2 uStack_a2;
  undefined1 uStack_a0;
  
  func_0x0ca00c08(&uStack_b0,0,0x98);
  uStack_b0 = 0x50005;
  uVar2 = param_1;
  uVar3 = param_2;
  FUN_0c130d20(6,0x2ccbc654,0x2cbf5f50,0x2cdc2290,5,param_1,param_2);
  uStack_a0 = (undefined1)param_1;
  iStack_ac = iRam20140ecc;
  uStack_a4 = 4;
  uStack_a2 = 8;
  iRam20140ecc = iRam20140ecc + 1;
  uStack_a8 = param_2;
  iVar1 = FUN_0c9f7254(&uStack_b0);
  if (-1 < iVar1) {
    return 1;
  }
  FUN_0c130d20(3,0x2ccbc678,0x2cbf5f50,0x2cdc2290,iVar1,uVar2,uVar3);
  return 0;
}


