// FUN_0c9f50e4 @ 0xc9f50e4  (thumb)

undefined4 FUN_0c9f50e4(uint param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uStack_b0;
  int iStack_ac;
  undefined4 uStack_a8;
  undefined1 uStack_a4;
  undefined2 uStack_a2;
  undefined1 uStack_a0;
  undefined1 uStack_9f;
  
  func_0x0ca00c08(&uStack_b0,0,0x98);
  uStack_b0 = 0x50005;
  uVar2 = param_1;
  uVar3 = param_2;
  FUN_0c130d20(6,0x2ccbc654,0x2cbf5f50,0x2cdc2274,5,param_1,param_2);
  iStack_ac = iRam20140ecc;
  iRam20140ecc = iRam20140ecc + 1;
  iVar1 = iRam20140ecc;
  if (param_1 < 0xd) {
    iVar1 = 0;
  }
  uStack_a0 = (undefined1)param_1;
  if (param_1 < 0xd) {
    uStack_9f = (undefined1)iVar1;
  }
  uStack_a2 = 5;
  uStack_a4 = 2;
  uStack_a8 = param_2;
  iVar1 = FUN_0c9f7254(&uStack_b0);
  if (-1 < iVar1) {
    return 1;
  }
  FUN_0c130d20(3,0x2ccbc678,0x2cbf5f50,0x2cdc2274,iVar1,uVar2,uVar3);
  return 0;
}


