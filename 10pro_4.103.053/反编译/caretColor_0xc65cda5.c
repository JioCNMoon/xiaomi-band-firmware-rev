// caretColor @ 0xc65cda5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void caretColor(undefined4 param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  
  piVar1 = _DAT_0c65cea0;
  iVar3 = func_0x0c5f96d8(param_1,*_DAT_0c65cea0 + 0x50,1,0,0);
  func_0x0c596ca0(*(undefined4 *)(iVar3 + 0x38),3);
  func_0x0c595c20(*(undefined4 *)(iVar3 + 0x38),*piVar1 + 0x50);
  uVar4 = func_0x0c595bb0(param_1);
  func_0x0c909258();
  func_0x0c5964c0(uVar4,0x104);
  func_0x0c596670(uVar4,_DAT_0c65ce9c);
  func_0x0c596f00(uVar4,0x10,0);
  func_0x0c597180(uVar4,0x10,0);
  func_0x0c5975c0(uVar4,0,0);
  func_0x0c595bc8(uVar4,0,0);
  func_0x0c5964b8(uVar4,2);
  func_0x0c596008(uVar4,4,0);
  func_0x0c596578(uVar4,2,0);
  func_0x0c596d90(uVar4,1,0);
  func_0x0c597290(uVar4,2,0,0x48);
  uVar2 = _DAT_0c65cea8;
  iVar3 = 0;
  puVar7 = _DAT_0c65cea4;
  do {
    uVar5 = func_0x0c5965a8(uVar4);
    func_0x0c90cda8();
    func_0x0c596248(uVar5,0x70);
    func_0x0c5963e8(uVar5,*puVar7);
    func_0x0c596cf0(uVar5,2);
    iVar6 = iVar3 + 1;
    func_0x0c595e50(uVar5,uVar2,7,iVar3);
    iVar3 = iVar6;
    puVar7 = puVar7 + 1;
  } while (iVar6 != 6);
  return;
}


