// FUN_0c612710 @ 0xc612710  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c612710(int param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,int param_5)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  ushort uVar6;
  int iVar7;
  undefined8 *puVar8;
  int iVar9;
  code *pcVar10;
  int iVar11;
  int iVar12;
  code *pcVar13;
  int iVar14;
  int iVar15;
  undefined4 uVar16;
  ushort uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined8 uVar20;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined1 in_stack_00000020;
  int *in_stack_000000b8;
  undefined4 in_stack_000000bc;
  int in_stack_000000c8;
  undefined4 in_stack_000000d8;
  undefined4 *puVar21;
  uint uVar22;
  uint auStack_12c [6];
  undefined4 uStack_114;
  int iStack_c4;
  int iStack_bc;
  int iStack_b8;
  code *pcStack_b4;
  uint uStack_b0;
  int iStack_ac;
  int iStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 auStack_94 [6];
  undefined4 uStack_7c;
  int iStack_2c;
  
  pcVar10 = *(code **)(param_1 + 0x58);
  if (pcVar10 == (code *)0x0) {
    return;
  }
  if (*(char *)(param_1 + 7) == '\0') {
    return;
  }
  iVar9 = *(int *)(param_1 + 0x14);
  iVar2 = *(int *)(param_1 + 0xc);
  iVar14 = *(int *)(iVar9 + 4) - *(int *)(param_1 + 0x20);
  iVar12 = iVar2 - *(int *)(param_1 + 0x20);
  if (param_5 == 0) {
    uVar16 = 0xfffb;
    iVar7 = *(int *)(param_1 + 0x1c) - iVar2;
    uVar18 = 4;
  }
  else {
    *(undefined2 *)(iVar9 + 0x1c) = param_4;
    *(short *)(iVar9 + 0x1e) = (short)param_5;
    iVar2 = *(int *)(param_1 + 0xc);
    uVar16 = 0xff7b;
    iVar7 = *(int *)(param_1 + 0x1c) - iVar2;
    uVar18 = 0x84;
  }
  auStack_94[0] = param_2;
  uStack_7c = param_3;
  iStack_2c = iVar9;
  if (0x140 < iVar7) {
LAB_0c612754:
    if (*(uint *)(iVar9 + 4) < iVar2 + 0x140U) {
      *(uint *)(iVar9 + 4) = iVar2 + 0x140U;
    }
    *(undefined1 *)(param_1 + 7) = 0;
    *(ushort *)(iVar9 + 0x22) = (ushort)uVar18 | *(ushort *)(iVar9 + 0x22);
    (*pcVar10)(param_1,auStack_94);
    *(undefined1 *)(param_1 + 7) = 1;
    *(int *)(iVar9 + 4) = *(int *)(param_1 + 0x20) + iVar14;
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0x20) + iVar12;
    *(ushort *)(iVar9 + 0x22) = (ushort)uVar16 & *(ushort *)(iVar9 + 0x22);
    return;
  }
  iVar7 = *(int *)(param_1 + 100) * 2;
  if (*(int *)(param_1 + 100) < 0xf4241) {
    if (999999 < iVar7) {
      iVar7 = 1000000;
    }
    iVar5 = (iVar2 - *(int *)(param_1 + 0x20) >> 4) + 0x19;
    if (iVar5 < iVar7) {
      iVar5 = iVar7;
    }
    iVar2 = param_1;
    if (iVar5 < 0xf4241) {
      FUN_0c6124b0(param_1,iVar5,1);
      iVar2 = *(int *)(param_1 + 0xc);
      goto LAB_0c612754;
    }
  }
  else {
    iVar2 = FUN_0c61230c(param_1,5);
  }
  FUN_0c6124b0(iVar2,0xf4308);
  uVar19 = 0xc6127f9;
  uVar20 = FUN_0c611ff0(param_1,0x2cb3a954);
  uStack_b0 = (uint)((ulonglong)uVar20 >> 0x20);
  uVar3 = -(int)uVar20 | uStack_b0;
  puVar21 = &stack0x000000b8;
  if (-1 < *(int *)(uVar3 + 0x70) << 0x1f) {
    return;
  }
  iVar2 = *(int *)(*in_stack_000000b8 + 0xc);
  *(undefined4 *)(uVar3 + 0xc) = in_stack_000000bc;
  in_stack_000000c8 = in_stack_000000c8 + 4;
  pcVar13 = *(code **)(uVar3 + 0x58);
  bVar1 = *(byte *)(iVar2 + 6);
  if ((pcVar13 != (code *)0x0) && (*(char *)(uVar3 + 7) != '\0')) {
    iVar11 = *(int *)(uVar3 + 0x14);
    auStack_12c[0] = (int)(uint)in_stack_000000d8._2_2_ >> 2 & 4;
    iVar2 = *(int *)(iVar11 + 4);
    uStack_114 = 0xffffffff;
    iVar5 = *(int *)(uVar3 + 0x20);
    iVar7 = *(int *)(uVar3 + 0xc);
    iVar15 = iVar7 - iVar5;
    if (bVar1 == 0) {
      uVar17 = 0xfffb;
      uVar6 = 4;
    }
    else {
      uVar17 = 0xff7b;
      *(undefined2 *)(iVar11 + 0x1c) = 1;
      uVar6 = 0x84;
      *(ushort *)(iVar11 + 0x1e) = (ushort)bVar1;
      iVar7 = *(int *)(uVar3 + 0xc);
    }
    iStack_c4 = iVar11;
    iStack_bc = param_1;
    iStack_b8 = iVar9;
    pcStack_b4 = pcVar10;
    iStack_ac = iVar12;
    iStack_a8 = iVar14;
    uStack_a4 = uVar16;
    uStack_a0 = uVar18;
    uStack_9c = uVar19;
    if (*(int *)(uVar3 + 0x1c) - iVar7 < 0x141) {
      iVar9 = *(int *)(uVar3 + 100) * 2;
      if (1000000 < *(int *)(uVar3 + 100)) {
LAB_0c61290a:
        uVar18 = 0xc612913;
        uVar20 = FUN_0c61230c(uVar3,5);
        uVar22 = (uint)((ulonglong)uVar20 >> 0x20);
        uVar4 = -(int)uVar20 | uVar22;
        iVar2 = FUN_0c61e830(uVar4,&stack0x00000018,0x17);
        if ((*(byte *)(iVar2 + 8) & 0xf) != 0) {
          puVar8 = *(undefined8 **)(uVar4 + 0xc);
          if (&stack0x00000018 < puVar8) {
            do {
              *puVar8 = puVar8[-2];
              *(undefined1 *)(puVar8 + 1) = *(undefined1 *)(puVar8 + -1);
              puVar8 = puVar8 + -2;
            } while (&stack0x00000018 < puVar8);
            puVar8 = *(undefined8 **)(uVar4 + 0xc);
          }
          *(undefined8 **)(uVar4 + 0xc) = puVar8 + 2;
          return;
        }
        FUN_0c612048(uVar4,&stack0x00000018,0x2cb4fc10,0,uVar3,puVar21,uVar22,uVar18);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      if (999999 < iVar9) {
        iVar9 = 1000000;
      }
      iVar12 = (iVar7 - *(int *)(uVar3 + 0x20) >> 4) + 0x19;
      if (iVar12 < iVar9) {
        iVar12 = iVar9;
      }
      if (1000000 < iVar12) {
        FUN_0c6124b0(uVar3,0xf4308,1);
        FUN_0c611ff0(uVar3,0x2cb3a954);
        goto LAB_0c61290a;
      }
      FUN_0c6124b0(uVar3,iVar12,1);
      iVar7 = *(int *)(uVar3 + 0xc);
    }
    if (*(uint *)(iVar11 + 4) < iVar7 + 0x140U) {
      *(uint *)(iVar11 + 4) = iVar7 + 0x140U;
    }
    *(undefined1 *)(uVar3 + 7) = 0;
    *(ushort *)(iVar11 + 0x22) = uVar6 | *(ushort *)(iVar11 + 0x22);
    (*pcVar13)(uVar3,auStack_12c);
    *(undefined1 *)(uVar3 + 7) = 1;
    *(int *)(iVar11 + 4) = *(int *)(uVar3 + 0x20) + (iVar2 - iVar5);
    *(int *)(uVar3 + 0xc) = *(int *)(uVar3 + 0x20) + iVar15;
    *(ushort *)(iVar11 + 0x22) = uVar17 & *(ushort *)(iVar11 + 0x22);
  }
  return;
}


