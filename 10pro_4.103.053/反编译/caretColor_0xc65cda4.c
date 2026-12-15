// caretColor @ 0xc65cda4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void caretColor(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  
  iVar1 = FUN_0c5f96d8(param_1,iRam20106c70 + 0x50,1,0,0);
  func_0x0c596ca0(*(undefined4 *)(iVar1 + 0x38),3);
  func_0x0c595c20(*(undefined4 *)(iVar1 + 0x38),iRam20106c70 + 0x50);
  uVar2 = func_0x0c595bb0(param_1);
  FUN_0c909258();
  func_0x0c5964c0(uVar2,0x104);
  func_0x0c596670(uVar2,0x200007d1);
  func_0x0c596f00(uVar2,0x10,0);
  func_0x0c597180(uVar2,0x10,0);
  func_0x0c5975c0(uVar2,0,0);
  func_0x0c595bc8(uVar2,0,0);
  func_0x0c5964b8(uVar2,2);
  func_0x0c596008(uVar2,4,0);
  func_0x0c596578(uVar2,2,0);
  func_0x0c596d90(uVar2,1,0);
  func_0x0c597290(uVar2,2,0,0x48);
  iVar1 = 0;
  puVar5 = _FUN_0c65cea4;
  do {
    uVar3 = func_0x0c5965a8(uVar2);
    FUN_0c90cda8();
    func_0x0c596248(uVar3,0x70);
    func_0x0c5963e8(uVar3,*puVar5);
    func_0x0c596cf0(uVar3,2);
    iVar4 = iVar1 + 1;
    func_0x0c595e50(uVar3,0xc65ca8d,7,iVar1);
    iVar1 = iVar4;
    puVar5 = puVar5 + 1;
  } while (iVar4 != 6);
  return;
}


