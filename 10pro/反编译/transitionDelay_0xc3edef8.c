// transitionDelay @ 0xc3edef8  (FUN_0c3a2658)

undefined4 transitionDelay(int param_1)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  uint uStack_20;
  int iStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  
  cVar1 = *(char *)(param_1 + 0xa0);
  if (cVar1 == '\x03') {
    if (*(int *)(param_1 + 0x144) == 0) {
      func_0x0c130d20(6,0x2cb81c20,0x2cb81674,0x2cb81c0c,*(undefined1 *)(param_1 + 0xa1));
      *(undefined1 *)(param_1 + 0xa1) = 0;
    }
    else {
      piVar3 = *(int **)(param_1 + 0x140);
      piVar5 = (int *)piVar3[1];
      iVar6 = piVar3[2];
      *(int **)(*piVar3 + 4) = piVar5;
      *piVar5 = *piVar3;
      *(int *)(param_1 + 0x144) = *(int *)(param_1 + 0x144) + -1;
      func_0x0c688864(piVar3,0xc);
      func_0x0c3eb944(*(undefined4 *)(param_1 + 4),iVar6);
      func_0x0c130d20(6,0x2cb81850,0x2cb81674,0x2cb81838,*(undefined4 *)(param_1 + 0x144));
    }
    uStack_20 = 0;
    iStack_1c = 0;
    iStack_18 = 0;
    uStack_14 = 0;
    func_0x0c141fe0(1,&uStack_20);
    uVar2 = iStack_18 / 1000000;
    *(uint *)(param_1 + 0x168) = uStack_20 * 1000 + uVar2;
    *(uint *)(param_1 + 0x16c) =
         ((iStack_1c +
          ((((iStack_1c << 5 | uStack_20 >> 0x1b) - iStack_1c) -
           (uint)(uStack_20 * 0x20 < uStack_20)) * 4 | uStack_20 * 0x1f >> 0x1e) +
          (uint)CARRY4(uStack_20 * 0x7c,uStack_20)) * 8 | uStack_20 * 0x7d >> 0x1d) +
         ((int)uVar2 >> 0x1f) + (uint)CARRY4(uStack_20 * 1000,uVar2);
  }
  else if (cVar1 == '\0') {
    func_0x0c130d20(6,0x2cb81c40,0x2cb81674,0x2cb81c0c,*(undefined4 *)(param_1 + 0x144));
    if (*(int *)(param_1 + 0x144) == 0) {
      trackColor(param_1);
    }
    else {
      piVar3 = *(int **)(param_1 + 0x140);
      piVar5 = (int *)piVar3[1];
      iVar6 = piVar3[2];
      *(int **)(*piVar3 + 4) = piVar5;
      *piVar5 = *piVar3;
      *(int *)(param_1 + 0x144) = *(int *)(param_1 + 0x144) + -1;
      func_0x0c688864(piVar3,0xc);
      func_0x0c3eb944(*(undefined4 *)(param_1 + 4),iVar6);
      func_0x0c130d20(6,0x2cb81850,0x2cb81674,0x2cb81838,*(undefined4 *)(param_1 + 0x144));
    }
  }
  else if (cVar1 == '\x05') {
    func_0x0c4c8980(param_1 + 0x20,0,0x80);
    *(undefined1 *)(param_1 + 0xa1) = 0;
    uVar4 = func_0x0c3edcf4(param_1);
    return uVar4;
  }
  return 0;
}


