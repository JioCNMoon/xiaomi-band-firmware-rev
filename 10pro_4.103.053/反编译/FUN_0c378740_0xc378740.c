// FUN_0c378740 @ 0xc378740  (thumb)

undefined4 FUN_0c378740(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_54;
  undefined1 auStack_50 [20];
  undefined4 uStack_3c;
  undefined4 uStack_38;
  
  func_0x0c596e18(&uStack_3c,0,0x24);
  uStack_3c = 0x50004;
  uStack_38 = param_2;
  iVar1 = FUN_0caaa664(&uStack_54,0x2cda2c6c,&uStack_3c);
  if (iVar1 == 0) {
    FUN_0ca4ef40(4,0,0x2cc08734,0x2cda2df8,0x16a);
  }
  else {
    FUN_0ca4ef40(6,0,0x2cc08760,0x2cda2df8,0x16e,uStack_54,param_2);
    uVar3 = uStack_54;
    iVar1 = ps_record_2(1,uStack_54);
    if (iVar1 != 0) {
      FUN_0caa9eb8(auStack_50,iVar1,uVar3);
      iVar2 = FUN_0caaa5ec(auStack_50,0x2cda2c6c,&uStack_3c);
      if (iVar2 != 0) {
        uVar3 = FUN_0c378544(param_1,iVar1,uStack_54);
        FUN_0ca57f88(iVar1);
        return uVar3;
      }
      FUN_0ca57f88(iVar1);
    }
  }
  return 0x36b3;
}


