// FUN_0c5c6e8c @ 0xc5c6e8c  (thumb)

void FUN_0c5c6e8c(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  
  uStack_28 = 0;
  iStack_24 = 0;
  iStack_20 = 0;
  uStack_1c = 0;
  FUN_0ca61a5c(1,&uStack_28);
  iVar3 = iStack_24 +
          ((((iStack_24 << 5 | uStack_28 >> 0x1b) - iStack_24) -
           (uint)(uStack_28 * 0x20 < uStack_28)) * 0x200 | uStack_28 * 0x1f >> 0x17) +
          (uint)CARRY4(uStack_28 * 0x3e00,uStack_28);
  uVar1 = iStack_20 / 1000;
  uVar2 = uStack_28 * 1000000;
  iVar3 = iStack_24 +
          (((iVar3 * 0x40 | uStack_28 * 0x3e01 >> 0x1a) - iVar3) -
          (uint)(uStack_28 * 0xf8040 < uStack_28 * 0x3e01)) +
          (uint)CARRY4(uStack_28 * 999999,uStack_28);
  func_0x0c596e18(param_1 + 0x30,0);
  *(uint *)(param_1 + 0x30) = uVar2 + uVar1;
  *(uint *)(param_1 + 0x34) = iVar3 + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar2,uVar1);
  *(undefined1 *)(iRam2010419c + 0xc) = 1;
  piVar4 = *(int **)(param_1 + 0xa8);
  if (piVar4 == (int *)0x0) {
    return;
  }
  if (*(int *)(param_1 + 0xac) != 0) {
    FUN_0c54f3e8(param_1);
    piVar4 = *(int **)(param_1 + 0xa8);
    *(undefined4 *)(param_1 + 0xac) = 0;
    if (piVar4 == (int *)0x0) {
      FUN_0c5c6778(param_1);
      iVar3 = *(int *)(param_1 + 0x88);
      if (iVar3 != 0) {
        return;
      }
      goto LAB_0c5c6f82;
    }
  }
  if (*piVar4 == 0) {
LAB_0c5c6f78:
    FUN_0c9c1eac(piVar4,4);
  }
  else {
    FUN_0caf4680();
    *piVar4 = 0;
    FUN_0ca4ef40(6,0,0x2cc3a7b8,0x2cc3a758);
    piVar4 = *(int **)(param_1 + 0xa8);
    if (piVar4 != (int *)0x0) goto LAB_0c5c6f78;
  }
  *(undefined4 *)(param_1 + 0xa8) = 0;
  FUN_0c5c6778(param_1);
  if (*(int *)(param_1 + 0x88) != 0) {
    return;
  }
  iVar3 = 0;
LAB_0c5c6f82:
  *(int *)(param_1 + 0x78) = iVar3;
  return;
}


