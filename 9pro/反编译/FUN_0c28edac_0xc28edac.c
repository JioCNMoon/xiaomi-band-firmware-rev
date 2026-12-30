// FUN_0c28edac @ 0xc28edac  (thumb)

void FUN_0c28edac(short param_1)

{
  undefined4 uVar1;
  short sVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  
  if (iRam200ce858 == 0) {
    FUN_0c06b0e8(3,0x2c63b1de,0x2c69d82e,0x2c6c5eab,0x2c6c4fd4);
    return;
  }
  iVar3 = (int)*(char *)(iRam200ce858 + 0xc);
  if (((iVar3 - 6U & 0xff) < 2) || (iVar3 == 1)) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  FUN_0c3be6bc(uRam200cea4c,uVar1);
  if (iVar3 == 0) {
    if (iRam200cea34 == 0) {
      return;
    }
    if (piRam200cea38 == (int *)0x0) {
      return;
    }
    iVar5 = *(int *)(iRam200cea34 + 0x98);
    for (iVar3 = 0; sVar2 = (short)iVar5, iVar3 != *(int *)(iRam200cea34 + 0x98); iVar3 = iVar3 + 1)
    {
      if (*(char *)(*(int *)(iRam200cea34 + 0x9c) + iVar3 * 0x41 + 0x40) != '\0') {
        iVar5 = iVar5 + -1;
      }
    }
    iVar5 = *piRam200cea38;
    iVar3 = iVar5;
    for (; sVar4 = (short)iVar3, -1 < iVar5; iVar5 = iVar5 + -1) {
      if (*(char *)(*(int *)(iRam200cea34 + 0x9c) + iVar5 * 0x41 + 0x40) != '\0') {
        iVar3 = iVar3 + -1;
      }
    }
  }
  else {
    switch(iVar3) {
    case 2:
    case 4:
      if (iVar3 == 2) {
        iVar3 = iRam200ce858 + 0x20;
      }
      else {
        iVar3 = iRam200ce858 + 0x78;
      }
      break;
    case 3:
      sVar2 = (short)piRam200cea38[1];
      sVar4 = (short)piRam200cea38[2];
      goto code_r0x0c28ee16;
    case 5:
      iVar3 = *(int *)(*(int *)(iRam200ce858 + 0x128) + 4);
      if (iVar3 == 0) {
        return;
      }
      break;
    default:
      return;
    }
    if (*(int *)(iVar3 + 0x28) == 0) {
      return;
    }
    sVar2 = (short)*(undefined4 *)(*(int *)(iVar3 + 0x28) + 0xc);
    sVar4 = (short)*(undefined4 *)(iVar3 + 0xc);
  }
code_r0x0c28ee16:
  FUN_0c3be740(uRam200cea4c,0x1e0,(int)(short)(sVar2 * 0x1e0));
  iVar3 = (int)(short)(sVar4 * 0x1e0 - param_1);
  if ((iVar3 + 0x1df < (int)(short)(sVar2 * 0x1e0)) && (-1 < iVar3)) {
    FUN_0c3be790(uRam200cea4c);
  }
  return;
}


