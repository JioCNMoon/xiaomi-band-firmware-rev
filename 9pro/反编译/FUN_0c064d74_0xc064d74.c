//  @ 0xc064d74  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c0e50bc) */
/* WARNING: Removing unreachable block (ram,0x0c0e4c24) */
/* WARNING: Removing unreachable block (ram,0x0c0e4cf0) */
/* WARNING: Removing unreachable block (ram,0x0c0e4d10) */
/* WARNING: Removing unreachable block (ram,0x0c0e4d18) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0c064d74(void)

{
  char cVar1;
  longlong lVar2;
  byte *pbVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  byte *pbVar10;
  uint in_r3;
  int unaff_r6;
  int iVar11;
  undefined4 *unaff_r7;
  int unaff_r8;
  uint unaff_r9;
  byte *unaff_r10;
  int iVar12;
  uint uVar13;
  byte *pbVar14;
  int iVar15;
  int in_lr;
  bool bVar16;
  undefined1 *puVar17;
  undefined8 uVar18;
  int in_stack_00000000;
  undefined4 *in_stack_00000008;
  byte *in_stack_0000000c;
  uint in_stack_00000010;
  undefined2 uStack00000014;
  ushort uStack00000016;
  byte *in_stack_00000018;
  byte *in_stack_0000001c;
  int iStack_c;
  
  puVar17 = &stack0xfffffff8;
  iStack_c = 0xc064d83;
  pbVar3 = (byte *)FUN_0c064b8a(0x2c5e4059,0x38,0);
  uVar8 = in_r3;
  if (pbVar3 == (byte *)0x0) {
    uVar18 = FUN_0c064b8a(0x2c5e4077,0xa0);
    goto LAB_0c064da6;
  }
  pbVar3 = pbVar3 + -1;
  uVar4 = 0;
  iVar9 = 0;
LAB_0c064d96:
  uVar18 = CONCAT44(iVar9,uVar4);
  pbVar3 = pbVar3 + 1;
  in_r3 = (uint)*pbVar3;
  if (in_r3 == 0) {
                    /* WARNING: Read-only address (ram,0x0c064de4) is written */
                    /* WARNING: Read-only address (ram,0x0c064de8) is written */
    return uVar4;
  }
LAB_0c064da6:
  iVar9 = (int)((ulonglong)uVar18 >> 0x20);
  uVar4 = (uint)uVar18;
  if (0x78 < in_r3) goto LAB_0c064dbc;
  if (0x71 < in_r3) {
    puVar5 = (undefined4 *)(in_r3 - 0x72);
    bVar16 = puVar5 == (undefined4 *)0x6;
    switch(puVar5) {
    case (undefined4 *)0x0:
      goto code_r0x0c0e4e02;
    case (undefined4 *)0x1:
    case (undefined4 *)0x3:
    case (undefined4 *)0x4:
      pbVar14 = unaff_r10 + 4;
      uVar4 = ((uint)(*(int *)unaff_r10 << 0xb) >> 0x15) + unaff_r8;
      puVar5 = (undefined4 *)(uVar4 & 0xffff);
      uStack00000014 = (undefined2)uVar4;
      uVar4 = (((uint)*(ushort *)(unaff_r10 + 2) << 0x10) >> 0x15) + unaff_r9;
      uStack00000016 = (ushort)uVar4;
      in_stack_0000000c = pbVar14;
      if ((*unaff_r10 & 0x1f) == 10) {
        in_stack_0000001c = unaff_r10 + 0x404;
        iStack_c = (uVar4 & 0xffff) - unaff_r9;
        iVar9 = *(int *)(unaff_r6 + 4);
        pbVar3 = (byte *)(uint)*(ushort *)(unaff_r6 + 0x18);
        in_stack_00000018 = pbVar14;
        goto code_r0x0c0e4e02;
      }
      cVar1 = *(char *)(unaff_r6 + 0x1b);
      uVar13 = (uint)*(ushort *)(unaff_r6 + 10);
      if (cVar1 != '\x18') {
        if (cVar1 == ' ') {
          iVar9 = *(int *)(unaff_r6 + 4);
          iVar11 = ((int)puVar5 - unaff_r8) * 4;
          for (; unaff_r9 < uStack00000016; unaff_r9 = unaff_r9 + 1 & 0xffff) {
            uVar4 = in_stack_00000010 & 0xffff;
            iVar15 = iVar9 + (uVar13 * unaff_r9 + uVar4) * 4;
            if (uVar4 != 0x6c) {
              func_0x0c0ce960(iVar15,pbVar14,(int)puVar5 - unaff_r8,uVar4,uVar8);
            }
            func_0x0c4349f0(iVar15,pbVar14,iVar11);
            pbVar14 = pbVar14 + iVar11;
          }
          goto code_r0x0c0e4e5a;
        }
        if (cVar1 == '\x10') {
          iVar9 = *(int *)(unaff_r6 + 4);
          iVar11 = ((int)puVar5 - unaff_r8) * 2;
          for (; unaff_r9 < uStack00000016; unaff_r9 = unaff_r9 + 1 & 0xffff) {
            func_0x0c4349f0(iVar9 + (uVar13 * unaff_r9 + (in_stack_00000010 & 0xffff)) * 2,pbVar14,
                            iVar11);
            pbVar14 = pbVar14 + iVar11;
          }
          goto code_r0x0c0e4e5a;
        }
        goto code_r0x0c0e4f66;
      }
      iVar9 = *(int *)(unaff_r6 + 4);
      for (; unaff_r9 < (uVar4 & 0xffff); unaff_r9 = unaff_r9 + 1 & 0xffff) {
        iVar11 = 0;
        pbVar3 = pbVar14;
        pbVar10 = (byte *)((uVar13 * unaff_r9 + (in_stack_00000010 & 0xffff)) * 3 + iVar9);
        while( true ) {
          if ((int)puVar5 - unaff_r8 == iVar11) break;
          iVar11 = iVar11 + 1;
          *pbVar10 = *pbVar3;
          pbVar10[1] = pbVar3[1];
          pbVar10[2] = pbVar3[2];
          pbVar3 = pbVar3 + 4;
          pbVar10 = pbVar10 + 3;
        }
        pbVar14 = pbVar14 + ((int)puVar5 - unaff_r8) * 4;
      }
      goto code_r0x0c0e4e5a;
    case (undefined4 *)0x2:
      goto code_r0x0c0e4e64;
    case (undefined4 *)0x5:
      goto code_r0x0c0e4e0e;
    case (undefined4 *)0x6:
      goto code_r0x0c0e4e5a;
    default:
      goto LAB_0c064dbc;
    }
  }
  if (in_r3 == 0x62) {
    if (iVar9 != 0) {
      uVar4 = uVar4 & 0xfffffeff;
      goto LAB_0c064d96;
    }
  }
  else {
    if (0x62 < in_r3) {
      if ((in_r3 != 0x65) || (iVar9 == 0)) goto LAB_0c064dbc;
      uVar4 = uVar4 | 0x400;
      goto LAB_0c064d96;
    }
    if (in_r3 != 0x2b) {
      if ((in_r3 != 0x61) || (iVar9 != 0)) goto LAB_0c064dbc;
      uVar4 = 0x116;
      iVar9 = 4;
      goto LAB_0c064d96;
    }
    if (iVar9 == 2) {
      uVar4 = uVar4 & 0x508 | 0x27;
      goto LAB_0c064d96;
    }
    if (iVar9 == 4) {
      uVar4 = uVar4 & 0x508 | 0x17;
      goto LAB_0c064d96;
    }
    if (iVar9 == 1) {
      uVar4 = uVar4 & 0x508 | 3;
      goto LAB_0c064d96;
    }
  }
LAB_0c064dbc:
  puVar5 = (undefined4 *)nfc_app_bridge_sem_timedwait(uVar4);
  *puVar5 = 0x16;
  return 0xffffffff;
code_r0x0c0e4e02:
  puVar5 = (undefined4 *)((int)puVar5 - unaff_r8);
  iVar9 = unaff_r9 * (int)pbVar3 + iVar9;
  pbVar3 = (byte *)(uint)*(byte *)(unaff_r6 + 0x1b);
  bVar16 = pbVar3 == (byte *)0x18;
code_r0x0c0e4e0e:
  uVar8 = (int)puVar5 >> 0x1f;
  if (bVar16) {
    iVar11 = 0;
    for (iVar15 = 0; iVar15 < iStack_c; iVar15 = iVar15 + 1) {
      iVar7 = 0;
      pbVar3 = (byte *)(iVar9 + unaff_r8 * 3);
      while( true ) {
        iVar12 = iVar7 + iVar11;
        if ((int)puVar5 <= iVar7) break;
        iVar7 = iVar7 + 1;
        uVar4 = (uint)in_stack_0000001c[iVar12];
        *pbVar3 = in_stack_00000018[uVar4 * 4];
        pbVar3[1] = in_stack_00000018[uVar4 * 4 + 1];
        pbVar3[2] = in_stack_00000018[uVar4 * 4 + 2];
        pbVar3 = pbVar3 + 3;
      }
      iVar11 = iVar11 + ((uint)puVar5 & ~uVar8);
      iVar9 = iVar9 + (uint)*(ushort *)(in_stack_00000008 + 6);
    }
  }
  else if (pbVar3 == (byte *)0x20) {
    iVar15 = 0;
    for (iVar11 = 0; iVar11 < iStack_c; iVar11 = iVar11 + 1) {
      for (iVar7 = 0; iVar7 < (int)puVar5; iVar7 = iVar7 + 1) {
        *(undefined4 *)(iVar9 + unaff_r8 * 4 + iVar7 * 4) =
             *(undefined4 *)(in_stack_00000018 + (uint)in_stack_0000001c[iVar15 + iVar7] * 4);
      }
      iVar15 = iVar15 + ((uint)puVar5 & ~uVar8);
      iVar9 = iVar9 + (uint)*(ushort *)(in_stack_00000008 + 6);
    }
  }
  else {
    if (pbVar3 != (byte *)0x10) {
code_r0x0c0e4f66:
      func_0x0c06b0e8(3,0x2c63fdde);
      goto code_r0x0c0e4cdc;
    }
    iVar15 = 0;
    for (iVar11 = 0; iVar11 < iStack_c; iVar11 = iVar11 + 1) {
      for (iVar7 = 0; iVar7 < (int)puVar5; iVar7 = iVar7 + 1) {
        uVar4 = (uint)in_stack_0000001c[iVar15 + iVar7];
        *(ushort *)(iVar9 + unaff_r8 * 2 + iVar7 * 2) =
             (ushort)(in_stack_00000018[uVar4 * 4 + 1] >> 2) << 5 |
             (ushort)(in_stack_00000018[uVar4 * 4 + 2] >> 3) << 0xb |
             (ushort)(in_stack_00000018[uVar4 * 4] >> 3);
      }
      iVar15 = iVar15 + ((uint)puVar5 & ~uVar8);
      iVar9 = iVar9 + (uint)*(ushort *)(in_stack_00000008 + 6);
    }
  }
code_r0x0c0e4e5a:
  iVar9 = 0x2816;
  in_stack_00000008[10] = 0;
  puVar5 = in_stack_00000008;
code_r0x0c0e4e64:
  func_0x0c2fe1b4(*puVar5,iVar9,puVar5 + 4);
code_r0x0c0e4cdc:
  (*(code *)&UNK_0c0e4dbd)(&UNK_0c064dd8,0x4dbd,1);
                    /* WARNING (jumptable): Read-only address (ram,0x0c064de8) is written */
                    /* WARNING: Read-only address (ram,0x0c064de8) is written */
                    /* WARNING: Read-only address (ram,0x0c064de4) is written */
  _UNK_0c064de8 = 0xfb;
  func_0x0c03b094(1,&stack0x00000008);
  if ((int)in_stack_00000010 < in_stack_00000000) {
    lVar2 = (ulonglong)(uint)((int)in_stack_00000008 - (int)unaff_r7) * 1000000000;
    uVar8 = (uint)lVar2;
    uVar4 = in_stack_00000000 - in_stack_00000010;
    in_stack_00000000 = uVar8 - uVar4;
    iVar9 = (((int)(in_stack_0000000c + (-(uint)(in_stack_00000008 < unaff_r7) - in_lr)) *
              1000000000 + (int)((ulonglong)lVar2 >> 0x20)) - ((int)uVar4 >> 0x1f)) -
            (uint)(uVar8 < uVar4);
  }
  else {
    in_stack_00000000 = in_stack_00000010 - in_stack_00000000;
    iVar9 = in_stack_00000000 >> 0x1f;
  }
  uVar18 = func_0x0c486a24(in_stack_00000000,iVar9,1000000,0);
  uVar8 = (uint)((ulonglong)uVar18 >> 0x20);
  puVar6 = (undefined1 *)uVar18;
  if (uVar8 == 0 && (puVar17 <= puVar6) <= uVar8) {
    func_0x0c06e82c(((int)puVar17 - (int)puVar6) * 1000,uVar8 - (puVar17 > puVar6));
  }
  do {
    func_0x0c06b0e8(6,0x2c63fe00);
    func_0x0c06e7ec(1);
  } while( true );
}


