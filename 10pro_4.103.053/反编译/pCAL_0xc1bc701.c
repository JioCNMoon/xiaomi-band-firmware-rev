// pCAL @ 0xc1bc701  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 pCAL(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  
  func_0x0c1a0ee0(param_1,_DAT_0c1bc844,_DAT_0c1bc840,param_4,param_4);
  func_0x0c19e704(param_1,0,1);
  func_0x0c19e1e8(param_1,_DAT_0c1bc848,0);
  func_0x0c19ea14(param_1,0xfffffffe,_DAT_0c1bc84c);
  func_0x0c19ed58(param_1,0xfffffffe);
  func_0x0c1a1190((int)uRam0c1bc838,param_1,0x88);
  func_0x0c19e704(param_1,0,7);
  func_0x0c1a0e50(param_1,_DAT_0c1bc850,0);
  func_0x0c19e704(param_1,4,0);
  uVar1 = 1;
  iVar3 = 0;
  iVar2 = _DAT_0c1bc854;
  piVar4 = _LAB_0c1bc890;
  do {
    func_0x0c19d650(param_1,0xfffffffe);
    func_0x0c19e1e8(param_1,iVar2,1);
    func_0x0c19ecbc(param_1,0xfffffffe,uVar1,iVar3);
    piVar4 = piVar4 + 1;
    iVar2 = *piVar4;
    bVar5 = 0xfffffffe < uVar1;
    uVar1 = uVar1 + 1;
    iVar3 = iVar3 + (uint)bVar5;
  } while (iVar2 != 0);
  func_0x0c19ea14(param_1,0xfffffffe,_DAT_0c1bc858);
  func_0x0c1bc128(param_1,_LAB_0c1bc864,_DAT_0c1bc860,_DAT_0c1bc85c);
  func_0x0c1bc128(param_1,_LAB_0c1bc870,_LAB_0c1bc86c,_LAB_0c1bc868);
  func_0x0c19e154(param_1,_LAB_0c1bc874);
  func_0x0c19ea14(param_1,0xfffffffe,_DAT_0c1bc878);
  func_0x0c1a0ee0(param_1,_DAT_0c1bc844,_LAB_0c1bc87c);
  func_0x0c19ea14(param_1,0xfffffffe,_LAB_0c1bc880);
  func_0x0c1a0ee0(param_1,_DAT_0c1bc844,_LAB_0c1bc884);
  func_0x0c19ea14(param_1,0xfffffffe,_LAB_0c1bc888);
  func_0x0c19e670(param_1,_DAT_0c1bc844,2,0);
  func_0x0c19d650(param_1,0xfffffffe);
  func_0x0c1a0e50(param_1,_LAB_0c1bc88c,1);
  func_0x0c19d3c4(param_1,0xfffffffe);
  return 1;
}


