// FUN_0c3c7d10 @ 0xc3c7d10  (thumb)

uint FUN_0c3c7d10(uint param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  uint *apuStack_1c [4];
  int iStack_c;
  uint uStack_8;
  
  if ((*(int *)(param_1 + 4) == 0) || (iVar3 = *(int *)(*(int *)(param_1 + 4) + 4), iVar3 == 0)) {
    return param_1;
  }
  piVar2 = (int *)(iVar3 + 0x14);
  piVar4 = (int *)*piVar2;
  uVar1 = *(uint *)(param_1 + 0xc);
  piVar6 = piVar2;
  if (piVar4 != (int *)0x0) {
    do {
      param_3 = piVar4[4];
      if (param_3 < uVar1) {
        piVar5 = (int *)piVar4[1];
      }
      else {
        piVar5 = (int *)*piVar4;
        piVar6 = piVar4;
      }
      piVar4 = piVar5;
    } while (piVar5 != (int *)0x0);
    if ((piVar2 != piVar6) && ((uint)piVar6[4] <= uVar1)) {
      piVar2 = piVar6;
    }
  }
  iStack_c = *(int *)piVar2[5];
  if (0 < iStack_c) {
    piVar2 = (int *)((int *)piVar2[5])[3];
    uStack_8 = param_3;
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


