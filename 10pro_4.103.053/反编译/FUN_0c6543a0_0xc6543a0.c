// FUN_0c6543a0 @ 0xc6543a0  (thumb)

undefined4 FUN_0c6543a0(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 *puVar4;
  
  if (param_1 == 0) {
    return 0xffffffff;
  }
  if (param_2 != 0) {
    uVar1 = 0;
    uVar3 = 0;
    puVar4 = (undefined1 *)(param_1 + -1);
    do {
      while (uVar2 = uVar3 & 3, uVar2 != 0) {
        uVar3 = uVar3 + 1;
        puVar4 = puVar4 + 1;
        *puVar4 = (char)(uVar1 >> (uVar2 << 3));
        if (param_2 == uVar3) {
          return 0;
        }
      }
      uVar1 = FUN_0ca48458();
      uVar3 = uVar3 + 1;
      puVar4 = puVar4 + 1;
      *puVar4 = (char)uVar1;
    } while (param_2 != uVar3);
    return 0;
  }
  return 0xffffffff;
}


