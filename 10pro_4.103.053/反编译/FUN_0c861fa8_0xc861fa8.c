// FUN_0c861fa8 @ 0xc861fa8  (thumb)

void FUN_0c861fa8(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 auStack_2c8 [64];
  undefined1 auStack_288 [194];
  undefined1 uStack_1c6;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar2 = FUN_0c85fd14(0x200eadc8,param_1);
  if (iVar2 != 0) {
    uStack_20 = 0x2cdf8c6c;
    uStack_1c = param_1;
    FUN_0ca4ef40(6,0,0x2ccbfb88,0x2cc56d34);
    return;
  }
  func_0x0c596e18(auStack_2c8,0,0x2a8);
  uStack_1c6 = param_3;
  FUN_0ca4ecfc(auStack_2c8,param_1,0x40);
  FUN_0ca4ecfc(auStack_288,param_2);
  FUN_0ca4ef40(6,0,0x2ccbf748,0x2cc56d34,0x2cdf8c6c,param_1);
  FUN_0c85fd3c(0x200eadc8,auStack_2c8);
  FUN_0c85fd3c(0x200eadc0,auStack_2c8);
  if (iRam200eada0 != 0x200eada0) {
    puVar3 = (undefined4 *)(iRam200eada0 + -4);
    do {
      while ((code *)puVar3[0x13] == (code *)0x0) {
        piVar1 = puVar3 + 1;
        puVar3 = (undefined4 *)(*piVar1 + -4);
        if (*piVar1 == 0x200eada0) {
          return;
        }
      }
      (*(code *)puVar3[0x13])(*(undefined1 *)(iRam201166a8 + 0x44),0x200eadc0,0x200eadb0,*puVar3);
      piVar1 = puVar3 + 1;
      puVar3 = (undefined4 *)(*piVar1 + -4);
    } while (*piVar1 != 0x200eada0);
  }
  return;
}


