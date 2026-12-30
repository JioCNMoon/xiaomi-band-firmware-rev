// FUN_0c62d3e4 @ 0xc62d3e4  (thumb)

undefined4 FUN_0c62d3e4(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  
  if (param_1 == 2) {
    uVar1 = FUN_0c12bcd8(*(undefined4 *)(param_2 + 4));
    uVar2 = uVar1;
    if (-1 < (int)uVar1) goto LAB_0c62d3f8;
  }
  else if (2 < param_1) {
    uVar2 = FUN_0c12bcd8(*(undefined4 *)(param_2 + 4));
    uVar3 = FUN_0c12bcd8(*(undefined4 *)(param_2 + 8));
    if (-1 < (int)(uVar2 | uVar3)) {
      uVar1 = uVar3;
      if ((int)uVar2 <= (int)uVar3) {
        uVar1 = uVar2;
        uVar2 = uVar3;
      }
      goto LAB_0c62d3f8;
    }
  }
  uVar1 = FUN_0c1496e0();
  uVar2 = uVar1;
LAB_0c62d3f8:
  do {
    FUN_0c129f90(uVar1);
    bVar4 = uVar1 != uVar2;
    uVar1 = uVar1 + 1;
  } while (bVar4);
  return 0;
}


