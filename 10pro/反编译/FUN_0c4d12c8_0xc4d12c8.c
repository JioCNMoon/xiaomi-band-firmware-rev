// FUN_0c4d12c8 @ 0xc4d12c8  (thumb)

undefined4 FUN_0c4d12c8(int param_1,int param_2,byte *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cbb7284,0x2cb7aa24,0x2cd29054);
  }
  else {
    if ((-1 < param_2) &&
       (iVar1 = (**(code **)((uint)*param_3 * 0xc + 0x2cd29130))(param_3), param_2 < iVar1)) {
      uVar2 = (**(code **)((uint)*param_3 * 0xc + 0x2cd29128))(param_1,0,param_2,param_3);
      return uVar2;
    }
    FUN_0c130d20(3,0x2cbb729c,0x2cb7aa24,0x2cd29068,param_2);
  }
  return 0;
}


