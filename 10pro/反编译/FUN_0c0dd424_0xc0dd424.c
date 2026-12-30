// FUN_0c0dd424 @ 0xc0dd424  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c0dd424(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  bool bVar1;
  longlong lVar2;
  uint uVar3;
  undefined8 *extraout_r1;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  int *unaff_r7;
  byte bVar8;
  int unaff_r8;
  int unaff_r9;
  uint in_r12;
  int in_lr;
  int iVar10;
  undefined1 in_CY;
  char in_OV;
  char cVar11;
  undefined4 in_cr0;
  undefined4 in_cr3;
  undefined4 in_cr11;
  undefined8 uVar12;
  undefined4 uVar9;
  
  uVar12 = CONCAT44(param_2,param_1);
  while( true ) {
    iVar10 = (int)((ulonglong)uVar12 >> 0x20);
    iVar4 = (int)uVar12;
    *(int *)((int)register0x00000054 + -4) = in_lr;
    *(int **)((int)register0x00000054 + -8) = unaff_r7;
    *(int *)((int)register0x00000054 + -0xc) = unaff_r4;
    *(uint *)((int)register0x00000054 + -0x10) = param_4;
    if ((iVar4 != 0) && (iVar10 != 0)) {
      uRam200ed794 = FUN_0c15f28c(iVar4,iVar10,param_3);
      *(undefined1 *)(iVar4 + 0xc) = 1;
      return 0;
    }
    iVar4 = 0;
    iVar10 = 0xc0dd44b;
    FUN_0c124180(0x2cb2349c,0x5d);
    if (in_OV == '\0') {
      *(int *)(param_4 + 0x2c) = unaff_r4;
      uVar5 = param_4 * 0x200 + in_r12;
      iVar4 = (int)extraout_r1 +
              (((iVar4 - (int)extraout_r1) - (uint)!(bool)in_CY) * 0x200 | param_4 >> 0x17) +
              (uint)CARRY4(param_4 * 0x200,in_r12);
      uVar3 = *(int *)(unaff_r9 + 8) / 1000;
      uVar6 = uVar5 * 0x3f + in_r12;
      uVar7 = uVar6 + uVar3;
      iVar4 = (int)extraout_r1 +
              ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar6,uVar3) +
              (((iVar4 * 0x40 | uVar5 >> 0x1a) - iVar4) - (uint)(uVar5 * 0x40 < uVar5)) +
              (uint)CARRY4(uVar5 * 0x3f,in_r12);
      if (uVar7 == 0 && iVar4 == 0) {
        iVar4 = 3;
      }
      else {
        iVar4 = FUN_0c67e7f8(uVar7 * 0x10 + 999,
                             (iVar4 * 0x10 | uVar7 >> 0x1c) + (uint)(0xfffffc18 < uVar7 * 0x10),1000
                             ,0);
        iVar4 = iVar4 + 1;
      }
      FUN_0c15f444(*(undefined4 *)(unaff_r4 + 4),iVar4);
      if (unaff_r5 != 0) {
        uVar9 = FUN_0c15f28c();
        *(undefined4 *)(unaff_r4 + 0x18) = uVar9;
      }
      *(undefined1 *)(unaff_r4 + 1) = 1;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(unaff_r6 & 0xff);
      }
      return 0;
    }
    *(int *)((int)register0x00000054 + -0x14) = iVar10;
    *(int *)((int)register0x00000054 + -0x18) = unaff_r8;
    *(uint **)((int)register0x00000054 + -0x1c) = (uint *)((int)register0x00000054 + -0x10);
    *(uint *)((int)register0x00000054 + -0x20) = unaff_r6;
    *(int *)((int)register0x00000054 + -0x24) = unaff_r5;
    unaff_r7 = (int *)((int)register0x00000054 + -0x28);
    *unaff_r7 = unaff_r4 + 0x9c;
    param_4 = (uint)bRam0000001a;
    if ((param_4 != 0) && (extraout_r1 != (undefined8 *)0x0)) break;
    cVar11 = '\0';
    in_lr = 0xc0dd4ed;
    uVar12 = FUN_0c124180(0x2cb2349c,0x7c,0);
    if (cVar11 != '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    coprocessor_function2(0xf,0xb,0,in_cr11,in_cr3,in_cr0);
    unaff_r5 = -0xfacfff0;
    param_3 = 7;
    unaff_r4 = 0x7e;
    in_CY = 0;
    in_OV = '\0';
    register0x00000054 = (BADSPACEBASE *)unaff_r7;
  }
  bVar8 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar9 = getBasePriority();
    bVar8 = (byte)uVar9;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  uVar3 = FUN_0c15f28c();
  if (uVar3 < uRam200ed794) {
    uRam00000012 = uRam00000012 + 1;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar8);
  }
  lVar2 = ((ulonglong)uVar3 * 1000000 >> 0xe) +
          CONCAT44(uRam00000012 * 0x3d + (int)((ulonglong)uRam00000012 * 0x8ffffc2 >> 0x20),
                   (int)((ulonglong)uRam00000012 * 0x8ffffc2));
  iVar4 = (int)lVar2;
  uRam200ed794 = uVar3;
  uVar12 = FUN_0c67e7f8(iVar4,(int)((ulonglong)lVar2 >> 0x20),1000000,0);
  *extraout_r1 = uVar12;
  *(int *)(extraout_r1 + 1) = (iVar4 + (int)uVar12 * -1000000) * 1000;
  return 0;
}


