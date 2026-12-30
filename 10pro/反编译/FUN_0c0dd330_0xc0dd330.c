// FUN_0c0dd330 @ 0xc0dd330  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c0dd418) overlaps instruction at (ram,0x0c0dd416)
    */

undefined4 FUN_0c0dd330(int param_1,int param_2,int param_3,uint param_4,uint *param_5)

{
  bool bVar1;
  longlong lVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined8 *extraout_r1;
  uint uVar9;
  int unaff_r4;
  uint unaff_r6;
  byte bVar10;
  int unaff_r8;
  uint unaff_r10;
  uint uVar11;
  int *piVar12;
  char cVar13;
  undefined4 in_cr0;
  undefined4 in_cr3;
  undefined4 in_cr11;
  undefined8 uVar14;
  
  piVar12 = (int *)&stack0xffffffe0;
  if (((param_1 == 0) || (unaff_r8 = param_3, param_3 == 0)) || (param_5 == (uint *)0x0)) {
    iVar3 = 0xc0dd41b;
    uVar14 = FUN_0c124180(0x2cb23470,0xcf,0);
    while( true ) {
      iVar8 = (int)((ulonglong)uVar14 >> 0x20);
      iVar5 = (int)uVar14;
      param_2 = -0xfacfff0;
      param_1 = unaff_r4 + 0x70;
      cVar13 = SBORROW4(param_1,0xb2);
      piVar12[-1] = iVar3;
      piVar12[-2] = (int)piVar12;
      piVar12[-3] = param_1;
      piVar12[-4] = param_4;
      if ((iVar5 != 0) && (iVar8 != 0)) {
        uRam200ed794 = FUN_0c15f28c(iVar5,iVar8,unaff_r4 >> 1);
        *(undefined1 *)(iVar5 + 0xc) = 1;
        return 0;
      }
      iVar3 = 0xc0dd44b;
      FUN_0c124180(0x2cb2349c,0x5d,0);
      if (cVar13 == '\0') break;
      piVar12[-5] = iVar3;
      piVar12[-6] = unaff_r8;
      piVar12[-7] = (int)(piVar12 + -4);
      piVar12[-8] = unaff_r6;
      piVar12[-9] = -0xfacfff0;
      piVar12 = piVar12 + -10;
      *piVar12 = unaff_r4 + 0x10c;
      param_4 = (uint)bRam0000001a;
      unaff_r4 = 0xe;
      if ((param_4 != 0) && (extraout_r1 != (undefined8 *)0x0)) {
        bVar10 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          uVar4 = getBasePriority();
          bVar10 = (byte)uVar4;
        }
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(0x80);
        }
        uVar6 = FUN_0c15f28c();
        if (uVar6 < uRam200ed794) {
          uRam00000012 = uRam00000012 + 1;
        }
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority((uint)bVar10);
        }
        lVar2 = ((ulonglong)uVar6 * 1000000 >> 0xe) +
                CONCAT44(uRam00000012 * 0x3d + (int)((ulonglong)uRam00000012 * 0x8ffffc2 >> 0x20),
                         (int)((ulonglong)uRam00000012 * 0x8ffffc2));
        iVar3 = (int)lVar2;
        uRam200ed794 = uVar6;
        uVar14 = FUN_0c67e7f8(iVar3,(int)((ulonglong)lVar2 >> 0x20),1000000,0);
        *extraout_r1 = uVar14;
        *(int *)(extraout_r1 + 1) = (iVar3 + (int)uVar14 * -1000000) * 1000;
        return 0;
      }
      cVar13 = '\0';
      iVar3 = 0xc0dd4ed;
      uVar14 = FUN_0c124180(0x2cb2349c,0x7c,0);
      if (cVar13 != '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      coprocessor_function2(0xf,0xb,0,in_cr11,in_cr3,in_cr0);
    }
    *(int *)(param_4 + 0x2c) = param_1;
  }
  else {
    unaff_r6 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      unaff_r6 = getBasePriority();
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    unaff_r10 = param_4;
    if (*(char *)(param_1 + 1) != '\0') {
      FUN_0c0dd25c(param_1,param_2,0);
    }
  }
  *(int *)(param_1 + 8) = unaff_r8;
  *(uint *)(param_1 + 0xc) = unaff_r10;
  uVar11 = *param_5;
  uVar7 = param_5[1];
  iVar3 = uVar7 + ((((uVar7 << 5 | uVar11 >> 0x1b) - uVar7) - (uint)(uVar11 * 0x20 < uVar11)) *
                   0x200 | uVar11 * 0x1f >> 0x17) + (uint)CARRY4(uVar11 * 0x3e00,uVar11);
  uVar6 = (int)param_5[2] / 1000;
  uVar9 = uVar11 * 1000000 + uVar6;
  iVar3 = uVar7 + (((iVar3 * 0x40 | uVar11 * 0x3e01 >> 0x1a) - iVar3) -
                  (uint)(uVar11 * 0xf8040 < uVar11 * 0x3e01)) + (uint)CARRY4(uVar11 * 999999,uVar11)
          + ((int)uVar6 >> 0x1f) + (uint)CARRY4(uVar11 * 1000000,uVar6);
  if (uVar9 == 0 && iVar3 == 0) {
    iVar3 = 3;
  }
  else {
    iVar3 = FUN_0c67e7f8(uVar9 * 0x10 + 999,
                         (iVar3 * 0x10 | uVar9 >> 0x1c) + (uint)(0xfffffc18 < uVar9 * 0x10),1000,0);
    iVar3 = iVar3 + 1;
  }
  FUN_0c15f444(*(undefined4 *)(param_1 + 4),iVar3);
  if (param_2 != 0) {
    uVar4 = FUN_0c15f28c();
    *(undefined4 *)(param_1 + 0x18) = uVar4;
  }
  *(undefined1 *)(param_1 + 1) = 1;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(unaff_r6 & 0xff);
  }
  return 0;
}


