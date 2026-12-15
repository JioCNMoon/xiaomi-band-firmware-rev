// FUN_0c916c00 @ 0xc916c00  (thumb)

int FUN_0c916c00(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  
  iVar13 = param_1;
  iVar14 = param_2;
  iVar11 = param_3;
  FUN_0ca4ef40(6,0,0x2ccdb0fc,0x2ccdad88,0x2ce07dac,param_1,param_2,param_3);
  uStack_38 = 0;
  uStack_34 = 0;
  iVar2 = FUN_0c915af4(&uStack_38,&uStack_34);
  uVar1 = uStack_38;
  if (iVar2 < 0) {
    FUN_0ca4ef40(3,0,0x2ccdb094,0x2ccdad88,0x2ce07dac,iVar13,iVar14,iVar11);
    return 0;
  }
  iStack_30 = 0;
  iStack_2c = 0;
  FUN_0c915cb4(uStack_38,uStack_34,&iStack_30);
  iVar14 = iStack_2c;
  iVar13 = iStack_30;
  uVar10 = param_3 * 900 + param_1;
  uVar12 = param_3 * 900 + param_2;
  if (iStack_30 == 0) {
    iVar11 = 0;
  }
  else {
    iVar2 = 0;
    iVar11 = 0;
    piVar9 = (int *)(iStack_2c + -4);
    do {
      while( true ) {
        piVar9 = piVar9 + 1;
        iVar8 = *piVar9;
        if ((iVar8 != 0) && (*(char *)(iVar8 + 0x14) < '\0')) break;
LAB_0c916c7a:
        iVar2 = iVar2 + 1;
        if (iVar2 == iVar13) goto joined_r0x0c916d5e;
      }
      FUN_0ca4ef40(6,0,0x2ccdb114,0x2ccdad88,0x2ce07dac,*(undefined4 *)(iVar8 + 4),
                   *(undefined4 *)(iVar8 + 8),*(undefined4 *)(iVar8 + 0xc),
                   (int)*(char *)(iVar8 + 0x13));
      iVar6 = *(char *)(iVar8 + 0x13) * 900;
      uVar3 = *(int *)(iVar8 + 8) + iVar6;
      uVar7 = iVar6 + *(int *)(iVar8 + 0xc);
      uVar5 = uVar3;
      uVar4 = uVar7;
      if (uVar3 < uVar7) {
        uVar5 = uVar7;
        uVar4 = uVar3;
      }
      if (uVar10 <= uVar4) {
        uVar4 = uVar10;
      }
      if (uVar5 < uVar10) {
        uVar5 = uVar10;
      }
      if (uVar12 <= uVar4) {
        uVar4 = uVar12;
      }
      if (uVar5 < uVar12) {
        uVar5 = uVar12 - uVar4;
      }
      else {
        uVar5 = uVar5 - uVar4;
      }
      if ((uint)(((param_2 - *(int *)(iVar8 + 8)) + *(int *)(iVar8 + 0xc)) - param_1) <= uVar5)
      goto LAB_0c916c7a;
      FUN_0ca4ef40(6,0,0x2ccdaf9c,0x2ccdad88,0x2ce07e80,uVar10,uVar12,uVar3,uVar7);
      iVar2 = iVar2 + 1;
      iVar11 = iVar11 + *(int *)(iVar8 + 4);
    } while (iVar2 != iVar13);
  }
joined_r0x0c916d5e:
  if (iVar14 != 0) {
    FUN_0ca57f88();
  }
  FUN_0ca57f88(uVar1);
  return iVar11;
}


