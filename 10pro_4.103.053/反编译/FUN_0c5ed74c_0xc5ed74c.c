// FUN_0c5ed74c @ 0xc5ed74c  (thumb)

undefined4 FUN_0c5ed74c(int param_1)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  
  cVar1 = *(char *)(param_1 + 0xa0);
  if (cVar1 == '\x03') {
    if (*(int *)(param_1 + 0x144) == 0) {
      FUN_0ca4ef40(6,0,0x2cc3ff70,0x2cc3f990,0x2cc3ff90,*(undefined1 *)(param_1 + 0xa1));
      *(undefined1 *)(param_1 + 0xa1) = 0;
    }
    else {
      piVar3 = *(int **)(param_1 + 0x140);
      piVar5 = (int *)piVar3[1];
      iVar6 = piVar3[2];
      *(int **)(*piVar3 + 4) = piVar5;
      *piVar5 = *piVar3;
      *(int *)(param_1 + 0x144) = *(int *)(param_1 + 0x144) + -1;
      FUN_0c9c1eac(piVar3,0xc);
      FUN_0c5eab88(*(undefined4 *)(param_1 + 4),iVar6);
      FUN_0ca4ef40(6,0,0x2cc3fbbc,0x2cc3f990,0x2cc3fbe0,*(undefined4 *)(param_1 + 0x144));
    }
    uStack_28 = 0;
    iStack_24 = 0;
    iStack_20 = 0;
    uStack_1c = 0;
    FUN_0ca61a5c(2,&uStack_28);
    uVar2 = iStack_20 / 1000000;
    *(uint *)(param_1 + 0x168) = uStack_28 * 1000 + uVar2;
    *(uint *)(param_1 + 0x16c) =
         ((iStack_24 +
          ((((iStack_24 << 5 | uStack_28 >> 0x1b) - iStack_24) -
           (uint)(uStack_28 * 0x20 < uStack_28)) * 4 | uStack_28 * 0x1f >> 0x1e) +
          (uint)CARRY4(uStack_28 * 0x7c,uStack_28)) * 8 | uStack_28 * 0x7d >> 0x1d) +
         ((int)uVar2 >> 0x1f) + (uint)CARRY4(uStack_28 * 1000,uVar2);
  }
  else if (cVar1 == '\0') {
    FUN_0ca4ef40(6,0,0x2cc3ffa4,0x2cc3f990,0x2cc3ff90,*(undefined4 *)(param_1 + 0x144));
    if (*(int *)(param_1 + 0x144) == 0) {
      FUN_0c5eca8c(param_1);
    }
    else {
      piVar3 = *(int **)(param_1 + 0x140);
      piVar5 = (int *)piVar3[1];
      iVar6 = piVar3[2];
      *(int **)(*piVar3 + 4) = piVar5;
      *piVar5 = *piVar3;
      *(int *)(param_1 + 0x144) = *(int *)(param_1 + 0x144) + -1;
      FUN_0c9c1eac(piVar3,0xc);
      FUN_0c5eab88(*(undefined4 *)(param_1 + 4),iVar6);
      FUN_0ca4ef40(6,0,0x2cc3fbbc,0x2cc3f990,0x2cc3fbe0,*(undefined4 *)(param_1 + 0x144));
    }
  }
  else if (cVar1 == '\x05') {
    func_0x0c596e18(param_1 + 0x20,0,0x80);
    *(undefined1 *)(param_1 + 0xa1) = 0;
    uVar4 = FUN_0c5ed540(param_1);
    return uVar4;
  }
  return 0;
}


