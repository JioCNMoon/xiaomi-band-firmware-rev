// FUN_0c379e40 @ 0xc379e40  (thumb)

undefined4 * FUN_0c379e40(undefined4 param_1,uint param_2,undefined4 param_3,uint param_4)

{
  undefined4 *puVar1;
  uint *puVar2;
  
  if (8 < param_2) {
    FUN_0ca4ef40(4,0,0x2cc08c58,0x2cda3068,0x28,param_2);
    return (undefined4 *)0x0;
  }
  if ((param_2 == 0) || (param_2 + param_4 < 0x801)) {
    if (0x19000 < param_4) {
      FUN_0ca4ef40(4,0,0x2cc08c88,0x2cda3068,0x34,param_4);
      return (undefined4 *)0x0;
    }
    puVar1 = (undefined4 *)ps_record_2(1,0xc);
    if (puVar1 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    if (param_2 != 0) goto LAB_0c379e6e;
    if (0x800 < param_4) {
      *puVar1 = 1;
      goto LAB_0c379eb4;
    }
  }
  else {
    puVar1 = (undefined4 *)ps_record_2(1,0xc);
    param_4 = 0;
    if (puVar1 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
LAB_0c379e6e:
    puVar2 = (uint *)ps_record_2(1,param_2 + 4);
    puVar1[1] = puVar2;
    if (puVar2 == (uint *)0x0) {
      FUN_0ca57f88(puVar1);
      return (undefined4 *)0x0;
    }
    *puVar2 = param_2;
    func_0x0c595e30(puVar2 + 1,param_1,param_2);
  }
  if (param_4 == 0) {
    return puVar1;
  }
LAB_0c379eb4:
  puVar2 = (uint *)ps_record_2(1,param_4 + 4);
  puVar1[2] = puVar2;
  if (puVar2 == (uint *)0x0) {
    FUN_0c379e18(puVar1);
    return (undefined4 *)0x0;
  }
  *puVar2 = param_4;
  func_0x0c595e30(puVar2 + 1,param_3,param_4);
  return puVar1;
}


