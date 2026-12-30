// FUN_0c97b304 @ 0xc97b304  (thumb)

undefined4 FUN_0c97b304(int param_1,byte *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if ((((param_1 == 0) || (param_2 == (byte *)0x0)) || (*(int *)(param_1 + 0x2c) < 1)) ||
     (iVar4 = *(int *)(param_1 + 0x30), iVar4 == 0)) {
    FUN_0c130d20(3,0x2cca8990,0x2cdb9238);
  }
  else {
    iVar3 = 0;
    iVar5 = iVar4;
    do {
      iVar1 = iVar3 * 8;
      iVar3 = iVar3 + 1;
      if ((uint)*param_2 == *(uint *)(iVar4 + iVar1)) {
        if (*(code **)(iVar5 + 4) == (code *)0x0) {
          FUN_0c130d20(3,0x2cca8e3c);
          return 0xffffffff;
        }
        uVar2 = (**(code **)(iVar5 + 4))(param_1,param_3,param_2);
        return uVar2;
      }
      iVar5 = iVar5 + 8;
    } while (*(int *)(param_1 + 0x2c) != iVar3);
  }
  return 0xffffffff;
}


