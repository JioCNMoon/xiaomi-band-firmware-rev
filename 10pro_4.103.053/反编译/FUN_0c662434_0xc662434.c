// FUN_0c662434 @ 0xc662434  (thumb)

undefined4 FUN_0c662434(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 auStack_118 [260];
  
  func_0x0c5974f0();
  if (param_2 == 0) {
    uVar1 = FUN_0c5f6ed4(param_1);
    func_0x0c596e18(auStack_118,0,0x100);
    uVar2 = FUN_0ca41990(uRam2cdc3e70,uRam2cdc3e74,*(undefined4 *)(iRam20106e74 + 0xc0));
    FUN_0ca46938(auStack_118,0x100,uVar2,*(undefined4 *)(iRam20106e74 + 0xc0));
    uVar2 = FUN_0ca41974(0x2cc59434);
    FUN_0c5f6f20(uVar1,0,uVar2,auStack_118,0,0,9);
    uVar2 = FUN_0c5f77ac(uVar1);
    func_0x0c595b38(uVar2,1,0);
    func_0x0c595e50(uVar1,&UNK_0c662529,7,2);
    return uVar1;
  }
  if (param_2 != 1) {
    return 0;
  }
  uVar1 = FUN_0c5f6ed4(param_1);
  uVar2 = FUN_0ca41974(0x2cc59448);
  FUN_0c5f6f20(uVar1,0,uVar2,0,0,0,9);
  uVar2 = FUN_0c5f77ac(uVar1);
  func_0x0c595b38(uVar2,1,0);
  func_0x0c595e50(uVar1,&UNK_0c662529,7,4);
  return uVar1;
}


