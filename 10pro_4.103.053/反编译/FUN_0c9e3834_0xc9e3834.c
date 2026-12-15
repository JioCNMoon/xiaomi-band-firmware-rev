// FUN_0c9e3834 @ 0xc9e3834  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int FUN_0c9e3834(int param_1,int *param_2)

{
  int *piVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  bool bVar12;
  
  iVar3 = FUN_0ca4ef40(0x2604,0,0x2ccf8298,0x2ce24a64,0x1e1);
  piVar10 = (int *)(param_1 + 4);
  iVar7 = *piVar10;
  if ((*(uint *)(param_1 + 8) & 4) != 0) {
    FUN_0ca3dfe4(0x2ccdfc00,0x274,0);
    goto LAB_0c9e3954;
  }
  if (iVar7 < 1) {
LAB_0c9e392c:
    iVar5 = FUN_0ca67ca8(piVar10);
    if (iVar5 < 0) {
      return iVar5;
    }
  }
  else {
    iVar6 = *piVar10;
    if (iVar6 == iVar7) {
      bVar12 = (bool)hasExclusiveAccess(piVar10);
      iVar3 = 1;
      if (bVar12) {
        iVar3 = 0;
        *piVar10 = iVar7 + -1;
      }
    }
    iVar5 = 0;
    if (iVar6 != iVar7 || iVar3 != 0) goto LAB_0c9e392c;
  }
  func_0x0cbbb510(param_2,0,0x2c);
  iRam2012bc44 = func_0x0cbbaf18();
  iVar3 = func_0x0cbbaf08();
  if (iVar3 == 0) {
    iVar3 = iRam2012bc44 - iRam2012bc48;
    piVar9 = (int *)0x2012bc18;
    piVar1 = param_2;
    do {
      piVar11 = piVar1;
      iVar7 = *piVar9;
      iVar6 = piVar9[1];
      iVar4 = piVar9[2];
      iVar8 = piVar9[3];
      bVar12 = piVar9 != (int *)0x2012bc28;
      piVar9 = piVar9 + 4;
      *piVar11 = iVar7;
      piVar11[1] = iVar6;
      piVar11[2] = iVar4;
      piVar11[3] = iVar8;
      iVar6 = iRam2012bc40;
      iVar7 = iRam2012bc3c;
      piVar1 = piVar11 + 4;
    } while (bVar12);
    iVar4 = *piVar9;
    piVar11[4] = iVar4;
    piVar11[5] = iVar7;
    piVar11[6] = iVar6;
    *param_2 = *param_2 + (uint)(iVar3 * 1000) / 0xfa0000;
  }
  else {
    iVar4 = FUN_0c9cabd4(param_2);
    iVar5 = iVar4;
  }
  iVar7 = *piVar10;
  if (*(int *)(param_1 + 8) << 0x1d < 0) {
LAB_0c9e3954:
    uVar2 = FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
    *(undefined2 *)(iVar7 + 0x14) = uVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (-1 < iVar7) {
    if (iVar7 != 0x7fffffff) {
      ExclusiveAccess(piVar10);
      iVar3 = *piVar10;
      if (iVar3 == iVar7) {
        *piVar10 = iVar7 + 1;
        iVar4 = 0;
      }
      if (iVar3 != iVar7 || iVar4 != 0) goto LAB_0c9e3938;
    }
    return iVar5;
  }
LAB_0c9e3938:
  FUN_0ca67ffc(piVar10);
  return iVar5;
}


