// FUN_0c8c6934 @ 0xc8c6934  (thumb)

void FUN_0c8c6934(int param_1)

{
  uint uVar1;
  undefined *puVar2;
  uint uVar3;
  
  if ((*(int *)(param_1 + 0x14) != 0) && (uVar1 = func_0x0ca013b8(), uVar1 != 0)) {
    uVar3 = 0;
    do {
      func_0x0ca00d00(*(undefined4 *)(param_1 + 0x14),uVar3);
      puVar2 = (undefined *)func_0x0ca01078();
      if (puVar2 == &UNK_0c9869ad) {
        if (uVar1 <= uVar3) {
          return;
        }
        func_0x0ca00aa8(*(undefined4 *)(param_1 + 0x14),uVar3);
        return;
      }
      uVar3 = uVar3 + 1;
    } while (uVar1 != uVar3);
  }
  return;
}


