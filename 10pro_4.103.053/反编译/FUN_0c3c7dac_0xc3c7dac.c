// FUN_0c3c7dac @ 0xc3c7dac  (thumb)

uint FUN_0c3c7dac(uint param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  undefined4 *apuStack_1c [4];
  int iStack_c;
  undefined4 uStack_8;
  
  if ((*(int *)(param_1 + 4) == 0) || (iVar3 = *(int *)(*(int *)(param_1 + 4) + 4), iVar3 == 0)) {
    return param_1;
  }
  piVar2 = (int *)(iVar3 + 0x14);
  piVar4 = (int *)*piVar2;
  piVar6 = piVar2;
  if (piVar4 != (int *)0x0) {
    do {
      if ((uint)piVar4[4] < *(uint *)(param_1 + 0xc)) {
        piVar5 = (int *)piVar4[1];
      }
      else {
        piVar5 = (int *)*piVar4;
        piVar6 = piVar4;
      }
      piVar4 = piVar5;
    } while (piVar5 != (int *)0x0);
    if ((piVar2 != piVar6) && ((uint)piVar6[4] <= *(uint *)(param_1 + 0xc))) {
      piVar2 = piVar6;
    }
  }
  uVar1 = piVar2[5];
  iStack_c = *(int *)(uVar1 + 4);
  if (0 < iStack_c) {
    piVar2 = *(int **)(uVar1 + 0xc);
    uStack_8 = 0x2cc1298c;
    if (piVar2 == (int *)0x0) {
      FUN_0c3a0318(3,0x2cc0aedc,0x2cc0afa8,0x2c4);
    }
    else {
      if (-1 < *(char *)((int)piVar2 + 0x13)) {
        apuStack_1c[0] = &uStack_8;
        iVar3 = (**(code **)(*piVar2 + 0xc))(piVar2,iStack_c,apuStack_1c);
        return (uint)(iVar3 == 0);
      }
      FUN_0c3a0318(3,0x2cc0afc0,0x2cc0afa8,0x2c4);
    }
    return 0;
  }
  return uVar1;
}


