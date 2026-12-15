// FUN_0c8dea54 @ 0xc8dea54  (thumb)

undefined4 FUN_0c8dea54(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  
  uVar1 = FUN_0c19dd60(param_1,1,0);
  iVar2 = FUN_0c8dd8bc();
  if (iVar2 == 0) {
    iVar2 = FUN_0c19f3ec(param_1,0xc,1);
    *(undefined1 *)(iVar2 + 8) = 0;
    iVar2 = func_0x0c595d08(iVar2,uVar1);
    if (iVar2 == 0) {
      FUN_0c19e420(param_1,0xfff0b9d8,0x2cccef00);
      FUN_0c19ed58(param_1,0xfffffffe);
      return 1;
    }
    FUN_0c19e0bc(param_1);
    FUN_0c19e1b0(param_1,0x2ccceeec,uVar1);
    FUN_0c19e0f0(param_1,extraout_r1_00,iVar2,0);
  }
  else {
    FUN_0c19e0bc(param_1);
    FUN_0c19e1b0(param_1,0x2ccceec4,uVar1);
    FUN_0c19e0f0(param_1,extraout_r1,6,0);
  }
  return 3;
}


