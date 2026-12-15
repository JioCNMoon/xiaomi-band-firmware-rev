// FUN_0ca3bdd8 @ 0xca3bdd8  (thumb)

int FUN_0ca3bdd8(undefined4 param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  int iStack_34;
  int iStack_30;
  char *apcStack_2c [2];
  
  iVar8 = 0;
  iStack_34 = 0;
  iStack_30 = 0;
  iVar1 = FUN_0ca2d03c(param_2,0,0);
  if (iVar1 < 0) {
    FUN_0ca2cffc(0xfffffff2);
    return 0;
  }
  cVar7 = *param_2;
  if (cVar7 != '\0') {
    iVar1 = 0;
    pcVar3 = param_2;
    do {
      while (iVar1 = iVar1 + 1, cVar7 == '/') {
        pcVar3 = pcVar3 + 1;
        cVar7 = *pcVar3;
        iVar8 = iVar8 + 1;
        if (cVar7 == '\0') goto LAB_0ca3be3c;
        if (iVar8 == 100) goto LAB_0ca3be16;
        iVar1 = 0;
      }
      cVar7 = pcVar3[1];
      pcVar3 = pcVar3 + 1;
      if (cVar7 == '\0') goto LAB_0ca3be3c;
    } while (iVar1 != 0xff);
LAB_0ca3be16:
    FUN_0ca2cffc(0xffffffdc);
    return 0;
  }
LAB_0ca3be3c:
  iVar1 = FUN_0ca3b970(param_1,param_2,apcStack_2c,0,&iStack_34,&iStack_30);
  if (iVar1 != 0) {
    iVar8 = func_0x0cbbb310(apcStack_2c[0],0x2cbc9d20);
    if (iVar8 == 0) {
      iVar1 = *(int *)(iVar1 + 0x1c);
    }
    else {
      iVar8 = func_0x0cbbb310(apcStack_2c[0],0x2cc774f8);
      if ((iVar8 != 0) && (*apcStack_2c[0] != '\0')) {
        iVar1 = FUN_0ca31f34(iVar1,apcStack_2c[0]);
      }
    }
  }
  uVar2 = FUN_0ca31cf0(iVar1);
  iVar1 = FUN_0ca3b884(uVar2,0,&iStack_30);
  if (iVar1 == 0) {
    if (iStack_34 == 0) {
      if (iStack_30 == 0) {
        FUN_0ca2cffc(0xfffffffe);
        return 0;
      }
      goto LAB_0ca3bf54;
    }
  }
  else {
    if (iStack_30 != 0) {
LAB_0ca3bf54:
      FUN_0ca2cffc(0xffffffd8);
      return 0;
    }
    if (*(int *)(iVar1 + 0x78) == 3) {
      iVar8 = 0;
      while( true ) {
        iVar5 = iVar8 * 0xf0;
        iVar10 = iVar5 + 0x2012eca0;
        iVar9 = iVar8 * 0xf0;
        if (-1 < (int)((uint)*(byte *)(iVar5 + 0x2012ed8e) << 0x1b)) break;
        iVar8 = iVar8 + 1;
        if (iVar8 == 0x14) {
          return 0;
        }
      }
      func_0x0cbbb510(iVar10,((uint)*(byte *)(iVar5 + 0x2012ed8e) << 0x1b) >> 0x1f,0xf0);
      *(byte *)(iVar5 + 0x2012ed8e) = *(byte *)(iVar5 + 0x2012ed8e) | 0x10;
      *(int *)(iVar5 + 0x2012ed7c) = iVar1;
      FUN_0ca4ee20(iVar9 + 0x2012ed18,param_2,0x60);
      iVar1 = iVar9 + 0x2012ed84;
      *(int *)(iVar9 + 0x2012ed84) = iVar1;
      *(int *)(iVar9 + 0x2012ed88) = iVar1;
      if (iRam2012e1a4 == 0) {
        uRam2012e1a8 = 0x2012e1a4;
        iRam2012e1a4 = 0x2012e1a4;
      }
      *(int *)(iVar5 + 0x2012ed84) = iRam2012e1a4;
      *(undefined4 *)(iVar5 + 0x2012ed88) = 0x2012e1a4;
      iVar8 = iVar8 * 0xf0;
      *(int *)(iRam2012e1a4 + 4) = iVar1;
      iVar5 = *(int *)(iVar8 + 0x2012ed7c);
      if (iVar5 != 0) {
        if (*(int *)(iVar5 + 0x78) != 3) {
          iRam2012e1a4 = iVar1;
          return iVar10;
        }
        iRam2012e1a4 = iVar1;
        *(uint *)(iVar8 + 0x2012ed8c) = *(uint *)(iVar8 + 0x2012ed8c) & 0xfff00000;
        piVar6 = (int *)(iVar5 + 0x80);
        piVar4 = (int *)*piVar6;
        bVar11 = piVar4 == piVar6;
        if (bVar11) {
          piVar6 = (int *)0x0;
        }
        else {
          piVar4 = piVar4 + -8;
        }
        if (bVar11) {
          *(int **)(iVar8 + 0x2012ed80) = piVar6;
        }
        if (!bVar11) {
          *(int **)(iVar8 + 0x2012ed80) = piVar4;
          return iVar10;
        }
        return iVar10;
      }
      iRam2012e1a4 = iVar1;
      return iVar10;
    }
  }
  FUN_0ca2cffc(0xffffffec);
  return 0;
}


