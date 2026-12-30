// FUN_0c3a95f4 @ 0xc3a95f4  (thumb)

undefined4 FUN_0c3a95f4(byte *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c34ccd2(0x200d652c,param_1,param_3,param_4,param_4);
  if (iVar1 == 0) {
    if ((int)((uint)*param_1 << 0x1f) < 0) {
      param_1 = *(byte **)(param_1 + 8);
    }
    else {
      param_1 = param_1 + 1;
    }
    FUN_0c398e48(1,0x2c748b53,0x2c748b33,param_1);
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = *(undefined4 *)(iVar1 + 0x14);
  }
  return uVar2;
}


