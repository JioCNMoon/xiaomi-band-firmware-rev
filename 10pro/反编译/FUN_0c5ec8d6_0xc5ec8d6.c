// FUN_0c5ec8d6 @ 0xc5ec8d6  (thumb)

undefined4 FUN_0c5ec8d6(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 *puVar4;
  
  param_2 = param_2 & 0xffff;
  if (param_2 != 0) {
    uVar1 = 0;
    uVar3 = 0;
    puVar4 = (undefined1 *)(param_1 + -1);
    do {
      while (uVar2 = uVar3 & 3, uVar2 == 0) {
        uVar1 = FUN_0c12c0e0();
        uVar3 = uVar3 + 1;
        puVar4 = puVar4 + 1;
        *puVar4 = (char)uVar1;
        if ((int)param_2 <= (int)uVar3) {
          return 1;
        }
      }
      uVar3 = uVar3 + 1;
      puVar4 = puVar4 + 1;
      *puVar4 = (char)(uVar1 >> (uVar2 << 3));
    } while ((int)uVar3 < (int)param_2);
  }
  return 1;
}


