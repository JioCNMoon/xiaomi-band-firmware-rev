// FUN_0c4990b0 @ 0xc4990b0  (thumb)

undefined4 FUN_0c4990b0(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (((param_1 == 0) || (param_2 == 0)) || (param_3 == 0)) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar3 = param_1 + 8;
    ftp_entry_path(*(undefined4 *)(param_1 + 0x1c));
    iVar1 = FUN_0c49d636(iVar3,param_2,param_3);
    if (iVar1 == 0) {
      uVar2 = FUN_0c49d632(iVar3);
    }
    else {
      uVar2 = FUN_0c49d632(iVar3);
      FUN_0c06b0e8(1,0x2c7a18a7,0x2c7a1114,0x35,param_2,param_3,uVar2,
                   *(undefined4 *)(param_1 + 0x10));
    }
    FUN_0c069e8c(*(undefined4 *)(param_1 + 0x1c));
  }
  return uVar2;
}


