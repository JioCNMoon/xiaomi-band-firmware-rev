// FUN_0ca464ac @ 0xca464ac  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca464ac(undefined4 param_1,uint param_2,int param_3,undefined *param_4)

{
  byte bVar1;
  char cVar2;
  undefined2 uVar3;
  short sVar4;
  ushort uVar5;
  undefined *puVar6;
  uint uVar7;
  uint uVar8;
  undefined1 *puVar9;
  uint unaff_r4;
  int iVar10;
  undefined1 *unaff_r5;
  undefined1 *puVar11;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined1 *puVar12;
  undefined4 in_lr;
  char in_NG;
  bool bVar13;
  undefined1 in_ZR;
  char in_OV;
  bool bVar14;
  bool bVar15;
  undefined *in_stack_00000140;
  int in_stack_000001c0;
  undefined2 uStack000001d4;
  undefined *in_stack_00000200;
  undefined *in_stack_00000270;
  undefined2 in_stack_00000280;
  undefined1 *in_stack_00000370;
  undefined *in_stack_000003e0;
  
code_r0x0ca464ac:
  bVar1 = *(byte *)((int)unaff_r6 + 0x1e);
  *(ushort *)(bVar1 + 0x20) = (ushort)(byte)unaff_r5[param_2];
  uVar3 = (undefined2)unaff_r7;
  *(undefined2 *)(param_3 + 4) = uVar3;
  uVar7 = (uint)*(byte *)((uint)bVar1 + param_3);
  puVar11 = unaff_r5;
  if (!(bool)in_ZR && in_NG == in_OV) goto LAB_0ca46454;
  *(short *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = (short)param_4;
  *(undefined2 *)(param_3 + 4) = uVar3;
  unaff_r4 = (uint)(byte)param_4[unaff_r7];
  if ((bool)in_ZR || in_NG != in_OV) {
    bVar1 = *(byte *)(unaff_r7 + 0x1f);
    *(ushort *)(uint)*(byte *)((int)unaff_r6 + 0x1e) =
         (ushort)*(byte *)((int)unaff_r6 + (uint)bVar1);
    *(undefined2 *)(param_3 + 4) = uVar3;
    unaff_r4 = (uint)*(byte *)((int)unaff_r6 + (uint)bVar1);
    puVar11 = (undefined1 *)((int)unaff_r5 * 0x400);
    in_NG = (int)puVar11 < 0;
    in_ZR = puVar11 == (undefined1 *)0x0;
    *(undefined2 *)(param_3 + 4) = uVar3;
    uVar7 = (uint)*(short *)(param_4 + unaff_r4);
    if ((bool)in_ZR || in_NG != in_OV) {
      unaff_r4 = (uint)*(short *)((int)unaff_r6 + (int)param_4);
      if (!(bool)in_ZR && in_NG == in_OV) goto LAB_0ca4646c;
      *(short *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = (short)param_4;
      *(undefined2 *)(param_3 + 4) = uVar3;
      uVar7 = (uint)*(short *)(unaff_r6 + (int)unaff_r5 * 0x100);
      *(short *)(uint)*(byte *)((int)unaff_r6 + 0x1e) = *(short *)(unaff_r6 + (int)unaff_r5 * 0x100)
      ;
      *(undefined2 *)(param_3 + 4) = uVar3;
      unaff_r4 = (uint)*(short *)(puVar11 + unaff_r7);
      if (!(bool)in_ZR && in_NG == in_OV) goto LAB_0ca4646c;
      unaff_r4 = (uint)*(byte *)(unaff_r7 + 0x1f);
      *(uint *)(uVar7 + 8) = uVar7;
      unaff_r7 = (int)unaff_r5 << 0x14;
      *(undefined2 *)(param_3 + 4) = 0;
      *(uint *)(param_4 + 0x18) = uVar7;
      puVar11 = (undefined1 *)((int)unaff_r5 << 0xc);
      in_NG = (int)puVar11 < 0;
      in_ZR = puVar11 == (undefined1 *)0x0;
      *(undefined2 *)(param_3 + 4) = 0;
      *(uint *)(unaff_r4 + 0x70) = uVar7;
      if (!(bool)in_ZR && in_NG == in_OV) goto LAB_0ca4646c;
      param_4 = (undefined *)((int)unaff_r5 << 0xe);
      *(undefined2 *)(param_3 + 4) = 0;
      uVar7 = *(uint *)(param_3 + 0x10);
      uVar3 = (undefined2)uVar7;
      *(undefined2 *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = uVar3;
      *(undefined2 *)(param_3 + 4) = 0;
      unaff_r7 = (int)puVar11 >> 0x1a;
      in_NG = unaff_r7 < 0;
      in_ZR = unaff_r7 == 0;
      uVar5 = (ushort)((uint)puVar11 >> 0x10);
      sVar4 = (short)uVar5 >> 10;
      *(short *)(param_3 + 4) = sVar4;
      *(undefined2 *)(uint)*(byte *)((int)unaff_r6 + 0x1e) = uVar3;
      *(short *)(param_3 + 4) = sVar4;
      unaff_r4 = *(uint *)(param_3 + 0x58);
      if ((bool)in_ZR || in_NG != in_OV) goto code_r0x0ca46542;
    }
  }
  do {
    *(uint *)(puVar11 + unaff_r4) = unaff_r4;
    if (!(bool)in_ZR && in_NG == in_OV) goto LAB_0ca46434;
    while( true ) {
      *(uint *)(puVar11 + (int)unaff_r6) = uVar7;
      uVar8 = (uint)*(byte *)((int)unaff_r6 + 0x1e);
      if (!(bool)in_ZR && in_NG == in_OV) break;
      unaff_r4 = (uint)*(byte *)(unaff_r7 + 0x1f);
LAB_0ca4646c:
      *(char *)(uVar7 + param_3) = (char)unaff_r4;
      if (!(bool)in_ZR && in_NG == in_OV) goto LAB_0ca46454;
      puVar11[param_3] = *(undefined1 *)(unaff_r7 + 0x1f);
      if ((bool)in_ZR || in_NG != in_OV) {
        bVar1 = *(byte *)(unaff_r7 + 0x1f);
        *(byte *)((int)param_4 * 2) = bVar1;
        *(short *)(uint)*(byte *)((int)unaff_r6 + 0x1e) = (short)uVar7;
        uVar3 = (undefined2)unaff_r7;
        *(undefined2 *)(param_3 + 4) = uVar3;
        param_4[bVar1] = (char)uVar7;
        puVar11 = (undefined1 *)((int)puVar11 << 0x12);
        in_NG = (int)puVar11 < 0;
        in_ZR = puVar11 == (undefined1 *)0x0;
        *(undefined2 *)(param_3 + 4) = uVar3;
        if ((bool)in_ZR || in_NG != in_OV) {
          cVar2 = *(char *)(unaff_r7 + uVar7);
          *(short *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = (short)param_4;
          *(undefined2 *)(param_3 + 4) = uVar3;
          cVar2 = param_4[cVar2];
          *(short *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = (short)cVar2;
          *(undefined2 *)(param_3 + 4) = uVar3;
          unaff_r4 = (uint)(char)param_4[cVar2];
          param_2 = (uint)*(byte *)((int)unaff_r6 + 0x1e);
          unaff_r5 = (undefined1 *)((uint)puVar11 >> 10);
          in_ZR = unaff_r5 == (undefined1 *)0x0;
          in_NG = '\0';
          *(undefined2 *)(param_3 + 4) = uVar3;
          goto code_r0x0ca464ac;
        }
      }
    }
    while( true ) {
      *(uint *)(uVar8 * 2) = uVar7;
      if (!(bool)in_ZR && in_NG == in_OV) goto LAB_0ca4641c;
      *(uint *)((int)unaff_r6 + (int)param_4) = uVar7;
      if ((bool)in_ZR || in_NG != in_OV) break;
      while( true ) {
        unaff_r6 = (undefined4 *)((uint)puVar11 >> 0x1e);
        in_ZR = unaff_r6 == (undefined4 *)0x0;
        in_NG = '\0';
        *(short *)(param_3 + 4) = (short)unaff_r7;
LAB_0ca46434:
        *(uint *)(param_3 + uVar7) = uVar7;
        if ((bool)in_ZR || in_NG != in_OV) break;
        *(short *)(uint)*(byte *)((int)unaff_r6 + 0x1e) = (short)uVar7;
        *(short *)(param_3 + 4) = (short)unaff_r7;
LAB_0ca4641c:
        param_4 = (undefined *)((uint)puVar11 >> 2);
        *(short *)(param_3 + 4) = (short)unaff_r7;
        puVar11 = (undefined1 *)0x7ffcdb74;
        *(short *)(uint)*(byte *)((int)unaff_r6 + 0x1e) = (short)uVar7;
        *(short *)(param_3 + 4) = (short)unaff_r7;
      }
      *(uint *)((int)unaff_r6 + uVar7) = (uint)*(byte *)(unaff_r7 + 0x1f);
      uVar8 = (uint)*(byte *)((int)unaff_r6 + 0x1e);
      *(short *)(uVar8 + 0x20) = (short)uVar7;
      *(short *)(param_3 + 4) = (short)unaff_r7;
    }
    unaff_r4 = (uint)*(byte *)(unaff_r7 + 0x1f);
LAB_0ca46454:
    *(uint *)(param_3 + unaff_r4) = unaff_r4;
    *(short *)(uint)*(byte *)((int)unaff_r6 + 0x1e) = (short)uVar7;
    *(short *)(param_3 + 4) = (short)unaff_r7;
  } while( true );
code_r0x0ca46542:
  *(undefined2 *)(param_3 + 4) = 0;
  iVar10 = *(int *)((int)unaff_r5 * 0x40000000 + 0x7c);
  bVar15 = SBORROW4(param_3,0xaf);
  puVar9 = (undefined1 *)(param_3 - 0xaf);
  *(undefined2 *)(param_3 + -0xab) = 0;
  *(undefined2 *)(iVar10 + 0x28) = uVar3;
  *(undefined2 *)(param_3 + -0xab) = 0;
  uVar5 = uVar5 >> 6;
  *(ushort *)(unaff_r6 + 0xd) = uVar5;
  *(undefined2 *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = uVar3;
  *(undefined2 *)(param_3 + -0xab) = 0;
  *(ushort *)((int)unaff_r5 * 0x40000000 + 0x34) = uVar5;
  *(short *)(param_3 + -0xab) = (short)((int)unaff_r5 << 0xe);
  uVar5 = *(ushort *)(uVar7 + 0x1a);
  *(undefined2 *)(param_3 + -0xab) = 0;
  *(short *)(param_3 + -0xab) = (short)((int)puVar11 >> 10);
  puVar12 = (undefined1 *)((uint)puVar11 >> 2);
  bVar14 = puVar12 == (undefined1 *)0x0;
  bVar13 = false;
  uVar3 = SUB42(puVar12,0);
  *(undefined2 *)(param_3 + -0xab) = uVar3;
  puVar6 = in_stack_00000140;
  if (bVar14 || bVar15) {
    if (bVar14 || bVar15) {
      if (!bVar14 && !bVar15) goto LAB_0ca4664c;
      if (!bVar14 && !bVar15) goto LAB_0ca4665c;
      *(short *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = (short)param_4;
      *(undefined2 *)(in_stack_000001c0 + 4) = uVar3;
      puVar9 = (undefined1 *)(uint)uVar5;
      if (!bVar14 && !bVar15) goto LAB_0ca46664;
      uVar7 = (uint)(byte)puVar12[0x1f];
      if (!bVar14 && !bVar15) goto LAB_0ca46674;
      *(undefined2 *)(in_stack_00000370 + 4) = uVar3;
      puVar11 = (undefined1 *)((int)unaff_r5 << 0x1e);
      *(undefined2 *)(in_stack_00000370 + 4) = uVar3;
      *(short *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = (short)in_stack_00000270;
      *(undefined2 *)(in_stack_00000370 + 4) = in_stack_00000280;
      *(undefined2 *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = 0x66b8;
      *(undefined2 *)(in_stack_00000370 + 4) = in_stack_00000280;
      in_stack_000003e0 = &UNK_0ca46730;
      puVar9 = in_stack_00000370;
      param_4 = in_stack_00000270;
      if (puVar11 != (undefined1 *)0x0 && (int)puVar11 < 0 == bVar15) goto LAB_0ca46664;
      *(undefined2 *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = 0x67c8;
      *(undefined2 *)(in_stack_00000370 + 4) = in_stack_00000280;
      puVar11 = (undefined1 *)0x0;
      *(undefined2 *)(in_stack_00000370 + 4) = in_stack_00000280;
      *(undefined2 *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = 0x6800;
      *(undefined2 *)(in_stack_00000370 + 4) = in_stack_00000280;
      *(undefined2 *)(in_stack_00000370 + 4) = in_stack_00000280;
      unaff_r6 = (undefined4 *)0xca466a0;
      puVar12 = (undefined1 *)0x0;
      *(undefined2 *)(in_stack_00000370 + 4) = 0;
      puVar9 = &stack0x000001d0;
      bVar14 = true;
      uRam000000d1 = SUB42(&stack0x00000360,0);
      uStack000001d4 = 0;
      puVar6 = &stack0x00000360;
      goto LAB_0ca4662c;
    }
  }
  else {
LAB_0ca4662c:
    in_stack_000003e0 = puVar6;
    param_4 = &stack0x00000120;
    if (!bVar14 && !bVar15) goto LAB_0ca4665c;
    *(short *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = (short)&stack0x00000220;
    *(short *)(puVar9 + 4) = (short)puVar12;
    in_stack_00000200 = in_stack_000003e0;
  }
  param_4 = &stack0x00000370;
  bVar13 = (int)puVar11 << 10 < 0;
  bVar14 = (int)puVar11 << 10 == 0;
  *(short *)(puVar9 + 4) = (short)puVar12;
  *(short *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = (short)in_stack_00000200;
  *(short *)(puVar9 + 4) = (short)puVar12;
  in_stack_00000270 = in_stack_00000200;
LAB_0ca4664c:
  in_stack_000003e0 = in_stack_00000270;
  puVar11 = &stack0x00000380;
LAB_0ca46654:
  unaff_r6 = (undefined4 *)((int)register0x00000054 + 0x70);
  if (!bVar14 && bVar13 == bVar15) goto LAB_0ca46664;
LAB_0ca4665c:
  unaff_r6 = (undefined4 *)((int)register0x00000054 + 0x230);
  *(short *)(puVar9 + 4) = (short)puVar12;
LAB_0ca46664:
  puVar12 = (undefined1 *)((int)register0x00000054 + 0x90);
  *(short *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = (short)param_4;
  *(short *)(puVar9 + 4) = (short)puVar12;
  in_stack_00000370 = puVar9;
LAB_0ca4666c:
  uVar7 = 0;
  *(short *)(in_stack_00000370 + 4) = (short)puVar12;
LAB_0ca46674:
  puVar9 = in_stack_00000370;
  if (in_stack_000003e0 == (undefined *)0x0) goto LAB_0ca46688;
  if (!bVar15) goto code_r0x0ca4667a;
  goto LAB_0ca4665c;
code_r0x0ca4667a:
  in_stack_000003e0 = (undefined *)(int)(short)unaff_r6;
  if (!bVar15) {
    uVar7 = (uint)(byte)puVar12[0x1f];
    in_stack_000003e0 = (undefined *)((uint)unaff_r6 & 0xff);
LAB_0ca46688:
    uVar3 = SUB42(puVar12,0);
    *(undefined2 *)(in_stack_00000370 + 4) = uVar3;
    *(undefined4 **)((int)register0x00000054 + -4) = unaff_r6;
    *(short *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = (short)in_stack_000003e0;
    *(undefined2 *)(in_stack_00000370 + 4) = uVar3;
    *(undefined4 **)((int)register0x00000054 + -8) = unaff_r6;
    *(uint *)((int)register0x00000054 + -0xc) = uVar7;
    *(undefined1 **)((int)register0x00000054 + -0x10) = in_stack_00000370;
    *(undefined2 *)(in_stack_00000370 + 4) = uVar3;
    *(undefined1 **)((int)register0x00000054 + -0x14) = puVar12;
    *(undefined4 **)((int)register0x00000054 + -0x18) = unaff_r6;
    *(int *)((int)register0x00000054 + -0x1c) = (int)puVar11 << 0xc;
    *(short *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = (short)in_stack_000003e0;
    *(undefined2 *)(in_stack_00000370 + 4) = uVar3;
    *(undefined1 **)((int)register0x00000054 + -0x20) = puVar12;
    *(undefined4 **)((int)register0x00000054 + -0x24) = unaff_r6;
    *(int *)((int)register0x00000054 + -0x28) = (int)puVar11 << 0xc;
    *(undefined1 **)((int)register0x00000054 + -0x2c) = in_stack_00000370;
    param_4 = (undefined *)((int)puVar11 << 0xc);
    bVar13 = (int)param_4 < 0;
    bVar14 = param_4 == (undefined *)0x0;
    *(undefined2 *)(in_stack_00000370 + 4) = uVar3;
    *(undefined4 *)((int)register0x00000054 + -0x30) = in_lr;
    *(undefined1 **)((int)register0x00000054 + -0x34) = puVar12;
    *(undefined4 **)((int)register0x00000054 + -0x38) = unaff_r6;
    *(undefined1 **)((int)register0x00000054 + -0x3c) = (undefined1 *)((int)puVar11 << 10);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x40);
    *(undefined **)register0x00000054 = param_4;
    puVar11 = (undefined1 *)((int)puVar11 << 10);
    if (bVar13 == bVar15) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    goto LAB_0ca46654;
  }
  goto LAB_0ca4666c;
}


