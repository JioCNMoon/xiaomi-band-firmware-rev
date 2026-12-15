// FUN_0c8e0544 @ 0xc8e0544  (thumb)

undefined4 FUN_0c8e0544(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iStack_18;
  int iStack_14;
  
  piVar1 = (int *)FUN_0c1a00b4(param_1,1,0x2cccf01c);
  iVar2 = *piVar1;
  if (iVar2 == 0) {
    FUN_0c19fbac(param_1,0x2cccf028);
    iVar2 = *piVar1;
  }
  func_0x0c5968d0(iVar2,&iStack_18);
  FUN_0c19e0f0(param_1,extraout_r1,iStack_18,iStack_18 >> 0x1f);
  FUN_0c19e0f0(param_1,extraout_r1_00,iStack_14,iStack_14 >> 0x1f);
  return 2;
}


