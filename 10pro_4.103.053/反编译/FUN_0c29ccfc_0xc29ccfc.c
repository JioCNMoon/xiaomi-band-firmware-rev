// FUN_0c29ccfc @ 0xc29ccfc  (thumb)

uint FUN_0c29ccfc(uint param_1,uint param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  
  if ((*(byte *)(param_1 + 0x65e) & 8) == 0) {
    return param_1;
  }
  if (*(int *)(param_1 + 0x17c) != 0) {
    uVar1 = FUN_0c2b6654();
    FUN_0c2b662c(param_1,1);
    (**(code **)(param_1 + 0x17c))(param_1,param_2,param_3,param_4,*(undefined4 *)(param_1 + 300));
    if ((param_1 != 0) &&
       ((iVar3 = *(int *)(param_1 + 0x7c), iVar3 != 0 ||
        (iVar3 = *(int *)(param_1 + 0x78), iVar3 != 0)))) {
      *(byte *)(iVar3 + 0x10d) = *(byte *)(iVar3 + 0x10d) & 0xfb | (byte)((uVar1 & 1) << 2);
    }
    return param_1;
  }
  if (2 < param_2) {
    return param_1;
  }
  FUN_0ca47704(param_2 * 3 + 0x2cd96b3c,2,1,*(undefined4 *)(param_1 + 0x128));
  uVar2 = *(undefined4 *)(param_1 + 0x128);
  FUN_0ca47e70(uVar2);
  uVar1 = FUN_0ca4773c(param_3,param_4,uVar2);
  if ((int)uVar1 < 1) {
    uVar1 = 0;
  }
  else {
    uVar1 = uVar1 / param_4;
  }
  FUN_0ca47e80(uVar2);
  return uVar1;
}


