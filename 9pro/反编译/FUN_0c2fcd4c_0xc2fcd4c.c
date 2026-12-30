// FUN_0c2fcd4c @ 0xc2fcd4c  (thumb)

int FUN_0c2fcd4c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 auStack_28 [2];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar1 = FUN_0c06f4ac();
  iVar1 = FUN_0c2fc9b0(auStack_28,param_2,param_3,*(undefined4 *)(iVar1 + 0x50),param_4);
  if (-1 < iVar1) {
    iVar1 = bt_e_scocurrentrxptr_pack
                      (*(undefined4 *)(param_1 + 8),uStack_18,auStack_28[0],uStack_1c,uStack_20,
                       uStack_1c,uStack_14,0,0);
    if (iVar1 < 0) {
      FUN_0c2fa16c(auStack_28);
    }
  }
  return iVar1;
}


