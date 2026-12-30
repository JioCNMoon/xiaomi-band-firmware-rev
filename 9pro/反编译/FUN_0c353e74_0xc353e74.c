// FUN_0c353e74 @ 0xc353e74  (thumb)

undefined4 FUN_0c353e74(undefined4 param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int unaff_r10;
  int iVar3;
  
  FUN_0c1520f8();
  if (param_2 == 3) {
    FUN_0c35e5e0(3,0x2c709cc8,0x2c709d63,0x467);
    if (unaff_r10 == 0) {
      return 0;
    }
    iVar3 = 0;
  }
  else {
    FUN_0c15235c();
    piVar1 = (int *)FUN_0c4916d8(0x20);
    FUN_0c470a24();
    iVar3 = miwear_model_read_value();
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  FUN_0c35baf8();
  FUN_0c35baf8();
  if (iVar3 == 0) {
    return 0;
  }
  uVar2 = FUN_0c426040(*(undefined4 *)(iVar3 + 4));
  return uVar2;
}


