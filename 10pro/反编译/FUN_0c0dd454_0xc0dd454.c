// FUN_0c0dd454 @ 0xc0dd454  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c0dd454(uint param_1,undefined8 *param_2,undefined4 param_3,uint param_4)

{
  longlong lVar1;
  uint uVar2;
  undefined8 *extraout_r1;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint unaff_r4;
  int iVar6;
  uint unaff_r5;
  uint unaff_r6;
  uint uVar7;
  uint *unaff_r7;
  byte bVar8;
  uint unaff_r8;
  int unaff_r9;
  uint in_r12;
  uint in_lr;
  bool bVar10;
  char cVar11;
  undefined4 in_cr0;
  undefined4 in_cr3;
  undefined4 in_cr11;
  undefined8 uVar12;
  undefined4 uVar9;
  
  while( true ) {
    *(uint *)((int)register0x00000054 + -4) = in_lr;
    *(uint *)((int)register0x00000054 + -8) = unaff_r8;
    *(uint **)((int)register0x00000054 + -0xc) = unaff_r7;
    *(uint *)((int)register0x00000054 + -0x10) = unaff_r6;
    *(uint *)((int)register0x00000054 + -0x14) = unaff_r5;
    *(uint *)((int)register0x00000054 + -0x18) = unaff_r4;
    if (((param_1 != 0) &&
        (param_4 = (uint)*(byte *)(param_1 + 0xc), unaff_r4 = param_1, param_4 != 0)) &&
       (param_2 != (undefined8 *)0x0)) {
      bVar8 = 0;
      bVar10 = (bool)isCurrentModePrivileged();
      if (bVar10) {
        uVar9 = getBasePriority();
        bVar8 = (byte)uVar9;
      }
      bVar10 = (bool)isCurrentModePrivileged();
      if (bVar10) {
        setBasePriority(0x80);
      }
      uVar2 = FUN_0c15f28c();
      uVar7 = *(uint *)(param_1 + 4);
      if (uVar2 < uRam200ed794) {
        uVar7 = uVar7 + 1;
      }
      if (uVar2 < uRam200ed794) {
        *(uint *)(param_1 + 4) = uVar7;
      }
      bVar10 = (bool)isCurrentModePrivileged();
      if (bVar10) {
        setBasePriority((uint)bVar8);
      }
      lVar1 = ((ulonglong)uVar2 * 1000000 >> 0xe) +
              CONCAT44(uVar7 * 0x3d + (int)((ulonglong)uVar7 * 0x8ffffc2 >> 0x20),
                       (int)((ulonglong)uVar7 * 0x8ffffc2));
      iVar6 = (int)lVar1;
      uRam200ed794 = uVar2;
      uVar12 = FUN_0c67e7f8(iVar6,(int)((ulonglong)lVar1 >> 0x20),1000000,0);
      *param_2 = uVar12;
      *(int *)(param_2 + 1) = (iVar6 + (int)uVar12 * -1000000) * 1000;
      return 0;
    }
    cVar11 = '\0';
    uVar2 = 0xc0dd4ed;
    uVar12 = FUN_0c124180(0x2cb2349c,0x7c,0);
    iVar3 = (int)((ulonglong)uVar12 >> 0x20);
    iVar6 = (int)uVar12;
    if (cVar11 != '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    coprocessor_function2(0xf,0xb,0,in_cr11,in_cr3,in_cr0);
    unaff_r5 = 0xf0530010;
    uVar7 = unaff_r4 + 0x70;
    bVar10 = 0xb1 < uVar7;
    cVar11 = SBORROW4(uVar7,0xb2);
    *(uint *)((int)register0x00000054 + -0x1c) = uVar2;
    *(uint **)((int)register0x00000054 + -0x20) = (uint *)((int)register0x00000054 + -0x18);
    *(uint *)((int)register0x00000054 + -0x24) = uVar7;
    unaff_r7 = (uint *)((int)register0x00000054 + -0x28);
    *unaff_r7 = param_4;
    if ((iVar6 != 0) && (iVar3 != 0)) break;
    iVar6 = 0;
    in_lr = 0xc0dd44b;
    FUN_0c124180(0x2cb2349c,0x5d);
    if (cVar11 == '\0') {
      *(uint *)(param_4 + 0x2c) = uVar7;
      uVar7 = param_4 * 0x200 + in_r12;
      iVar6 = (int)extraout_r1 +
              (((iVar6 - (int)extraout_r1) - (uint)!bVar10) * 0x200 | param_4 >> 0x17) +
              (uint)CARRY4(param_4 * 0x200,in_r12);
      uVar2 = *(int *)(unaff_r9 + 8) / 1000;
      uVar4 = uVar7 * 0x3f + in_r12;
      uVar5 = uVar4 + uVar2;
      iVar6 = (int)extraout_r1 +
              ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar4,uVar2) +
              (((iVar6 * 0x40 | uVar7 >> 0x1a) - iVar6) - (uint)(uVar7 * 0x40 < uVar7)) +
              (uint)CARRY4(uVar7 * 0x3f,in_r12);
      if (uVar5 == 0 && iVar6 == 0) {
        iVar6 = 3;
      }
      else {
        iVar6 = FUN_0c67e7f8(uVar5 * 0x10 + 999,
                             (iVar6 * 0x10 | uVar5 >> 0x1c) + (uint)(0xfffffc18 < uVar5 * 0x10),1000
                             ,0);
        iVar6 = iVar6 + 1;
      }
      FUN_0c15f444(*(undefined4 *)(unaff_r4 + 0x74),iVar6);
      uVar9 = FUN_0c15f28c();
      *(undefined4 *)(unaff_r4 + 0x88) = uVar9;
      *(undefined1 *)(unaff_r4 + 0x71) = 1;
      bVar10 = (bool)isCurrentModePrivileged();
      if (bVar10) {
        setBasePriority(unaff_r6 & 0xff);
      }
      return 0;
    }
    param_1 = 0xe;
    unaff_r4 = unaff_r4 + 0x10c;
    param_2 = extraout_r1;
    register0x00000054 = (BADSPACEBASE *)unaff_r7;
  }
  uRam200ed794 = FUN_0c15f28c(iVar6,iVar3,(int)unaff_r4 >> 1);
  *(undefined1 *)(iVar6 + 0xc) = 1;
  return 0;
}


