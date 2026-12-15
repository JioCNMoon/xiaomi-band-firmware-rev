// FUN_0c5408e4 @ 0xc5408e4  (thumb)

undefined4 * FUN_0c5408e4(undefined4 *param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piStack_2c;
  
  piVar4 = (int *)FUN_0c9c1e5c(0x98);
  iVar5 = iRam00000010;
  if (piVar4 == (int *)0x0) {
    *param_1 = 0xc;
    param_1[1] = 0;
    if (iVar5 != 0) {
      if (*(int *)(iVar5 + 4) != -1) {
        return param_1;
      }
      uRam0000000c = 0xc;
      iRam00000010 = 0;
      FUN_0c9c1c5c(iVar5);
      return param_1;
    }
    piStack_2c = (int *)0xc;
    piVar8 = (int *)0x0;
  }
  else {
    piVar4[7] = param_3;
    *piVar4 = 0x2cdbb2a0;
    piStack_2c = piVar4 + 3;
    piVar4[6] = param_2;
    piVar4[1] = 0;
    piVar4[2] = 0;
    piVar4[3] = 0;
    piVar4[4] = 0;
    piVar4[5] = 0;
    *(undefined1 *)(piVar4 + 8) = 1;
    iVar3 = iRam2cdbb2c0;
    iVar2 = iRam2cdbb2bc;
    iVar5 = iRam2cdbb2b8;
    piVar4[9] = iRam2cdbb2b4;
    piVar4[10] = iVar5;
    piVar4[0xb] = iVar2;
    piVar4[0xc] = iVar3;
    iVar2 = iRam2cdbb2cc;
    iVar5 = iRam2cdbb2c8;
    piVar4[0xd] = iRam2cdbb2c4;
    piVar4[0xe] = iVar5;
    piVar4[0xf] = iVar2;
    iVar3 = iRam2cdbb2c0;
    iVar2 = iRam2cdbb2bc;
    iVar5 = iRam2cdbb2b8;
    piVar4[0x10] = iRam2cdbb2b4;
    piVar4[0x11] = iVar5;
    piVar4[0x12] = iVar2;
    piVar4[0x13] = iVar3;
    iVar2 = iRam2cdbb2cc;
    iVar5 = iRam2cdbb2c8;
    piVar4[0x14] = iRam2cdbb2c4;
    piVar4[0x15] = iVar5;
    piVar4[0x16] = iVar2;
    *param_1 = piStack_2c;
    piVar4[0x18] = 0;
    piVar4[0x19] = 0;
    piVar4[0x1d] = 0;
    piVar4[0x1e] = 0;
    piVar4[0x1f] = 0;
    piVar4[0x20] = 0;
    piVar4[0x21] = 0;
    piVar4[0x22] = 0;
    piVar4[0x24] = 0;
    piVar4[0x25] = 0;
    piVar4[0x1b] = 1;
    piVar4[0x17] = 0;
    param_1[1] = piVar4;
    piVar4[0x1a] = 0;
    piVar4[0x1c] = 0;
    piVar4[0x23] = (int)(piVar4 + 0x24);
    piVar8 = piVar4;
  }
  piVar7 = piVar8 + 1;
  do {
    ExclusiveAccess(piVar7);
    bVar1 = (bool)hasExclusiveAccess(piVar7);
  } while (!bVar1);
  *piVar7 = *piVar7 + 1;
  piVar6 = piVar8 + 2;
  do {
    ExclusiveAccess(piVar6);
    bVar1 = (bool)hasExclusiveAccess(piVar6);
  } while (!bVar1);
  *piVar6 = *piVar6 + 1;
  iVar5 = piVar4[4];
  piVar4[3] = (int)piStack_2c;
  piVar4[4] = (int)piVar8;
  if (iVar5 != 0) {
    FUN_0c9c1c5c();
  }
  iVar5 = *piVar7;
  *piVar7 = iVar5 + -1;
  if (iVar5 == 0) {
    (**(code **)(*piVar8 + 8))(piVar8);
    FUN_0c9c1c5c(piVar8);
  }
  return param_1;
}


