// FUN_0c1608e4 @ 0xc1608e4  (thumb)

uint FUN_0c1608e4(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  
  if (((param_1 == 0) || (param_2 == 0)) || (param_3 == 0)) {
    uVar1 = 0xffffffff;
  }
  else {
    lv_cache_entry_dec_ref(*(undefined4 *)(param_1 + 0x1c));
    uVar1 = FUN_0c164272(param_1 + 8);
    iVar2 = FUN_0c1642c8(param_1 + 8,param_2,param_3);
    if (iVar2 != 0) {
      if (uVar1 < param_3) {
        uVar1 = 0;
      }
      else {
        FUN_0c130d20(1,0x2cccba09,0x2ccd3906,0x43,param_2,param_3,uVar1,param_4);
        uVar1 = 0xffffffff;
      }
    }
    FUN_0c12697c(*(undefined4 *)(param_1 + 0x1c));
  }
  return uVar1;
}


