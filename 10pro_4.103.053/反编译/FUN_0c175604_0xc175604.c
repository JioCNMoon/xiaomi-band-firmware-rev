// FUN_0c175604 @ 0xc175604  (thumb)

undefined4 * FUN_0c175604(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_0c17a2e4(0x1c);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0c175ce8(3,0x2cbe05b4,0x44,0x2cd86670,0x2cbe05e8);
  }
  else {
    *puVar1 = param_1;
    puVar1[1] = param_2;
    puVar1[3] = param_3;
    puVar1[6] = param_4;
    if (param_3 != 0) {
      uVar2 = FUN_0c17a2e4(param_3);
      puVar1[2] = uVar2;
      return puVar1;
    }
  }
  return puVar1;
}


