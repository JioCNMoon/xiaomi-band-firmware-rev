/* B8a @ 0xc0dd53c */

/* WARNING: Control flow encountered bad instruction data */

undefined4 B8a(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  longlong lVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined8 *extraout_r1;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int unaff_r4;
  uint unaff_r6;
  int *unaff_r7;
  byte bVar9;
  int unaff_r8;
  int unaff_r9;
  uint in_r12;
  uint uVar10;
  int iVar11;
  int iVar12;
  char in_OV;
  bool bVar13;
  char cVar14;
  undefined4 in_cr0;
  undefined4 in_cr3;
  undefined4 in_cr11;
  undefined8 uVar15;
  
  while( true ) {
    iVar12 = 0xc0dd541;
    uVar15 = func_0x0c1241d4(param_1,param_2,param_3);
    iVar8 = iRam0c0dd7c0;
    iVar11 = (int)((ulonglong)uVar15 >> 0x20);
    iVar4 = (int)uVar15;
    if (in_OV != '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    coprocessor_function2(0xf,0xb,0,in_cr11,in_cr3,in_cr0);
    uVar7 = unaff_r4 + 0x70;
    bVar13 = 0xb1 < uVar7;
    cVar14 = SBORROW4(uVar7,0xb2);
    *(int *)((int)register0x00000054 + -4) = iVar12;
    *(int **)((int)register0x00000054 + -8) = unaff_r7;
    *(uint *)((int)register0x00000054 + -0xc) = uVar7;
    *(uint *)((int)register0x00000054 + -0x10) = param_4;
    if ((iVar4 != 0) && (iVar11 != 0)) {
      uVar3 = func_0x0c15f2e0(iVar4,iVar11,unaff_r4 >> 1);
      puVar2 = puRam0c0dd4a0;
      *(undefined1 *)(iVar4 + 0xc) = 1;
      *puVar2 = uVar3;
      return 0;
    }
    iVar4 = 0;
    iVar11 = 0xc0dd49f;
    func_0x0c1241d4(uRam0c0dd4a4,0x5d);
    if (cVar14 == '\0') {
      *(uint *)(param_4 + 0x2c) = uVar7;
      uVar7 = param_4 * 0x200 + in_r12;
      iVar4 = (int)extraout_r1 +
              (((iVar4 - (int)extraout_r1) - (uint)!bVar13) * 0x200 | param_4 >> 0x17) +
              (uint)CARRY4(param_4 * 0x200,in_r12);
      uVar10 = (int)((longlong)iRam0c0dd470 * (longlong)*(int *)(unaff_r9 + 8) >> 0x26) -
               (*(int *)(unaff_r9 + 8) >> 0x1f);
      uVar5 = uVar7 * 0x3f + in_r12;
      uVar6 = uVar5 + uVar10;
      iVar4 = (int)extraout_r1 +
              ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar5,uVar10) +
              (((iVar4 * 0x40 | uVar7 >> 0x1a) - iVar4) - (uint)(uVar7 * 0x40 < uVar7)) +
              (uint)CARRY4(uVar7 * 0x3f,in_r12);
      if (uVar6 == 0 && iVar4 == 0) {
        iVar4 = 3;
      }
      else {
        iVar4 = func_0x0c67e84c(uVar6 * 0x10 + 999,
                                (iVar4 * 0x10 | uVar6 >> 0x1c) + (uint)(0xfffffc18 < uVar6 * 0x10),
                                1000,0);
        iVar4 = iVar4 + 1;
      }
      func_0x0c15f498(*(undefined4 *)(unaff_r4 + 0x74),iVar4);
      if (iVar8 != 0) {
        uVar3 = func_0x0c15f2e0();
        *(undefined4 *)(unaff_r4 + 0x88) = uVar3;
      }
      *(undefined1 *)(unaff_r4 + 0x71) = 1;
      bVar13 = (bool)isCurrentModePrivileged();
      if (bVar13) {
        setBasePriority(unaff_r6 & 0xff);
      }
      return 0;
    }
    *(int *)((int)register0x00000054 + -0x14) = iVar11;
    *(int *)((int)register0x00000054 + -0x18) = unaff_r8;
    *(uint **)((int)register0x00000054 + -0x1c) = (uint *)((int)register0x00000054 + -0x10);
    *(uint *)((int)register0x00000054 + -0x20) = unaff_r6;
    *(int *)((int)register0x00000054 + -0x24) = iVar8;
    unaff_r7 = (int *)((int)register0x00000054 + -0x28);
    *unaff_r7 = unaff_r4 + 0x10c;
    param_4 = (uint)bRam0000001a;
    unaff_r4 = 0xe;
    if ((param_4 != 0) && (extraout_r1 != (undefined8 *)0x0)) break;
    in_OV = '\0';
    param_3 = 0;
    param_2 = 0x7c;
    param_1 = uRam0c0dd54c;
    register0x00000054 = (BADSPACEBASE *)unaff_r7;
  }
  bVar9 = 0;
  bVar13 = (bool)isCurrentModePrivileged();
  if (bVar13) {
    uVar3 = getBasePriority();
    bVar9 = (byte)uVar3;
  }
  bVar13 = (bool)isCurrentModePrivileged();
  if (bVar13) {
    setBasePriority(0x80);
  }
  uVar7 = func_0x0c15f2e0();
  if (uVar7 < *puRam0c0dd540) {
    uRam00000012 = uRam00000012 + 1;
  }
  uVar5 = uRam00000012;
  *puRam0c0dd540 = uVar7;
  bVar13 = (bool)isCurrentModePrivileged();
  if (bVar13) {
    setBasePriority((uint)bVar9);
  }
  lVar1 = (ulonglong)uVar5 * (ulonglong)uRam0c0dd548;
  lVar1 = ((ulonglong)uVar7 * (ulonglong)uRam0c0dd544 >> 0xe) +
          CONCAT44(uVar5 * 0x3d + (int)((ulonglong)lVar1 >> 0x20),(int)lVar1);
  iVar8 = (int)lVar1;
  uVar15 = func_0x0c67e84c(iVar8,(int)((ulonglong)lVar1 >> 0x20),uRam0c0dd544,0);
  *extraout_r1 = uVar15;
  *(int *)(extraout_r1 + 1) = (iVar8 + (int)uVar15 * -1000000) * 1000;
  return 0;
}

