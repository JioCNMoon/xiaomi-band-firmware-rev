// _i2c_check_clear_all_error @ 0xc499538  (thumb)

undefined4 _i2c_check_clear_all_error(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  bRam200e3160 = 0;
  iVar1 = FUN_0c499394(param_2);
  if (iVar1 == 24000) {
    iVar2 = 10;
  }
  else {
    iVar2 = 0x14;
  }
  if (param_3 <= iVar2) {
    iVar2 = param_3;
  }
  iVar1 = FUN_0c498f50(&UNK_0c519491,iVar1,iVar2,1,2);
  if (iVar1 == 0) {
    iVar5 = param_3 * (param_2 / 1000);
    iVar6 = iVar5 * 2;
    iVar1 = 100 - iVar2 * (100 / iVar2);
    if (iVar1 != 0) {
      iVar1 = iVar2;
    }
    uVar4 = (iVar1 + 100) / iVar2;
    uRam200e3164 = (undefined1)uVar4;
    iRam200e315c = iVar6;
    FUN_0c06b0e8(1,0x2c7a1c30,uVar4 & 0xff,100,iVar2);
    uRam200e3148 = FUN_0c498ffc(iVar5 * 0x14);
    uVar3 = FUN_0c49a1f8(param_1,param_2,param_3);
    bRam200e3160 = bRam200e3160 | 1;
    uRam200e3162 = 1;
    uRam200e3168 = FUN_0c07112c(iVar6);
    uRam200e3170 = FUN_0c498fd0(iVar6);
    FUN_0c064c60(0x200e3174,0,0);
    FUN_0c06b0e8(1,0x2c7a1c63,0x2c7a1e33,600);
  }
  else {
    FUN_0c06b0e8(1,0x2c7a1c07,0x2c7a1e33,0x246);
    uVar3 = 1;
  }
  return uVar3;
}


