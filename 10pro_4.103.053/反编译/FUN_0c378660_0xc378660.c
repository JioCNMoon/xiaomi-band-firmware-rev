// FUN_0c378660 @ 0xc378660  (thumb)

undefined4 FUN_0c378660(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_54;
  undefined1 auStack_50 [20];
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined2 *puStack_34;
  
  func_0x0c596e18(&uStack_3c,0,0x24);
  uStack_3c = 0x40003;
  uStack_38 = param_2;
  if (param_3 != (int *)0x0) {
    iVar3 = *param_3;
    puStack_34 = (undefined2 *)ps_record_2(1,iVar3 + 2);
    if (puStack_34 == (undefined2 *)0x0) {
      return 0x36b3;
    }
    *puStack_34 = (short)iVar3;
    func_0x0c595e30(puStack_34 + 1,param_3 + 2,iVar3);
  }
  iVar3 = FUN_0caaa664(&uStack_54,0x2cda2c6c,&uStack_3c);
  uVar2 = uStack_54;
  if (iVar3 == 0) {
    FUN_0ca4ef40(4,0,0x2cc08734,0x2cda2e1c,0x13c);
  }
  else {
    iVar3 = ps_record_2(1,uStack_54);
    if (iVar3 != 0) {
      FUN_0caa9eb8(auStack_50,iVar3,uVar2);
      iVar1 = FUN_0caaa5ec(auStack_50,0x2cda2c6c,&uStack_3c);
      if (iVar1 != 0) {
        uVar2 = FUN_0c378544(param_1,iVar3,uStack_54);
        FUN_0ca57f88(iVar3);
        if (puStack_34 != (undefined2 *)0x0) {
          FUN_0ca57f88();
        }
        return uVar2;
      }
      FUN_0ca57f88(iVar3);
    }
  }
  if (puStack_34 != (undefined2 *)0x0) {
    FUN_0ca57f88();
  }
  return 0x36b3;
}


