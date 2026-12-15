// FUN_0ca626d4 @ 0xca626d4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0ca626d4(int *param_1)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  uint uVar4;
  undefined2 extraout_r1;
  uint uVar5;
  int *piVar6;
  int iVar7;
  byte bVar8;
  uint uVar10;
  int unaff_r8;
  uint uVar11;
  bool bVar12;
  uint uStack_28;
  uint uStack_24;
  int iStack_20;
  undefined4 uVar9;
  
  if (param_1 == (int *)0x0) {
LAB_0ca627ac:
    FUN_0ca3dfe4(0x2ccfe8a4,0x89,param_1);
    *(undefined4 *)(unaff_r8 + -0x38) = 0x64194a7f;
    *(undefined4 *)(unaff_r8 + -0x34) = 0x13;
    uRam00000013 = extraout_r1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  bVar8 = 0;
  bVar12 = (bool)isCurrentModePrivileged();
  if (bVar12) {
    uVar9 = getBasePriority();
    bVar8 = (byte)uVar9;
  }
  bVar12 = (bool)isCurrentModePrivileged();
  if (bVar12) {
    setBasePriority(0x80);
  }
  if (param_1[2] != 0) {
    piVar6 = (int *)param_1[1];
    *(int **)(*param_1 + 4) = piVar6;
    bVar12 = piRam20134ad0 == param_1;
    *piVar6 = *param_1;
    param_1[2] = 0;
    if (bVar12) {
      uVar4 = uRam200ee958 + 1;
      iVar7 = iRam200ee95c + (uint)(0xfffffffe < uRam200ee958) + -0x7fff0000;
      uVar10 = piRam20134ad0[4] - uVar4;
      uVar5 = (piRam20134ad0[5] - iVar7) - (uint)((uint)piRam20134ad0[4] < uVar4);
      if ((int)uVar5 < 0) {
        uVar10 = 0;
        uVar5 = 0;
      }
      lVar1 = (ulonglong)uRam200ee980 * 100000;
      uVar11 = (uint)((ulonglong)lVar1 >> 0x20);
      if (uVar5 <= uVar11 && (uint)((uint)lVar1 <= uVar10) <= uVar5 - uVar11) {
        lVar1 = CONCAT44(uVar5,uVar10);
      }
      uVar3 = lVar1 + CONCAT44(iVar7,uVar4);
      lVar1 = (uVar3 & 0xffffffff) * 0x36b4a597;
      uVar4 = (uint)(uVar3 >> 0x20);
      lVar2 = (ulonglong)uVar4 * 0x36b4a597 +
              (ulonglong)
              ((int)((ulonglong)lVar1 >> 0x20) + (uint)(0xc94b5a68 < (uint)lVar1) + 0x89705f41);
      lVar1 = (uVar3 & 0xffffffff) * 0x89705f41;
      uVar10 = (uint)((ulonglong)lVar2 >> 0x20);
      uVar5 = uVar10 + (int)((ulonglong)lVar1 >> 0x20) + (uint)CARRY4((uint)lVar1,(uint)lVar2);
      lVar1 = (ulonglong)uVar4 * 0x89705f41 + (ulonglong)CONCAT14(uVar5 < uVar10,uVar5);
      uStack_24 = (uint)((ulonglong)lVar1 >> 0x20);
      uStack_28 = (uint)lVar1 >> 0x1d | uStack_24 * 8;
      uStack_24 = uStack_24 >> 0x1d;
      iStack_20 = (int)uVar3 + uStack_28 * -1000000000;
      iVar7 = FUN_0c9fdde0(&uStack_28);
      if (iVar7 != 0) {
        param_1 = (int *)FUN_0ca3dfe4(0x2ccfe8d0,0xe9,0);
        goto LAB_0ca627ac;
      }
    }
  }
  bVar12 = (bool)isCurrentModePrivileged();
  if (bVar12) {
    setBasePriority((uint)bVar8);
  }
  return 0;
}


