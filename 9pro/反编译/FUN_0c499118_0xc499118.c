// FUN_0c499118 @ 0xc499118  (thumb)

uint FUN_0c499118(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  
  if (((param_1 == 0) || (param_2 == 0)) || (param_3 == 0)) {
    uVar1 = 0xffffffff;
  }
  else {
    ftp_entry_path(*(undefined4 *)(param_1 + 0x1c));
    uVar1 = FUN_0c49d632(param_1 + 8);
    iVar2 = FUN_0c49d688(param_1 + 8,param_2,param_3);
    if (iVar2 != 0) {
      if (uVar1 < param_3) {
        uVar1 = 0;
      }
      else {
        FUN_0c06b0e8(1,0x2c7a18e6,0x2c7a1095,0x43,param_2,param_3,uVar1,param_4);
        uVar1 = 0xffffffff;
      }
    }
    FUN_0c069e8c(*(undefined4 *)(param_1 + 0x1c));
  }
  return uVar1;
}


