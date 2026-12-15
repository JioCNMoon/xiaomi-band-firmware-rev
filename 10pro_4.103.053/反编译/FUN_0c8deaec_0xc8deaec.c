// FUN_0c8deaec @ 0xc8deaec  (thumb)

undefined4 FUN_0c8deaec(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar4;
  undefined4 uVar5;
  
  uVar1 = FUN_0c19dd60(param_1,1,0,param_4,param_4);
  iVar2 = FUN_0c8dd8bc();
  if (iVar2 == 0) {
    iVar2 = FUN_0c19d6c0(param_1,2);
    if (iVar2 == 4) {
      uVar5 = FUN_0c19dd60(param_1,2,0);
    }
    else {
      uVar5 = 0x2cc4f8ec;
    }
    iVar2 = FUN_0c19f3ec(param_1,0x10,1);
    *(undefined1 *)(iVar2 + 0xc) = 0;
    iVar3 = FUN_0ca4edf8(uVar5,0x72);
    if (iVar3 != 0) {
      iVar3 = 1;
    }
    uVar4 = iVar3 << 1;
    iVar3 = FUN_0ca4edf8(uVar5,0x77);
    if (iVar3 != 0) {
      uVar4 = uVar4 | 1;
    }
    iVar2 = func_0x0c596ad0(iVar2,uVar1,uVar4);
    if (iVar2 == 0) {
      FUN_0c19e420(param_1,0xfff0b9d8,0x2cccef2c);
      FUN_0c19ed58(param_1,0xfffffffe);
      return 1;
    }
    FUN_0c19e0bc(param_1);
    FUN_0c19e1b0(param_1,0x2ccceeec,uVar1);
    FUN_0c19e0f0(param_1,extraout_r1_00,iVar2,0);
  }
  else {
    FUN_0c19e0bc(param_1);
    FUN_0c19e1b0(param_1,0x2cccef08,uVar1);
    FUN_0c19e0f0(param_1,extraout_r1,6,0);
  }
  return 3;
}


