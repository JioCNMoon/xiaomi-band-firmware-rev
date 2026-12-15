// FUN_0c4beccc @ 0xc4beccc  (thumb)

undefined4 FUN_0c4beccc(int param_1,undefined1 *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  byte abStack_20 [8];
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if ((param_1 != 0) && (piVar1 = *(int **)(param_1 + 4), piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 0x70))(piVar1,0x2cbe094c,abStack_20);
    if (1 < abStack_20[0]) {
      return 0;
    }
    *param_2 = 0;
    uVar2 = FUN_0ca9d9fc(uStack_18,uStack_14);
    *(undefined4 *)(param_2 + 4) = uVar2;
    return 0;
  }
  return 0x16;
}


