// FUN_0c702370 @ 0xc702370  (thumb)

void FUN_0c702370(byte *param_1)

{
  int iVar1;
  undefined1 auStack_1c0 [76];
  undefined *puStack_174;
  undefined4 uStack_38;
  uint uStack_34;
  uint uStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_30 = (uint)bRam200ddf83;
  uStack_38 = 0x2cdd5444;
  uStack_34 = (uint)*param_1;
  FUN_0ca4ef40(6,0,0x2cc7921c,0x2cc79554);
  if ((param_1[0x11] == 0) && (*param_1 == 0x2f)) {
    uStack_28 = *(undefined4 *)(param_1 + 1);
    uStack_24 = *(undefined4 *)(param_1 + 5);
    uStack_20 = *(undefined4 *)(param_1 + 9);
    uStack_1c = *(undefined4 *)(param_1 + 0xd);
    FUN_0c70159c(&uStack_28);
  }
  else {
    uRam200ddf64 = *(undefined4 *)(param_1 + 0x14);
    uRam200ddf68 = *(undefined4 *)(param_1 + 0x18);
    bRam200ddf6c = param_1[0x11];
    if (bRam200ddf83 != 0) {
      uStack_38 = 0x2cdd542c;
      bRam200ddf83 = 0;
      uRam200ddf79 = *(undefined4 *)(param_1 + 0xd);
      uRam200ddf6d = *(undefined4 *)(param_1 + 1);
      uRam200ddf71 = *(undefined4 *)(param_1 + 5);
      uRam200ddf75 = *(undefined4 *)(param_1 + 9);
      FUN_0ca4ef40(6,0,0x2cc79244,0x2cc79554);
      uRam20109c61 = 1;
      if (iRam200ddf60 != 0) {
        func_0x0c596ec8();
        iRam200ddf60 = 0;
      }
      FUN_0c703230();
      if (iRam20109c6c != 0) {
        FUN_0c8a6348();
        iRam20109c6c = 0;
      }
      iVar1 = norflash_calib_seq_pattern_valid_4();
      if (iVar1 == 0) {
        FUN_0c8da45c(0x2cc79554,0x1c);
      }
      if ((iRam20109c6c != 0) ||
         (iRam20109c6c = FUN_0c8a620c(0xb0000006,0x2cc79554), iRam20109c6c != 0)) {
        FUN_0c8a641c();
      }
      FUN_0ca4ef40(3,0,0x2cc7956c,0x2cc79554,0x2cdd5580);
      iVar1 = FUN_0c20010c();
      if (iVar1 != 0) {
        FUN_0c1ffa50(iVar1,0x2cbeab10,1);
        (**(code **)(iRam200eb21c + 0xa8))(0x2cc71258,0x2cc79558,iVar1);
        FUN_0c1feff0(iVar1);
      }
      func_0x0c596e18(auStack_1c0,0,0x1b0);
      FUN_0c8a99ac(auStack_1c0,0x190000);
      FUN_0c8a993c(auStack_1c0,0);
      FUN_0c8a9284(auStack_1c0,1);
      FUN_0c8a929c(auStack_1c0,1);
      FUN_0c8a92b4(auStack_1c0,1);
      FUN_0c8a92cc(auStack_1c0,1);
      FUN_0c8a99bc(auStack_1c0,0x1c);
      FUN_0c8a9264(auStack_1c0,0xffffffff);
      FUN_0c8a91dc(auStack_1c0,&UNK_0c702945);
      FUN_0c8a91ec(auStack_1c0,&UNK_0c703055);
      puStack_174 = &UNK_0c702841;
      FUN_0c8a9194(auStack_1c0,1);
      FUN_0c8a9314(auStack_1c0);
      FUN_0c703774();
      return;
    }
  }
  return;
}


