// FUN_0c72e98c @ 0xc72e98c  (thumb)

undefined4 FUN_0c72e98c(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iStack_30;
  int aiStack_2c [2];
  
  iStack_30 = 0;
  aiStack_2c[0] = 0;
  if (iRam2010c940 == 0) {
    iRam2010c940 = FUN_0c85f5d8();
    if (iRam2010c940 == 0) {
      FUN_0ca4ef40(3,0,0x2cc83834,0x2cc87ddc,0x2cdd8518);
      return 0xffffffff;
    }
    iVar1 = FUN_0c34abd0(iRam2010c940,0x200df808);
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2cc83854,0x2cc87ddc,0x2cdd8518);
      return 0xffffffff;
    }
    if (iRam2010c940 == 0) {
      return 0xffffffff;
    }
  }
  iVar1 = FUN_0c34b254(iRam2010c940,1,aiStack_2c,&iStack_30,0xc72e23d);
  if (iVar1 != 0) {
    return 0xffffffff;
  }
  uVar4 = 0xffffffff;
  if (0 < iStack_30) {
    iVar1 = 0;
    do {
      puVar3 = (undefined4 *)(aiStack_2c[0] + iVar1 * 6);
      if (iRam2010c940 == 0) break;
      uVar2 = FUN_0c34a3f0(iRam2010c940,puVar3);
      if ((uVar2 & 0x201f00) == 0x200400) {
        uVar4 = 0;
        *param_1 = *puVar3;
        *(undefined2 *)(param_1 + 1) = *(undefined2 *)(puVar3 + 1);
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < iStack_30);
  }
  if (aiStack_2c[0] != 0) {
    FUN_0ca57f88(aiStack_2c[0]);
    return uVar4;
  }
  return uVar4;
}


