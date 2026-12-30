// FUN_0c9f4d7c @ 0xc9f4d7c  (thumb)

undefined4 FUN_0c9f4d7c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_b0;
  undefined1 uStack_ac;
  undefined4 uStack_a8;
  
  func_0x0ca00c08(&uStack_b0,0,0x98);
  uStack_b0 = 0x60001;
  uVar2 = param_1;
  uVar3 = param_2;
  FUN_0c130d20(6,0x2ccbc630,0x2cbf5f50,0x2cdc2320,1,param_1,param_2);
  uStack_ac = (undefined1)param_1;
  uStack_a8 = param_2;
  iVar1 = FUN_0c9f7254(&uStack_b0);
  if (-1 < iVar1) {
    return 1;
  }
  FUN_0c130d20(3,0x2ccbc5ec,0x2cbf5f50,0x2cdc2320,iVar1,uVar2,uVar3);
  return 0;
}


