// FUN_0c9cd70c @ 0xc9cd70c  (thumb)

void FUN_0c9cd70c(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar2 = (uint)bRam20120600;
  if (cRam20120618 != '\0') {
    uVar2 = uVar2 + 1;
  }
  if (uVar2 == 1) {
    uVar1 = func_0x0cbbb2f8();
    if (param_1 == 0) {
      func_0x0cbbad98(1,&UNK_0c9cdb71);
    }
    else {
      func_0x0cbbb4f0();
    }
    (*(code *)0x2a2e0b)(uVar1);
    return;
  }
  return;
}


