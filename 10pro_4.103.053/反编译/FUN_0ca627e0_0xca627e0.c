// FUN_0ca627e0 @ 0xca627e0  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0ca627e0(int *param_1,int param_2,uint param_3,uint param_4)

{
  bool bVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  undefined2 extraout_r1;
  uint uVar8;
  int iVar9;
  byte bVar10;
  uint uVar12;
  uint uVar13;
  int unaff_r8;
  int *piVar14;
  undefined8 uVar15;
  uint uStack_28;
  uint uStack_24;
  int iStack_20;
  undefined4 uVar11;
  
  uVar15 = CONCAT44(param_2,param_1);
  if ((param_1 == (int *)0x0) || (param_2 == 0)) {
    FUN_0ca3dfe4(0x2ccfe8f4,0x41,0);
    *(undefined4 *)(unaff_r8 + -0x38) = 0xeb4519a4;
    *(undefined4 *)(unaff_r8 + -0x34) = 0x13;
    uRam00000013 = extraout_r1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  bVar10 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar11 = getBasePriority();
    bVar10 = (byte)uVar11;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  uVar12 = param_1[2];
  if (uVar12 != 0) {
    piVar14 = (int *)param_1[1];
    *(int **)(*param_1 + 4) = piVar14;
    uVar12 = (uint)(piRam20134ad0 == param_1);
    *piVar14 = *param_1;
    uVar15 = CONCAT44(param_2,param_1);
  }
  while( true ) {
    piVar6 = (int *)uVar15;
    piVar6[2] = (int)((ulonglong)uVar15 >> 0x20);
    piVar14 = piRam20134ad0;
    piVar6[4] = param_3;
    piVar6[5] = param_4;
    while ((piVar14 != (int *)0x20134ad0 &&
           (-1 < (int)((param_4 - piVar14[5]) - (uint)(param_3 < (uint)piVar14[4]))))) {
      piVar14 = (int *)*piVar14;
    }
    iVar9 = piVar14[1];
    *piVar6 = (int)piVar14;
    piVar6[1] = iVar9;
    *(int **)piVar14[1] = piVar6;
    piVar5 = piRam20134ad0;
    piVar14[1] = (int)piVar6;
    if ((piVar6 != piVar5) && (uVar12 == 0)) break;
    uVar7 = uRam200ee958 + 1;
    iVar9 = iRam200ee95c + (uint)(0xfffffffe < uRam200ee958) + -0x7fff0000;
    uVar12 = piVar5[4] - uVar7;
    uVar8 = (piVar5[5] - iVar9) - (uint)((uint)piVar5[4] < uVar7);
    if ((int)uVar8 < 0) {
      uVar12 = 0;
      uVar8 = 0;
    }
    lVar2 = (ulonglong)uRam200ee980 * 100000;
    uVar13 = (uint)((ulonglong)lVar2 >> 0x20);
    if (uVar8 <= uVar13 && (uint)((uint)lVar2 <= uVar12) <= uVar8 - uVar13) {
      lVar2 = CONCAT44(uVar8,uVar12);
    }
    uVar4 = lVar2 + CONCAT44(iVar9,uVar7);
    uVar7 = (uint)(uVar4 >> 0x20);
    lVar2 = (uVar4 & 0xffffffff) * 0x36b4a597;
    lVar3 = (ulonglong)uVar7 * 0x36b4a597 +
            (ulonglong)
            ((int)((ulonglong)lVar2 >> 0x20) + (uint)(0xc94b5a68 < (uint)lVar2) + 0x89705f41);
    lVar2 = (uVar4 & 0xffffffff) * 0x89705f41;
    uVar12 = (uint)((ulonglong)lVar3 >> 0x20);
    uVar8 = uVar12 + (int)((ulonglong)lVar2 >> 0x20) + (uint)CARRY4((uint)lVar2,(uint)lVar3);
    lVar2 = (ulonglong)uVar7 * 0x89705f41 + (ulonglong)CONCAT14(uVar8 < uVar12,uVar8);
    uStack_24 = (uint)((ulonglong)lVar2 >> 0x20);
    param_4 = (uint)lVar2 >> 0x1d | uStack_24 * 8;
    uVar12 = (uint)((ulonglong)param_4 * 1000000000 >> 0x20);
    uStack_24 = uStack_24 >> 0x1d;
    iStack_20 = (int)uVar4 - (int)((ulonglong)param_4 * 1000000000);
    uStack_28 = param_4;
    iVar9 = FUN_0c9fdde0(&uStack_28);
    if (iVar9 == 0) break;
    param_3 = 0;
    uVar15 = FUN_0ca3dfe4(0x2ccfe8d0,0xe9);
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar10);
  }
  return 0;
}


