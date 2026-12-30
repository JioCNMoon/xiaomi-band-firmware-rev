// FUN_0c8591a0 @ 0xc8591a0  (thumb)

undefined4 FUN_0c8591a0(undefined4 param_1,undefined4 param_2,byte *param_3)

{
  byte *pbVar1;
  uint uVar2;
  
  FUN_0c824ccc();
  if ((int)((uint)*param_3 << 0x1f) < 0) {
    uVar2 = *(uint *)(param_3 + 4);
    if (uVar2 == 0) {
LAB_0c8591d8:
      FUN_0c85475c(1,0x2cca5460,0x2cca5448,0x371);
      return param_1;
    }
    pbVar1 = *(byte **)(param_3 + 8);
    if (*pbVar1 == 0x2f) goto LAB_0c8591be;
  }
  else {
    uVar2 = (uint)(*param_3 >> 1);
    if (uVar2 == 0) goto LAB_0c8591d8;
    if (param_3[1] == 0x2f) {
      pbVar1 = param_3 + 1;
      goto LAB_0c8591be;
    }
  }
  FUN_0c15dc40(param_1,0x2cb47aa8);
  if ((int)((uint)*param_3 << 0x1f) < 0) {
    uVar2 = *(uint *)(param_3 + 4);
    pbVar1 = *(byte **)(param_3 + 8);
  }
  else {
    uVar2 = (uint)(*param_3 >> 1);
    pbVar1 = param_3 + 1;
  }
LAB_0c8591be:
  FUN_0c15d1c0(param_1,pbVar1,uVar2);
  return param_1;
}


