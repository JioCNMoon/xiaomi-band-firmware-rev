// FUN_0c207fac @ 0xc207fac  (thumb)

undefined4
FUN_0c207fac(int param_1,undefined4 param_2,undefined4 param_3,code *param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0ca3e3b0(param_3);
  if (iVar1 == 0) {
    iVar1 = FUN_0ca4eea8(param_3,0x2cbd9780,5);
    if (iVar1 == 0) {
      (**(code **)(param_1 + 0x18))(param_1,0x2cbd9ddc,param_2,param_3);
    }
    uVar3 = 0xffffffff;
  }
  else {
    do {
      iVar2 = norflash_calib_magic_word_valid_2(iVar1);
      if (iVar2 == 0) {
        uVar3 = 0;
        goto LAB_0c207fe4;
      }
      iVar2 = (*param_4)(param_1,param_3,iVar2,param_5);
    } while (-1 < iVar2);
    uVar3 = 0xffffffff;
LAB_0c207fe4:
    FUN_0ca3e3ec(iVar1);
  }
  return uVar3;
}


