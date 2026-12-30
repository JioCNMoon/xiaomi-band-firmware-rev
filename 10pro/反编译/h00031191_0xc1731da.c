// h00031191 @ 0xc1731da  (thumb)

undefined4 h00031191(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    func_0x0c4c83c0(0x11,0x2cccfd7a,param_1,param_4,param_4);
    FUN_0c124180(0x2ccdafa1,0x26f,0x2cccfd8e);
  }
  iVar1 = FUN_0c172e88();
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  else {
    iVar1 = *(int *)(param_1 * 0xc + 0x2ccdb008);
    if ((*(uint *)(iVar1 + 0x18) & 8) == 0) {
      *(uint *)(iVar1 + 0x30) = *(uint *)(iVar1 + 0x30) & 0xfffffffe;
      FUN_0c17281c(param_1,param_2);
      *(undefined4 *)(iVar1 + 0x2c) = *(undefined4 *)(iVar1 + 0x2c);
      *(uint *)(iVar1 + 0x30) = *(uint *)(iVar1 + 0x30) | 1;
      uVar2 = 0;
    }
    else {
      uVar2 = 2;
    }
  }
  return uVar2;
}


