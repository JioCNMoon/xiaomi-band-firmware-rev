// nfc_ven_enable @ 0xc8df199  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 nfc_ven_enable(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  
  iVar2 = func_0x0c19d6c0(param_1,1);
  if (iVar2 < 1) {
    iVar2 = func_0x0c596d88(0);
  }
  else {
    puVar4 = (undefined4 *)func_0x0c1a00b4(param_1,1,_DAT_0c8df244);
    iVar2 = func_0x0c596d88(*puVar4);
  }
  if (iVar2 == 0) {
    func_0x0c19e0bc(param_1);
    return 1;
  }
  func_0x0c19e294(param_1,iVar2);
  func_0x0c19e5e0(param_1,_DAT_0c8df240);
  iVar3 = func_0x0c19d6c0(param_1,0xffffffff);
  if (iVar3 < 1) {
    func_0x0c19d3c4(param_1,0xfffffffe);
    piVar5 = (int *)func_0x0c19f3ec(param_1,4,1);
    uVar1 = _DAT_0c8df244;
    *piVar5 = iVar2;
    func_0x0c19e420(param_1,_DAT_0c8df240,uVar1);
    func_0x0c19ed58(param_1,0xfffffffe);
    func_0x0c19e294(param_1,iVar2);
    func_0x0c19d650(param_1,0xfffffffe);
    func_0x0c19ec14(param_1,_DAT_0c8df240);
    return 1;
  }
  return 1;
}


