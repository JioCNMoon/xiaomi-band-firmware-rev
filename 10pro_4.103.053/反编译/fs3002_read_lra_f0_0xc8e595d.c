// fs3002_read_lra_f0 @ 0xc8e595d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 fs3002_read_lra_f0(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar1 = func_0x0c8e076c();
  iVar2 = func_0x0c19d6c0(param_1,0xffffffff);
  if (iVar2 != 5) {
    func_0x0c19fbac(param_1,_DAT_0c8e5a10);
    return 0;
  }
  func_0x0c19e420(param_1,0xffffffff,_DAT_0c8e5a14);
  iVar2 = func_0x0c19d6c0(param_1,0xffffffff);
  if (0 < iVar2) {
    iVar2 = func_0x0c19d920(param_1,0xffffffff);
    if (iVar2 == 0) {
      uVar3 = func_0x0c19dd60(param_1,0xffffffff,0);
    }
    else {
      uVar3 = func_0x0c19df0c(param_1,0xffffffff);
    }
    func_0x0c5963e8(uVar1,uVar3);
  }
  func_0x0c19d3c4(param_1,0xfffffffe);
  func_0x0c19e0bc(param_1);
  while (iVar2 = func_0x0c19f250(param_1,0xfffffffe), iVar2 != 0) {
    iVar2 = func_0x0c19d8b0(param_1,0xfffffffe);
    if (iVar2 != 0) {
      func_0x0c8e581c(param_1,uVar1);
    }
    func_0x0c19d3c4(param_1,0xfffffffe);
  }
  return 0;
}


