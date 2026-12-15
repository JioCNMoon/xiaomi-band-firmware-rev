// obfusecate_data @ 0xc81e8a0  (thumb)

void obfusecate_data(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 0x48);
  if ((piVar3 != (int *)0x0) && (*piVar3 != 0)) {
    *(undefined1 *)((int)piVar3 + 0x31) = 0;
    iVar1 = FUN_0c81e0f4();
    *(undefined1 *)(iVar1 + 0x1a) = 0;
    iVar1 = piVar3[1];
    func_0x0c5972e8(iVar1);
    FUN_0c81be24(iVar1);
    uVar2 = func_0x0c5965a8(iVar1);
    func_0x0c5963e8(uVar2,0x2ccaeb50);
    func_0x0c597290(uVar2,5,0,0xffffffec);
    func_0x0c596cf0(uVar2,2);
    func_0x0c596cf0(uVar2,0x40000);
    (*(code *)0x2c6c0d)(uVar2,0xc81e335,7,piVar3);
    return;
  }
  FUN_0ca4ef40(3,0,0x2ccafc90,0x2ccc1534,0x2cdec53c);
  return;
}


