//  @ 0xc1f1f64  (thumb)

void FUN_0c1f1f64(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uStack_1c;
  
  uVar4 = (uint)bRam200c9501;
  if (uVar4 == 0) {
    func_0x0c2a757c(0x2c685970,&UNK_0c327511,0x200ba44e,0x1d);
    uStack_1c = uVar4;
    iVar1 = func_0x0c2a76cc(0x2c685993);
    if (iVar1 != 0) {
      iVar2 = func_0x0c1d78e8();
      if (iVar2 == 0) {
        func_0x0c06b0e8(6,0x2c68597d,0x2c685446,0x2c68cd50);
      }
      else {
        func_0x0c066740(iVar2,iVar1);
        iVar3 = func_0x0c2a757c(0x2c685993,0,iVar2,iVar1);
        if (-1 < iVar3) {
          uRam200c8b30 = func_0x0c2a5c36(iVar2,iVar1,&uStack_1c);
          uRam200c8b34 = func_0x0c2a5c36(iVar2,iVar1,&uStack_1c);
          uRam200c8b38 = func_0x0c2a5c36(iVar2,iVar1,&uStack_1c);
          uRam200c8b3c = func_0x0c2a5c36(iVar2,iVar1,&uStack_1c);
          uRam200c8b40 = func_0x0c2a5c36(iVar2,iVar1,&uStack_1c);
          uRam200c8b44 = func_0x0c2a5c36(iVar2,iVar1,&uStack_1c);
        }
        func_0x0c1d8498(iVar2);
      }
    }
    bRam200c9501 = 1;
  }
  return;
}


