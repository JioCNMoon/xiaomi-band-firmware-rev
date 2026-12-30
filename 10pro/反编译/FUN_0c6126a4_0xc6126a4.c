// FUN_0c6126a4 @ 0xc6126a4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c6126a4(int param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined2 uVar7;
  ushort uVar8;
  int iVar9;
  int iVar10;
  undefined8 *puVar11;
  int unaff_r4;
  int iVar12;
  code *pcVar13;
  int iVar14;
  code *pcVar15;
  int iVar16;
  int iVar17;
  undefined4 uVar18;
  ushort uVar19;
  undefined4 uVar20;
  undefined8 uVar21;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  undefined1 in_stack_00000010;
  int *in_stack_000000a8;
  undefined4 in_stack_000000ac;
  int in_stack_000000b8;
  undefined4 in_stack_000000c8;
  undefined4 *puVar22;
  uint uVar23;
  uint auStack_13c [6];
  undefined4 uStack_124;
  int iStack_d4;
  uint uStack_cc;
  int iStack_c8;
  code *pcStack_c4;
  uint uStack_c0;
  int iStack_bc;
  int iStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined1 *apuStack_a4 [6];
  undefined4 uStack_8c;
  int iStack_3c;
  int iStack_34;
  int iStack_30;
  
  iVar9 = *(int *)(param_1 + 0xc);
  if (0x10 < *(int *)(param_1 + 0x1c) - iVar9) {
    *(int *)(param_1 + 0xc) = iVar9 + 0x10;
    return;
  }
  iVar12 = *(int *)(param_1 + 100);
  uVar6 = 1000000;
  iVar4 = iVar12 * 2;
  if (iVar12 < 0xf4241) {
    if (999999 < iVar4) {
      iVar4 = 1000000;
    }
    iVar5 = (iVar9 - *(int *)(param_1 + 0x20) >> 4) + 6;
    if (iVar5 < iVar4) {
      iVar5 = iVar4;
    }
    uVar6 = 1;
    iVar4 = param_1;
    if (iVar5 < 0xf4241) {
      FUN_0c6124b0();
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 0x10;
      return;
    }
  }
  else {
    iVar4 = FUN_0c61230c(param_1,5);
  }
  uVar7 = (undefined2)iVar9;
  FUN_0c6124b0(iVar4,0xf4308);
  uVar21 = FUN_0c611ff0(param_1,0x2cb3a954);
  uVar2 = -(int)uVar21 | (uint)((ulonglong)uVar21 >> 0x20);
  apuStack_a4[0] = &stack0x00000140;
  pcVar13 = *(code **)(uVar2 + 0x58);
  if (pcVar13 == (code *)0x0) {
    return;
  }
  if (*(char *)(uVar2 + 7) == '\0') {
    return;
  }
  iVar4 = *(int *)(uVar2 + 0x14);
  iVar9 = *(int *)(uVar2 + 0xc);
  iVar16 = *(int *)(iVar4 + 4) - *(int *)(uVar2 + 0x20);
  iVar5 = iVar9 - *(int *)(uVar2 + 0x20);
  if (unaff_r4 == 0) {
    uVar18 = 0xfffb;
    iVar10 = *(int *)(uVar2 + 0x1c) - iVar9;
    uVar20 = 4;
  }
  else {
    *(undefined2 *)(iVar4 + 0x1c) = uVar7;
    *(short *)(iVar4 + 0x1e) = (short)unaff_r4;
    iVar9 = *(int *)(uVar2 + 0xc);
    uVar18 = 0xff7b;
    iVar10 = *(int *)(uVar2 + 0x1c) - iVar9;
    uVar20 = 0x84;
  }
  uStack_8c = uVar6;
  iStack_3c = iVar4;
  iStack_34 = param_1;
  iStack_30 = iVar12;
  if (0x140 < iVar10) {
LAB_0c612754:
    if (*(uint *)(iVar4 + 4) < iVar9 + 0x140U) {
      *(uint *)(iVar4 + 4) = iVar9 + 0x140U;
    }
    *(undefined1 *)(uVar2 + 7) = 0;
    *(ushort *)(iVar4 + 0x22) = (ushort)uVar20 | *(ushort *)(iVar4 + 0x22);
    (*pcVar13)(uVar2,apuStack_a4);
    *(undefined1 *)(uVar2 + 7) = 1;
    *(int *)(iVar4 + 4) = *(int *)(uVar2 + 0x20) + iVar16;
    *(int *)(uVar2 + 0xc) = *(int *)(uVar2 + 0x20) + iVar5;
    *(ushort *)(iVar4 + 0x22) = (ushort)uVar18 & *(ushort *)(iVar4 + 0x22);
    return;
  }
  iVar12 = *(int *)(uVar2 + 100) * 2;
  if (*(int *)(uVar2 + 100) < 0xf4241) {
    if (999999 < iVar12) {
      iVar12 = 1000000;
    }
    iVar9 = (iVar9 - *(int *)(uVar2 + 0x20) >> 4) + 0x19;
    if (iVar9 < iVar12) {
      iVar9 = iVar12;
    }
    uVar3 = uVar2;
    if (iVar9 < 0xf4241) {
      FUN_0c6124b0(uVar2,iVar9,1);
      iVar9 = *(int *)(uVar2 + 0xc);
      goto LAB_0c612754;
    }
  }
  else {
    uVar3 = FUN_0c61230c(uVar2,5);
  }
  FUN_0c6124b0(uVar3,0xf4308);
  uVar6 = 0xc6127f9;
  uVar21 = FUN_0c611ff0(uVar2,0x2cb3a954);
  uStack_c0 = (uint)((ulonglong)uVar21 >> 0x20);
  uVar3 = -(int)uVar21 | uStack_c0;
  puVar22 = &stack0x000000a8;
  if (-1 < *(int *)(uVar3 + 0x70) << 0x1f) {
    return;
  }
  iVar9 = *(int *)(*in_stack_000000a8 + 0xc);
  *(undefined4 *)(uVar3 + 0xc) = in_stack_000000ac;
  in_stack_000000b8 = in_stack_000000b8 + 4;
  pcVar15 = *(code **)(uVar3 + 0x58);
  bVar1 = *(byte *)(iVar9 + 6);
  if ((pcVar15 != (code *)0x0) && (*(char *)(uVar3 + 7) != '\0')) {
    iVar14 = *(int *)(uVar3 + 0x14);
    auStack_13c[0] = (int)(uint)in_stack_000000c8._2_2_ >> 2 & 4;
    iVar9 = *(int *)(iVar14 + 4);
    uStack_124 = 0xffffffff;
    iVar10 = *(int *)(uVar3 + 0x20);
    iVar12 = *(int *)(uVar3 + 0xc);
    iVar17 = iVar12 - iVar10;
    if (bVar1 == 0) {
      uVar19 = 0xfffb;
      uVar8 = 4;
    }
    else {
      uVar19 = 0xff7b;
      *(undefined2 *)(iVar14 + 0x1c) = 1;
      uVar8 = 0x84;
      *(ushort *)(iVar14 + 0x1e) = (ushort)bVar1;
      iVar12 = *(int *)(uVar3 + 0xc);
    }
    iStack_d4 = iVar14;
    uStack_cc = uVar2;
    iStack_c8 = iVar4;
    pcStack_c4 = pcVar13;
    iStack_bc = iVar5;
    iStack_b8 = iVar16;
    uStack_b4 = uVar18;
    uStack_b0 = uVar20;
    uStack_ac = uVar6;
    if (*(int *)(uVar3 + 0x1c) - iVar12 < 0x141) {
      iVar4 = *(int *)(uVar3 + 100) * 2;
      if (1000000 < *(int *)(uVar3 + 100)) {
LAB_0c61290a:
        uVar6 = 0xc612913;
        uVar21 = FUN_0c61230c(uVar3,5);
        uVar23 = (uint)((ulonglong)uVar21 >> 0x20);
        uVar2 = -(int)uVar21 | uVar23;
        iVar9 = FUN_0c61e830(uVar2,&stack0x00000008,0x17);
        if ((*(byte *)(iVar9 + 8) & 0xf) != 0) {
          puVar11 = *(undefined8 **)(uVar2 + 0xc);
          if (&stack0x00000008 < puVar11) {
            do {
              *puVar11 = puVar11[-2];
              *(undefined1 *)(puVar11 + 1) = *(undefined1 *)(puVar11 + -1);
              puVar11 = puVar11 + -2;
            } while (&stack0x00000008 < puVar11);
            puVar11 = *(undefined8 **)(uVar2 + 0xc);
          }
          *(undefined8 **)(uVar2 + 0xc) = puVar11 + 2;
          return;
        }
        FUN_0c612048(uVar2,&stack0x00000008,0x2cb4fc10,0,uVar3,puVar22,uVar23,uVar6);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      if (999999 < iVar4) {
        iVar4 = 1000000;
      }
      iVar12 = (iVar12 - *(int *)(uVar3 + 0x20) >> 4) + 0x19;
      if (iVar12 < iVar4) {
        iVar12 = iVar4;
      }
      if (1000000 < iVar12) {
        FUN_0c6124b0(uVar3,0xf4308,1);
        FUN_0c611ff0(uVar3,0x2cb3a954);
        goto LAB_0c61290a;
      }
      FUN_0c6124b0(uVar3,iVar12,1);
      iVar12 = *(int *)(uVar3 + 0xc);
    }
    if (*(uint *)(iVar14 + 4) < iVar12 + 0x140U) {
      *(uint *)(iVar14 + 4) = iVar12 + 0x140U;
    }
    *(undefined1 *)(uVar3 + 7) = 0;
    *(ushort *)(iVar14 + 0x22) = uVar8 | *(ushort *)(iVar14 + 0x22);
    (*pcVar15)(uVar3,auStack_13c);
    *(undefined1 *)(uVar3 + 7) = 1;
    *(int *)(iVar14 + 4) = *(int *)(uVar3 + 0x20) + (iVar9 - iVar10);
    *(int *)(uVar3 + 0xc) = *(int *)(uVar3 + 0x20) + iVar17;
    *(ushort *)(iVar14 + 0x22) = uVar19 & *(ushort *)(iVar14 + 0x22);
  }
  return;
}


