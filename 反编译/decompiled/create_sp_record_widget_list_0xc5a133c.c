/* create_sp_record_widget_list @ 0xc5a133c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void create_sp_record_widget_list(undefined4 param_1,int param_2,undefined4 param_3,char param_4)

{
  ushort uVar1;
  ushort uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint uVar17;
  char *unaff_r8;
  uint uVar18;
  uint unaff_r10;
  uint uVar19;
  int iVar20;
  int iVar21;
  
  uVar1 = *(ushort *)(param_2 + 4);
  uVar2 = *(ushort *)(uVar1 + 4);
  iVar15 = (int)*(char *)(unaff_r6 + (uint)uVar2);
  *(char *)(unaff_r6 + unaff_r5) = (char)uVar2;
  if (iVar15 < 0xbe) {
    iVar15 = (int)*(char *)((uint)uVar1 * 2);
    if (unaff_r5 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    func_0x0c4c7b4c();
    func_0x0c4c7b4c();
    if (unaff_r10 < 0x18) goto code_r0x0c5a0e04;
    param_4 = '\x01';
  }
  *unaff_r8 = param_4;
  func_0x0c130d74(6,uRam0c5a1358,uRam0c5a1350,uRam0c5a1354);
  *(undefined2 *)(unaff_r7 + 100) = 0x2d;
code_r0x0c5a0e04:
  func_0x0c4c91dc();
  func_0x0c4c91dc();
  func_0x0c4c8f44();
  uVar7 = func_0x0c4c8f84(*puRam0c5a0f58);
  func_0x0c3ff8ec(uVar7,uRam0c5a0f5c,0xff,0);
  *(undefined2 *)(unaff_r7 + 0x2c) = 0x394a;
  *(undefined1 *)(unaff_r7 + 0x2e) = 0x8e;
  func_0x0c4c8ac4(uVar7,*(undefined4 *)(unaff_r7 + 0x2c),0);
  func_0x0c4c91dc(uVar7,1,4,0x6d);
  uVar7 = func_0x0c4c8f84(*puRam0c5a0f58);
  func_0x0c3ff8ec(uVar7,uRam0c5a0f5c,0xff,0);
  *(undefined2 *)(unaff_r7 + 0x28) = 0x394a;
  *(undefined1 *)(unaff_r7 + 0x2a) = 0x8e;
  piVar5 = piRam0c5a0f68;
  func_0x0c4c8ac4(uVar7,*(undefined4 *)(unaff_r7 + 0x28),0);
  func_0x0c4c91dc(uVar7,1,4,0x36);
  if (*piVar5 != 0) {
    func_0x0c4c8e3c();
  }
  *piVar5 = 0;
  iVar8 = func_0x0c99fdb8(iVar15);
  piVar3 = piRam0c5a0f60;
  *piVar5 = iVar8;
  if (*piVar3 != 0) {
    func_0x0c4c8e3c();
  }
  *piVar3 = 0;
  iVar8 = func_0x0c99fdb8(iVar15);
  piVar4 = piRam0c5a0f64;
  *piVar3 = iVar8;
  if (*piVar4 != 0) {
    func_0x0c4c8e3c();
  }
  *piVar4 = 0;
  iVar8 = func_0x0c99fdb8(iVar15);
  *piVar4 = iVar8;
  func_0x0c5a0ae0(*piVar5,iVar15,0x2b,0);
  func_0x0c5a0ae0(*piVar3,iVar15,0xa4,0xc);
  func_0x0c5a0ae0(*piVar4,iVar15,0x117,0x18);
  piVar5 = piRam0c5a0f6c;
  if (*unaff_r8 != '\0') {
    if (*piRam0c5a0f6c != 0) {
      func_0x0c4c8e3c();
    }
    *piVar5 = 0;
    iVar8 = func_0x0c4c8234(iVar15,0);
    *piVar5 = iVar8;
    func_0x0c4c87c4(iVar8,0,0);
    func_0x0c4c867c(*piVar5,0x11d,0x46);
    func_0x0c4c8f44(*piVar5,iVar15,0,0x2c);
    func_0x0c4c844c(*piVar5,0,0);
    return;
  }
  if (*piRam0c5a0f6c != 0) {
    func_0x0c4c8e3c();
  }
  iVar16 = 0;
  *piVar5 = 0;
  iVar8 = func_0x0c98aa34(iVar15);
  *piVar5 = iVar8;
  func_0x0c4c867c(iVar8,0x11d,0x46);
  func_0x0c4c8f44(iVar8,iVar15,0,0x2c);
  func_0x0c4c844c(iVar8,0,0);
  func_0x0c98aa50(iVar8,5);
  func_0x0c98ad60(iVar8,0,0);
  func_0x0c98ac20(iVar8,2,0,0x2f);
  func_0x0c98ac20(iVar8,0,0x3c,200);
  uVar7 = func_0x0c3ff8d0(uRam0c5a1318);
  func_0x0c4c8ecc(iVar8,uVar7,0x70000);
  *(undefined2 *)(unaff_r7 + 0x84) = 0x394a;
  *(undefined1 *)(unaff_r7 + 0x86) = 0x8e;
  func_0x0c4c8ac4(iVar8,*(undefined4 *)(unaff_r7 + 0x84),0x70000);
  func_0x0c4c8df4(iVar8,0x99,0x70000);
  func_0x0c4c896c(iVar8,0,0x70000);
  func_0x0c4c8f64(iVar8,3,0x50000);
  func_0x0c4c8584(iVar8,2,0x20000);
  func_0x0c4c8324(iVar8,2,0x20000);
  func_0x0c4c8ffc(iVar8,0,0);
  func_0x0c98ab2c(iVar8,0x3000);
  func_0x0c4c8444(*piVar5,uRam0c5a131c,0x1d,0);
  uVar17 = 0xff;
  *(undefined1 *)(unaff_r7 + 0x26) = 0xff;
  *(undefined2 *)(unaff_r7 + 0x24) = 0x2750;
  uVar7 = func_0x0c98e060(*piVar5,*(undefined4 *)(unaff_r7 + 0x24),0);
  iVar15 = *piVar5;
  *(undefined4 *)(iVar15 + 0x18) = uVar7;
  func_0x0c98e198(iVar15,uVar7,10);
  func_0x0c98ab2c(*piVar5,0x3000);
  *(int *)(unaff_r7 + 0x1c) = *piVar5;
  iVar15 = func_0x0c59eae4();
  *(int *)(unaff_r7 + 0x10) = iVar15;
  iVar8 = func_0x0c59ead0();
  puVar6 = puRam0c5a1324;
  if ((0 < iVar8) && (iVar15 != 0)) {
    uVar18 = 0;
    iVar15 = 0;
    *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 0x18);
    do {
      iVar21 = 0;
      iVar20 = iVar15 << 3;
      iVar13 = 0;
      do {
        uVar19 = 0;
        iVar11 = *(int *)(unaff_r7 + 0x10);
        *(int *)(unaff_r7 + 8) = iVar13;
        *(int *)(unaff_r7 + 0xc) = iVar8;
        *(int *)(unaff_r7 + 0x14) = iVar21;
        *(int *)(unaff_r7 + 4) = iVar20;
        do {
          uVar12 = uVar18;
          uVar9 = uVar17;
          uVar14 = uVar19 + *(int *)(unaff_r7 + 0x14);
          uVar17 = uVar9;
          uVar18 = uVar12;
          if ((int)((*(uint *)(iVar11 + (iVar20 + iVar13 + 6) * 4 + 1) >> (uVar19 & 0xff)) << 0x1f)
              < 0) {
            func_0x0c98e2ec(*(undefined4 *)(unaff_r7 + 0x1c),*(undefined4 *)(unaff_r7 + 0x18),iVar15
                            ,uVar14);
            if ((int)uVar14 <= (int)uVar9) {
              uVar9 = uVar14;
            }
            if ((int)uVar12 < (int)uVar14) {
              uVar12 = uVar14;
            }
            iVar16 = iVar16 + 1;
            uVar17 = uVar9 & 0xff;
            uVar18 = uVar12 & 0xff;
          }
          uVar19 = uVar19 + 1;
        } while (uVar19 != 0x20);
        iVar8 = *(int *)(unaff_r7 + 0xc);
        iVar13 = *(int *)(unaff_r7 + 8) + 1;
        iVar20 = *(int *)(unaff_r7 + 4);
        iVar21 = *(int *)(unaff_r7 + 0x14) + 0x20;
      } while (iVar13 != 8);
      iVar15 = iVar15 + 1;
    } while (iVar15 != 0x30);
    iVar15 = func_0x0c59e740();
    *piRam0c5a1320 = iVar15;
    iVar8 = *(int *)(unaff_r7 + 0x10);
    *(undefined4 *)(iVar15 + 4) = *(undefined4 *)(iVar8 + 0x15);
    puVar6 = puRam0c5a1324;
    *(undefined1 *)(iVar15 + 0x14) = *(undefined1 *)(iVar8 + 0x14);
    uVar7 = func_0x0c4c8734(*puVar6,1);
    uVar10 = func_0x0c4c8734(*puRam0c5a1324,2);
    if (iVar16 == 1) {
      func_0x0c98ac20(*(undefined4 *)(unaff_r7 + 0x1c),0,uVar12 - 0x1e,uVar12);
      func_0x0c4c8db4(uVar10,uRam0c5a1328,uVar12);
      func_0x0c4c8db4(uVar7,uRam0c5a1328,uVar12 - 0x1e);
    }
    else {
      func_0x0c98ac20(*(undefined4 *)(unaff_r7 + 0x1c),0,uVar9,uVar12);
      func_0x0c4c8db4(uVar10,uRam0c5a1328,uVar12);
      func_0x0c4c8db4(uVar7,uRam0c5a1328,uVar9);
    }
    func_0x0c98e004(*(undefined4 *)(unaff_r7 + 0x1c));
    func_0x0c130d74(6,uRam0c5a1334,uRam0c5a1330,uRam0c5a132c);
    return;
  }
  uVar7 = func_0x0c4c8734(*puRam0c5a1324,1);
  uVar10 = func_0x0c4c8734(*puVar6,2);
  func_0x0c4c8db4(uVar10,uRam0c5a1340,_create_sp_record_widget_list);
  func_0x0c4c8db4(uVar7,uRam0c5a1340,_create_sp_record_widget_list);
  func_0x0c130d74(3,0x2cbe5664,uRam0c5a1330,uRam0c5a132c);
  return;
}

