// FUN_0c1ff578 @ 0xc1ff578  (thumb)

int FUN_0c1ff578(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  byte *pbVar4;
  int iStack_34;
  uint uStack_30;
  uint uStack_2c;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (param_1 == 0) {
    return 0;
  }
  iVar1 = func_0x0c5975d8();
  uStack_30 = iVar1 + 1;
  iRam20100de0 = 0;
  uRam20100de4 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  if (uStack_30 == 0) {
    iRam20100de0 = param_1;
    uRam20100de4 = 0;
    return 0;
  }
  uStack_1c = uRam200d2c84;
  uStack_20 = uRam200d2c80;
  pcStack_24 = pcRam200d2c7c;
  iStack_34 = param_1;
  iVar1 = (*pcRam200d2c7c)(0x30);
  if (iVar1 == 0) goto LAB_0c1ff5fc;
  func_0x0c596e18(iVar1,0,0x30);
  if ((iStack_34 == 0) || (uStack_2c != 0)) {
LAB_0c1ff620:
    piVar3 = (int *)0x0;
  }
  else {
    if (4 < uStack_30) {
      iVar2 = FUN_0ca4eea8(iStack_34,0x2cbbcc84,3);
      if (iVar2 == 0) {
        uStack_2c = uStack_2c + 3;
      }
      if (iStack_34 == 0) goto LAB_0c1ff620;
    }
    if (uStack_2c < uStack_30) {
      pbVar4 = (byte *)((uStack_2c - 1) + iStack_34);
      do {
        pbVar4 = pbVar4 + 1;
        if (0x20 < *pbVar4) {
          if (uStack_30 != uStack_2c) goto LAB_0c1ff5ec;
          break;
        }
        uStack_2c = uStack_2c + 1;
      } while (uStack_30 != uStack_2c);
      uStack_2c = uStack_30 - 1;
    }
LAB_0c1ff5ec:
    piVar3 = &iStack_34;
  }
  iVar2 = FUN_0c1ff03c(iVar1,piVar3);
  if (iVar2 != 0) {
    return iVar1;
  }
  FUN_0c1feff0(iVar1);
LAB_0c1ff5fc:
  if (uStack_2c < uStack_30) {
    iRam20100de0 = param_1;
    uRam20100de4 = uStack_2c;
    return 0;
  }
  if (uStack_30 == 0) {
    uRam20100de4 = 0;
    iRam20100de0 = param_1;
    return 0;
  }
  iRam20100de0 = param_1;
  uRam20100de4 = uStack_30 - 1;
  return 0;
}


