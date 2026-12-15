// FUN_0c56d934 @ 0xc56d934  (thumb)

undefined4 FUN_0c56d934(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 auStack_258 [64];
  undefined1 auStack_218 [520];
  
  uVar1 = FUN_0c56eb2c();
  FUN_0ca4ef40(6,0,0x2cc31ca0,0x2cc31c4c,uVar1);
  func_0x0c596e18(auStack_258,0,0x40);
  func_0x0c596e18(auStack_218,0,0x208);
  FUN_0c9173cc(auStack_258,0x40);
  FUN_0ca4ef40(6,0,0x2cc31cb4,0x2cc31c4c,auStack_258);
  iVar2 = FUN_0c917430(auStack_258,auStack_218,1);
  if (iVar2 != 0) {
    func_0x0c596e18(auStack_218,0,0x208);
  }
  iVar2 = FUN_0c556ae4(param_1 + 0x20,auStack_258,0x406,0x1b6);
  if (iVar2 < 0) {
    puVar3 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc31cc0,0x2cc31c4c,*puVar3);
  }
  else {
    FUN_0c56d858(param_1);
    if (*(int *)(param_1 + 0x44) != 0) {
      func_0x0c595e30(*(int *)(param_1 + 0x44),auStack_218,0x208);
      return 0;
    }
    FUN_0ca4ef40(3,0,0x2cc31cd0,0x2cc31c4c);
  }
  return 0xffffffff;
}


