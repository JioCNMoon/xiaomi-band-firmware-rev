// FUN_0c4331ac @ 0xc4331ac  (thumb)

void FUN_0c4331ac(int param_1)

{
  uint uVar1;
  undefined *puVar2;
  uint uVar3;
  
  if ((*(int *)(param_1 + 8) != 0) && (uVar1 = func_0x0c597230(), uVar1 != 0)) {
    uVar3 = 0;
    do {
      func_0x0c596d28(*(undefined4 *)(param_1 + 8),uVar3);
      puVar2 = (undefined *)func_0x0c597758();
      if (puVar2 == &UNK_0c433251) {
        if (uVar1 <= uVar3) {
          return;
        }
        (*(code *)0x2c6c6d)(*(undefined4 *)(param_1 + 8),uVar3);
        return;
      }
      uVar3 = uVar3 + 1;
    } while (uVar1 != uVar3);
  }
  return;
}


