// FUN_0c9ab9e8 @ 0xc9ab9e8  (thumb)

void FUN_0c9ab9e8(int param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  
  for (iVar2 = func_0x0ca00c98(0x2013ede8); iVar2 != 0; iVar2 = func_0x0ca00fb8(0x2013ede8,iVar2)) {
    for (iVar3 = func_0x0ca00c98(iVar2 + 0xc); iVar3 != 0;
        iVar3 = func_0x0ca00fb8(iVar2 + 0xc,iVar3)) {
    }
  }
  for (iVar2 = func_0x0ca00c98(0x2013edd8); iVar2 != 0; iVar2 = func_0x0ca00fb8(0x2013edd8,iVar2)) {
    for (iVar3 = func_0x0ca00c98(iVar2 + 0xc); iVar3 != 0;
        iVar3 = func_0x0ca00fb8(iVar2 + 0xc,iVar3)) {
    }
  }
  if ((param_1 == 0) || (uRam2013ede6 == 0)) {
    FUN_0c130d20(4,0x2ccac41c,0x2ccabec8,0x2cdbb444);
    goto LAB_0c9aba72;
  }
  if (sRam2013ede4 == 0) {
LAB_0c9abb3e:
    sVar1 = *(short *)(param_1 + 0x16);
    for (piVar5 = (int *)func_0x0ca00c98(0x2013ede8); piVar5 != (int *)0x0;
        piVar5 = (int *)func_0x0ca00fb8(0x2013ede8,piVar5)) {
      if (*(short *)(*piVar5 + 0x10) == sVar1) {
        sVar1 = *(short *)(param_1 + 0x14);
        piVar6 = (int *)func_0x0ca00c98(piVar5 + 3);
        goto joined_r0x0c9abb76;
      }
    }
  }
  else {
    iVar2 = FUN_0c9aa7cc(0x2013ede4,uRam2013ede6 - 1);
    if (param_1 == iVar2) {
      if ((*(int *)(param_1 + 0x24) != 0) && (*(int *)(param_1 + 0x30) != 0)) {
        FUN_0c9854d8();
      }
      uVar7 = (uint)uRam2013ede6;
      if (uVar7 != 0) {
        iVar2 = func_0x0ca00d88(0x2013ede8);
        uVar4 = func_0x0ca00d88(iVar2 + 0xc);
        uVar7 = FUN_0c9aaa60(iVar2,uVar4);
        if (((sRam2013ede4 != 0) && (uRam2013ede6 != 0)) &&
           (iVar2 = FUN_0c9aa7cc(0x2013ede4,uRam2013ede6 - 1), iVar2 != 0)) {
          FUN_0c9ab044();
        }
      }
      FUN_0c9ab894(uVar7);
      goto LAB_0c9aba72;
    }
    if (uRam2013ede6 != 0) goto LAB_0c9abb3e;
  }
LAB_0c9abc0c:
  if (sRam2013edd6 != 0) {
    sVar1 = *(short *)(param_1 + 0x16);
    for (piVar5 = (int *)func_0x0ca00c98(0x2013edd8); piVar5 != (int *)0x0;
        piVar5 = (int *)func_0x0ca00fb8(0x2013edd8,piVar5)) {
      if (*(short *)(*piVar5 + 0x10) == sVar1) {
        sVar1 = *(short *)(param_1 + 0x14);
        piVar6 = (int *)func_0x0ca00c98(piVar5 + 3);
        goto joined_r0x0c9abc4e;
      }
    }
  }
LAB_0c9abb98:
  FUN_0c9ab894(param_1);
  for (iVar2 = func_0x0ca00c98(0x2013ede8); iVar2 != 0; iVar2 = func_0x0ca00fb8(0x2013ede8,iVar2)) {
    for (iVar3 = func_0x0ca00c98(iVar2 + 0xc); iVar3 != 0;
        iVar3 = func_0x0ca00fb8(iVar2 + 0xc,iVar3)) {
    }
  }
  for (iVar2 = func_0x0ca00c98(0x2013edd8); iVar2 != 0; iVar2 = func_0x0ca00fb8(0x2013edd8,iVar2)) {
    for (iVar3 = func_0x0ca00c98(iVar2 + 0xc); iVar3 != 0;
        iVar3 = func_0x0ca00fb8(iVar2 + 0xc,iVar3)) {
    }
  }
LAB_0c9aba72:
  for (iVar2 = func_0x0ca00c98(0x2013ede8); iVar2 != 0; iVar2 = func_0x0ca00fb8(0x2013ede8,iVar2)) {
    for (iVar3 = func_0x0ca00c98(iVar2 + 0xc); iVar3 != 0;
        iVar3 = func_0x0ca00fb8(iVar2 + 0xc,iVar3)) {
    }
  }
  for (iVar2 = func_0x0ca00c98(0x2013edd8); iVar2 != 0; iVar2 = func_0x0ca00fb8(0x2013edd8,iVar2)) {
    for (iVar3 = func_0x0ca00c98(iVar2 + 0xc); iVar3 != 0;
        iVar3 = func_0x0ca00fb8(iVar2 + 0xc,iVar3)) {
    }
  }
  return;
joined_r0x0c9abb76:
  if (piVar6 == (int *)0x0) goto LAB_0c9abc0c;
  if (*(short *)(*piVar6 + 0x14) == sVar1) {
    iVar2 = FUN_0c9aaa60(piVar5);
    if (iVar2 != 0) goto LAB_0c9abb98;
    goto LAB_0c9abc0c;
  }
  piVar6 = (int *)func_0x0ca00fb8(piVar5 + 3);
  goto joined_r0x0c9abb76;
joined_r0x0c9abc4e:
  if (piVar6 == (int *)0x0) goto LAB_0c9abb98;
  if (*(short *)(*piVar6 + 0x14) == sVar1) {
    FUN_0c9aaa60(piVar5);
    goto LAB_0c9abb98;
  }
  piVar6 = (int *)func_0x0ca00fb8(piVar5 + 3);
  goto joined_r0x0c9abc4e;
}


