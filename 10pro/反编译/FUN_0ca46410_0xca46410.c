// FUN_0ca46410 @ 0xca46410  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca46410(uint param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  short sVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  uint uVar10;
  undefined1 *puVar11;
  undefined1 *unaff_r5;
  undefined1 *puVar12;
  uint *unaff_r6;
  int unaff_r7;
  undefined1 *puVar13;
  undefined4 in_lr;
  bool bVar14;
  char in_OV;
  bool bVar15;
  bool bVar16;
  undefined1 *in_stack_00000140;
  int in_stack_000001c0;
  undefined2 uStack000001d4;
  undefined1 *in_stack_00000200;
  undefined1 *in_stack_00000270;
  undefined2 in_stack_00000280;
  undefined1 *in_stack_00000370;
  undefined1 *in_stack_000003e0;
  
  *(short *)(param_3 + 4) = (short)unaff_r7;
  do {
    *(short *)(uint)*(byte *)((int)unaff_r6 + 0x1e) = (short)param_1;
    *(short *)(param_3 + 4) = (short)unaff_r7;
LAB_0ca4641c:
    puVar11 = (undefined1 *)((uint)unaff_r5 >> 2);
    *(short *)(param_3 + 4) = (short)unaff_r7;
    unaff_r5 = (undefined1 *)0x7ffcdb74;
    *(short *)(uint)*(byte *)((int)unaff_r6 + 0x1e) = (short)param_1;
    *(short *)(param_3 + 4) = (short)unaff_r7;
LAB_0ca4642c:
    unaff_r6 = (uint *)((uint)unaff_r5 >> 0x1e);
    bVar16 = unaff_r6 == (uint *)0x0;
    bVar14 = false;
    *(short *)(param_3 + 4) = (short)unaff_r7;
    while (*(uint *)(param_3 + param_1) = param_1, bVar16 || bVar14 != (bool)in_OV) {
      *(uint *)((int)unaff_r6 + param_1) = (uint)*(byte *)(unaff_r7 + 0x1f);
      uVar10 = (uint)*(byte *)((int)unaff_r6 + 0x1e);
      *(short *)(uVar10 + 0x20) = (short)param_1;
      *(short *)(param_3 + 4) = (short)unaff_r7;
LAB_0ca46444:
      *(uint *)(uVar10 * 2) = param_1;
      if (!bVar16 && bVar14 == (bool)in_OV) goto LAB_0ca4641c;
      *(uint *)((int)unaff_r6 + (int)puVar11) = param_1;
      if (!bVar16 && bVar14 == (bool)in_OV) goto LAB_0ca4642c;
      uVar10 = (uint)*(byte *)(unaff_r7 + 0x1f);
      puVar12 = unaff_r5;
LAB_0ca46454:
      *(uint *)(param_3 + uVar10) = uVar10;
      *(short *)(uint)*(byte *)((int)unaff_r6 + 0x1e) = (short)param_1;
      *(short *)(param_3 + 4) = (short)unaff_r7;
      unaff_r5 = puVar12;
LAB_0ca4645c:
      *(uint *)(unaff_r5 + uVar10) = uVar10;
      if (bVar16 || bVar14 != (bool)in_OV) {
        do {
          *(uint *)(unaff_r5 + (int)unaff_r6) = param_1;
          uVar10 = (uint)*(byte *)((int)unaff_r6 + 0x1e);
          if (!bVar16 && bVar14 == (bool)in_OV) goto LAB_0ca46444;
          uVar10 = (uint)*(byte *)(unaff_r7 + 0x1f);
          while( true ) {
            *(char *)(param_1 + param_3) = (char)uVar10;
            puVar12 = unaff_r5;
            if (!bVar16 && bVar14 == (bool)in_OV) goto LAB_0ca46454;
            unaff_r5[param_3] = *(undefined1 *)(unaff_r7 + 0x1f);
            if (!bVar16 && bVar14 == (bool)in_OV) break;
            bVar1 = *(byte *)(unaff_r7 + 0x1f);
            *(byte *)((int)puVar11 * 2) = bVar1;
            *(short *)(uint)*(byte *)((int)unaff_r6 + 0x1e) = (short)param_1;
            uVar4 = (undefined2)unaff_r7;
            *(undefined2 *)(param_3 + 4) = uVar4;
            puVar11[bVar1] = (char)param_1;
            unaff_r5 = (undefined1 *)((int)unaff_r5 << 0x12);
            bVar14 = (int)unaff_r5 < 0;
            bVar16 = unaff_r5 == (undefined1 *)0x0;
            *(undefined2 *)(param_3 + 4) = uVar4;
            if (!bVar16 && bVar14 == (bool)in_OV) break;
            cVar3 = *(char *)(unaff_r7 + param_1);
            uVar5 = SUB42(puVar11,0);
            *(undefined2 *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = uVar5;
            *(undefined2 *)(param_3 + 4) = uVar4;
            cVar3 = puVar11[cVar3];
            *(short *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = (short)cVar3;
            *(undefined2 *)(param_3 + 4) = uVar4;
            uVar10 = (uint)(char)puVar11[cVar3];
            bVar1 = *(byte *)((int)unaff_r6 + 0x1e);
            puVar12 = (undefined1 *)((uint)unaff_r5 >> 10);
            bVar14 = false;
            bVar16 = puVar12 == (undefined1 *)0x0;
            *(undefined2 *)(param_3 + 4) = uVar4;
            bVar2 = *(byte *)((int)unaff_r6 + 0x1e);
            *(ushort *)(bVar2 + 0x20) = (ushort)(byte)puVar12[bVar1];
            *(undefined2 *)(param_3 + 4) = uVar4;
            param_1 = (uint)*(byte *)((uint)bVar2 + param_3);
            if (!bVar16 && in_OV == '\0') goto LAB_0ca46454;
            *(undefined2 *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = uVar5;
            *(undefined2 *)(param_3 + 4) = uVar4;
            uVar10 = (uint)(byte)puVar11[unaff_r7];
            unaff_r5 = puVar12;
            if (!bVar16 && in_OV == '\0') goto LAB_0ca4645c;
            bVar1 = *(byte *)(unaff_r7 + 0x1f);
            *(ushort *)(uint)*(byte *)((int)unaff_r6 + 0x1e) =
                 (ushort)*(byte *)((int)unaff_r6 + (uint)bVar1);
            *(undefined2 *)(param_3 + 4) = uVar4;
            uVar10 = (uint)*(byte *)((int)unaff_r6 + (uint)bVar1);
            unaff_r5 = (undefined1 *)((int)puVar12 * 0x400);
            bVar14 = (int)unaff_r5 < 0;
            bVar16 = puVar12 == (undefined1 *)0x0;
            *(undefined2 *)(param_3 + 4) = uVar4;
            param_1 = (uint)*(short *)(puVar11 + uVar10);
            if (!bVar16 && bVar14 == (bool)in_OV) goto LAB_0ca4645c;
            uVar10 = (uint)*(short *)((int)unaff_r6 + (int)puVar11);
            if (bVar16 || bVar14 != (bool)in_OV) {
              *(undefined2 *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = uVar5;
              *(undefined2 *)(param_3 + 4) = uVar4;
              param_1 = (uint)(short)unaff_r6[(int)puVar12 * 0x100];
              *(short *)(uint)*(byte *)((int)unaff_r6 + 0x1e) =
                   (short)unaff_r6[(int)puVar12 * 0x100];
              *(undefined2 *)(param_3 + 4) = uVar4;
              uVar10 = (uint)*(short *)(unaff_r5 + unaff_r7);
              if (bVar16 || bVar14 != (bool)in_OV) {
                uVar10 = (uint)*(byte *)(unaff_r7 + 0x1f);
                *(uint *)(param_1 + 8) = param_1;
                unaff_r7 = (int)puVar12 << 0x14;
                *(undefined2 *)(param_3 + 4) = 0;
                *(uint *)(puVar11 + 0x18) = param_1;
                unaff_r5 = (undefined1 *)((int)puVar12 << 0xc);
                bVar14 = (int)unaff_r5 < 0;
                bVar16 = unaff_r5 == (undefined1 *)0x0;
                *(undefined2 *)(param_3 + 4) = 0;
                *(uint *)(uVar10 + 0x70) = param_1;
                if (bVar16 || bVar14 != (bool)in_OV) {
                  puVar11 = (undefined1 *)((int)puVar12 << 0xe);
                  *(undefined2 *)(param_3 + 4) = 0;
                  param_1 = *(uint *)(param_3 + 0x10);
                  uVar4 = (undefined2)param_1;
                  *(undefined2 *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = uVar4;
                  *(undefined2 *)(param_3 + 4) = 0;
                  unaff_r7 = (int)unaff_r5 >> 0x1a;
                  bVar14 = unaff_r7 < 0;
                  bVar16 = unaff_r7 == 0;
                  uRam00000034 = (ushort)((uint)unaff_r5 >> 0x10);
                  sVar6 = (short)uRam00000034 >> 10;
                  *(short *)(param_3 + 4) = sVar6;
                  *(undefined2 *)(uint)*(byte *)((int)unaff_r6 + 0x1e) = uVar4;
                  *(short *)(param_3 + 4) = sVar6;
                  uVar10 = *(uint *)(param_3 + 0x58);
                  if (!bVar16 && bVar14 == (bool)in_OV) goto LAB_0ca4645c;
                  *(undefined2 *)(param_3 + 4) = 0;
                  iVar7 = iRam0000007c;
                  bVar16 = SBORROW4(param_3,0xaf);
                  puVar12 = (undefined1 *)(param_3 - 0xaf);
                  *(undefined2 *)(param_3 + -0xab) = 0;
                  *(undefined2 *)(iVar7 + 0x28) = uVar4;
                  *(undefined2 *)(param_3 + -0xab) = 0;
                  uRam00000034 = uRam00000034 >> 6;
                  *(ushort *)(unaff_r6 + 0xd) = uRam00000034;
                  *(undefined2 *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = uVar4;
                  *(undefined2 *)(param_3 + -0xab) = 0;
                  *(undefined2 *)(param_3 + -0xab) = 0;
                  puVar9 = (undefined1 *)(uint)*(ushort *)(param_1 + 0x1a);
                  *(undefined2 *)(param_3 + -0xab) = 0;
                  *(short *)(param_3 + -0xab) = (short)((int)unaff_r5 >> 10);
                  puVar13 = (undefined1 *)((uint)unaff_r5 >> 2);
                  bVar14 = puVar13 == (undefined1 *)0x0;
                  *(undefined2 *)(param_3 + -0xab) = 0;
                  puVar8 = in_stack_00000140;
                  if (bVar14 || bVar16) {
                    if (!bVar14 && !bVar16) goto LAB_0ca4663c;
                    if (bVar14 || bVar16) {
                      if (!bVar14 && !bVar16) goto LAB_0ca4665c;
                      *(undefined2 *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = 0;
                      *(undefined2 *)(in_stack_000001c0 + 4) = 0;
                      if (!bVar14 && !bVar16) goto LAB_0ca46664;
                      uVar10 = (uint)(byte)puVar13[0x1f];
                      if (!bVar14 && !bVar16) goto LAB_0ca46674;
                      *(undefined2 *)(in_stack_00000370 + 4) = 0;
                      *(undefined2 *)(in_stack_00000370 + 4) = 0;
                      *(short *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = (short)in_stack_00000270;
                      *(undefined2 *)(in_stack_00000370 + 4) = in_stack_00000280;
                      *(undefined2 *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = 0x66b8;
                      *(undefined2 *)(in_stack_00000370 + 4) = in_stack_00000280;
                      *(undefined2 *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = 0x67c8;
                      *(undefined2 *)(in_stack_00000370 + 4) = in_stack_00000280;
                      *(undefined2 *)(in_stack_00000370 + 4) = in_stack_00000280;
                      *(undefined2 *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = 0x6800;
                      *(undefined2 *)(in_stack_00000370 + 4) = in_stack_00000280;
                      *(undefined2 *)(in_stack_00000370 + 4) = in_stack_00000280;
                      unaff_r6 = (uint *)0xca466a0;
                      *(undefined2 *)(in_stack_00000370 + 4) = 0;
                      puVar12 = &stack0x000001d0;
                      bVar14 = true;
                      uRam000000d1 = SUB42(&stack0x00000360,0);
                      uStack000001d4 = 0;
                      puVar8 = &stack0x00000360;
                      goto LAB_0ca4662c;
                    }
                  }
                  else {
LAB_0ca4662c:
                    in_stack_000003e0 = puVar8;
                    puVar13 = (undefined1 *)0x0;
                    unaff_r5 = (undefined1 *)0x0;
                    puVar11 = &stack0x00000120;
                    if (!bVar14 && !bVar16) goto LAB_0ca4665c;
                    *(short *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = (short)&stack0x00000220;
                    *(undefined2 *)(puVar12 + 4) = 0;
                    in_stack_00000200 = in_stack_000003e0;
LAB_0ca4663c:
                    puVar11 = &stack0x00000370;
                    bVar14 = true;
                    *(undefined2 *)(puVar12 + 4) = 0;
                    *(short *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = (short)in_stack_00000200;
                    *(undefined2 *)(puVar12 + 4) = 0;
                    in_stack_00000270 = in_stack_00000200;
                  }
                  puVar9 = puVar12;
                  in_stack_000003e0 = in_stack_00000270;
                  puVar13 = (undefined1 *)0x0;
                  bVar15 = false;
                  unaff_r5 = &stack0x00000380;
                  goto LAB_0ca46654;
                }
              }
            }
          }
        } while( true );
      }
    }
  } while( true );
LAB_0ca46654:
  unaff_r6 = (uint *)((int)register0x00000054 + 0x70);
  puVar12 = puVar9;
  if (!bVar14 && bVar15 == bVar16) goto LAB_0ca46664;
LAB_0ca4665c:
  puVar9 = puVar12;
  unaff_r6 = (uint *)((int)register0x00000054 + 0x230);
  *(short *)(puVar9 + 4) = (short)puVar13;
LAB_0ca46664:
  puVar13 = (undefined1 *)((int)register0x00000054 + 0x90);
  *(short *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = (short)puVar11;
  *(short *)(puVar9 + 4) = (short)puVar13;
  in_stack_00000370 = puVar9;
LAB_0ca4666c:
  uVar10 = 0;
  *(short *)(in_stack_00000370 + 4) = (short)puVar13;
LAB_0ca46674:
  if (in_stack_000003e0 == (undefined1 *)0x0) goto LAB_0ca46688;
  puVar12 = in_stack_00000370;
  if (!bVar16) goto code_r0x0ca4667a;
  goto LAB_0ca4665c;
code_r0x0ca4667a:
  in_stack_000003e0 = (undefined1 *)(int)(short)unaff_r6;
  if (!bVar16) {
    uVar10 = (uint)(byte)puVar13[0x1f];
    in_stack_000003e0 = (undefined1 *)((uint)unaff_r6 & 0xff);
LAB_0ca46688:
    uVar4 = SUB42(puVar13,0);
    *(undefined2 *)(in_stack_00000370 + 4) = uVar4;
    *(uint **)((int)register0x00000054 + -4) = unaff_r6;
    *(short *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = (short)in_stack_000003e0;
    *(undefined2 *)(in_stack_00000370 + 4) = uVar4;
    *(uint **)((int)register0x00000054 + -8) = unaff_r6;
    *(uint *)((int)register0x00000054 + -0xc) = uVar10;
    *(undefined1 **)((int)register0x00000054 + -0x10) = in_stack_00000370;
    *(undefined2 *)(in_stack_00000370 + 4) = uVar4;
    *(undefined1 **)((int)register0x00000054 + -0x14) = puVar13;
    *(uint **)((int)register0x00000054 + -0x18) = unaff_r6;
    *(int *)((int)register0x00000054 + -0x1c) = (int)unaff_r5 << 0xc;
    *(short *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = (short)in_stack_000003e0;
    *(undefined2 *)(in_stack_00000370 + 4) = uVar4;
    *(undefined1 **)((int)register0x00000054 + -0x20) = puVar13;
    *(uint **)((int)register0x00000054 + -0x24) = unaff_r6;
    *(int *)((int)register0x00000054 + -0x28) = (int)unaff_r5 << 0xc;
    *(undefined1 **)((int)register0x00000054 + -0x2c) = in_stack_00000370;
    puVar11 = (undefined1 *)((int)unaff_r5 << 0xc);
    bVar15 = (int)puVar11 < 0;
    bVar14 = puVar11 == (undefined1 *)0x0;
    *(undefined2 *)(in_stack_00000370 + 4) = uVar4;
    *(undefined4 *)((int)register0x00000054 + -0x30) = in_lr;
    *(undefined1 **)((int)register0x00000054 + -0x34) = puVar13;
    *(uint **)((int)register0x00000054 + -0x38) = unaff_r6;
    *(undefined1 **)((int)register0x00000054 + -0x3c) = (undefined1 *)((int)unaff_r5 << 10);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x40);
    *(undefined1 **)register0x00000054 = puVar11;
    puVar9 = in_stack_00000370;
    unaff_r5 = (undefined1 *)((int)unaff_r5 << 10);
    if (bVar15 == bVar16) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    goto LAB_0ca46654;
  }
  goto LAB_0ca4666c;
}


