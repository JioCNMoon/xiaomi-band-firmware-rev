// FUN_0c16087c @ 0xc16087c  (thumb)

undefined4 FUN_0c16087c(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (((param_1 == 0) || (param_2 == 0)) || (param_3 == 0)) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar3 = param_1 + 8;
    lv_cache_entry_dec_ref(*(undefined4 *)(param_1 + 0x1c));
    iVar1 = FUN_0c164276(iVar3,param_2,param_3);
    if (iVar1 == 0) {
      uVar2 = FUN_0c164272(iVar3);
    }
    else {
      uVar2 = FUN_0c164272(iVar3);
      FUN_0c130d20(1,0x2cccb9ca,0x2ccd3992,0x35,param_2,param_3,uVar2,
                   *(undefined4 *)(param_1 + 0x10));
    }
    FUN_0c12697c(*(undefined4 *)(param_1 + 0x1c));
  }
  return uVar2;
}


