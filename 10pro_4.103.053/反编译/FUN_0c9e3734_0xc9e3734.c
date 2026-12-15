// FUN_0c9e3734 @ 0xc9e3734  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int FUN_0c9e3734(int param_1,undefined4 *param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  int *piVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  
  iVar4 = FUN_0ca4ef40(0x2604,0,0x2ccf8298,0x2ce24a70,0x21e);
  piVar12 = (int *)(param_1 + 4);
  iVar9 = *piVar12;
  if ((*(uint *)(param_1 + 8) & 4) != 0) {
    FUN_0ca3dfe4(0x2ccdfc00,0x274,0);
    goto LAB_0c9e3814;
  }
  if (iVar9 < 1) {
LAB_0c9e37ec:
    iVar5 = FUN_0ca67ca8(piVar12);
    if (iVar5 < 0) {
      return iVar5;
    }
  }
  else {
    iVar6 = *piVar12;
    if (iVar6 == iVar9) {
      bVar1 = (bool)hasExclusiveAccess(piVar12);
      iVar4 = 1;
      if (bVar1) {
        iVar4 = 0;
        *piVar12 = iVar9 + -1;
      }
    }
    iVar5 = 0;
    if (iVar6 != iVar9 || iVar4 != 0) goto LAB_0c9e37ec;
  }
  uRam2012bc48 = func_0x0cbbaf18();
  puVar2 = (undefined4 *)0x2012bc18;
  puVar14 = param_2;
  do {
    puVar13 = puVar14;
    puVar11 = puVar2;
    uVar7 = puVar13[1];
    uVar8 = puVar13[2];
    uVar10 = puVar13[3];
    puVar14 = puVar13 + 4;
    *puVar11 = *puVar13;
    puVar11[1] = uVar7;
    puVar11[2] = uVar8;
    puVar11[3] = uVar10;
    puVar2 = puVar11 + 4;
  } while (puVar14 != param_2 + 8);
  uVar7 = puVar13[5];
  uVar8 = puVar13[6];
  puVar11[4] = *puVar14;
  puVar11[5] = uVar7;
  puVar11[6] = uVar8;
  iVar4 = FUN_0c9cac38(param_2,uVar7,uVar8,puVar11 + 7);
  iVar9 = *piVar12;
  if (*(int *)(param_1 + 8) << 0x1d < 0) {
LAB_0c9e3814:
    uVar3 = FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
    *(undefined2 *)(iVar9 + 0x14) = uVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (-1 < iVar9) {
    if (iVar9 != 0x7fffffff) {
      ExclusiveAccess(piVar12);
      iVar6 = *piVar12;
      if (iVar6 == iVar9) {
        *piVar12 = iVar9 + 1;
        iVar4 = 0;
      }
      if (iVar6 != iVar9 || iVar4 != 0) goto LAB_0c9e37fa;
    }
    return iVar5;
  }
LAB_0c9e37fa:
  FUN_0ca67ffc(piVar12);
  return iVar5;
}


