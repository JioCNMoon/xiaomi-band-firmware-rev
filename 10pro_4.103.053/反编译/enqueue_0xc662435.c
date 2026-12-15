// enqueue @ 0xc662435  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 enqueue(undefined4 param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_118 [260];
  
  func_0x0c5974f0();
  if (param_2 == 0) {
    uVar2 = func_0x0c5f6ed4(param_1);
    piVar1 = _DAT_0c662514;
    func_0x0c596e18(auStack_118,0,0x100);
    uVar3 = func_0x0ca41990(*_DAT_0c662518,_DAT_0c662518[1],*(undefined4 *)(*piVar1 + 0xc0));
    func_0x0ca46938(auStack_118,0x100,uVar3,*(undefined4 *)(*piVar1 + 0xc0));
    uVar3 = func_0x0ca41974(_DAT_0c66251c);
    func_0x0c5f6f20(uVar2,0,uVar3,auStack_118,0,0,9);
    uVar3 = func_0x0c5f77ac(uVar2);
    func_0x0c595b38(uVar3,1,0);
    func_0x0c595e50(uVar2,_DAT_0c662520,7,2);
    return uVar2;
  }
  if (param_2 == 1) {
    uVar2 = func_0x0c5f6ed4(param_1);
    uVar3 = func_0x0ca41974(_DAT_0c662524);
    func_0x0c5f6f20(uVar2,0,uVar3,0,0,0,9);
    uVar3 = func_0x0c5f77ac(uVar2);
    func_0x0c595b38(uVar3,1,0);
    func_0x0c595e50(uVar2,_DAT_0c662520,7,4);
    return uVar2;
  }
  return 0;
}


