//  @ 0xc26f084  (thumb)

void FUN_0c26f084(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (((*(byte *)(param_1 + 2) & 0x7f) == 7) && (iRam200cda90 == 0)) {
    uVar4 = *param_1;
    func_0x0c06b0e8(6,0x2c6b85bb,0x2c6bf31a,0x2c6b9443);
    iVar1 = func_0x0c1bf09c(uVar4);
    func_0x0c2f3a00();
    func_0x0c1baf58(iVar1,0x150,0x1e0);
    func_0x0c1efff6(iVar1);
    uVar4 = func_0x0c1deba0(iVar1);
    uVar2 = func_0x0c1deba0(iVar1);
    iVar3 = func_0x0c1deba0(iVar1);
    *(undefined4 *)(iVar3 + 0x10) = uVar4;
    func_0x0c1bba44(iVar3,2);
    func_0x0c1c1158(iVar3,&UNK_0c2eaa3d,0,uVar2);
    FUN_0c267eb4(uVar2,iVar3);
    iRam200cda90 = iVar1;
    if (iRam200cd8ec == 0) {
      iRam200cd8ec = func_0x0c1da288(&UNK_0c2eaba9,2000);
    }
    else {
      func_0x0c1dbae8(iRam200cd8ec);
      *(byte *)(iRam200cd8ec + 0x14) = *(byte *)(iRam200cd8ec + 0x14) & 0xfe;
      func_0x0c1d86bc();
    }
  }
  return;
}


