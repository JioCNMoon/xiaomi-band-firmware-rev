// FUN_0ca462d8 @ 0xca462d8  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0ca46282) */
/* WARNING: Removing unreachable block (ram,0x0ca463fa) */

void FUN_0ca462d8(undefined4 param_1,uint param_2,int param_3,uint param_4)

{
  ushort uVar1;
  char cVar2;
  short sVar3;
  undefined2 uVar4;
  uint uVar5;
  byte bVar6;
  uint uVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  uint uVar10;
  uint unaff_r5;
  uint uVar11;
  uint uVar12;
  undefined1 *puVar13;
  uint *unaff_r6;
  uint unaff_r7;
  uint uVar14;
  undefined1 *puVar15;
  undefined4 in_lr;
  char in_NG;
  undefined1 in_ZR;
  char in_OV;
  bool bVar16;
  bool bVar17;
  bool bVar18;
  undefined1 *in_stack_00000140;
  int in_stack_000001c0;
  undefined2 uStack000001d4;
  undefined1 *in_stack_00000200;
  undefined1 *in_stack_00000270;
  undefined2 in_stack_00000280;
  byte in_stack_000002de;
  undefined1 *in_stack_00000370;
  undefined1 *in_stack_000003e0;
  
  do {
    if ((bool)in_ZR || in_NG != in_OV) goto LAB_0ca46254;
    if (param_4 + unaff_r7 == 0 || (int)(param_4 + unaff_r7) < 0 != SCARRY4(param_4,unaff_r7))
    goto LAB_0ca46264;
    sVar3 = (ushort)*(byte *)((int)unaff_r6 + 0x1e) - (short)unaff_r6;
    bVar6 = *(byte *)((int)unaff_r6 + 0x1e);
    *(short *)(bVar6 + 0x20) = sVar3;
    uVar4 = (undefined2)unaff_r7;
    *(undefined2 *)(param_3 + 4) = uVar4;
    if ((int)(uint)bVar6 <= (int)unaff_r6) goto LAB_0ca4626c;
    uVar7 = (uint)*(byte *)((int)unaff_r6 + 0x1e);
    *(short *)(uVar7 + 0x20) = (short)param_4;
    *(undefined2 *)(param_3 + 4) = uVar4;
    if (uVar7 == 0xfffffffd || SCARRY4(uVar7,3)) goto LAB_0ca46274;
    in_OV = SCARRY4(unaff_r7,5);
    if (unaff_r7 == 0xfffffffb || (int)(unaff_r7 + 5) < 0 != (bool)in_OV) {
LAB_0ca46284:
      bVar6 = *(byte *)((int)unaff_r6 + 0x1e);
      if (param_4 >> 0x11 == 0 || (bool)in_OV != false) {
LAB_0ca4625c:
        do {
          param_2 = (uint)*(byte *)((int)unaff_r6 + 0x1e);
          if (bVar6 != 0 && (int)((uint)bVar6 << 0x18) < 0 == (bool)in_OV) {
LAB_0ca46264:
            *(short *)(param_3 + 4) = (short)unaff_r7;
LAB_0ca4626c:
            *(short *)(param_3 + 4) = (short)unaff_r7;
LAB_0ca46274:
            *(short *)(param_3 + 4) = (short)unaff_r7;
            param_2 = (uint)*(byte *)((int)unaff_r6 + 0x1e);
            *(short *)(param_3 + 4) = (short)unaff_r7;
          }
LAB_0ca46254:
          bVar6 = *(byte *)((int)unaff_r6 + 0x1e);
          in_OV = SBORROW4(param_2 << 0xd,0xaf);
          *(short *)(param_3 + 4) = (short)unaff_r7;
        } while( true );
      }
      unaff_r7 = (uint)*(byte *)(unaff_r7 + 0x1f);
LAB_0ca4628c:
      *(ushort *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = (ushort)((uint)unaff_r6 >> 0x12);
      *(undefined2 *)(param_3 + 4) = uVar4;
      uVar7 = unaff_r7;
    }
    else {
      in_OV = SCARRY4(param_4,7);
      uVar7 = param_4 + 7;
      if (uVar7 != 0 && (int)uVar7 < 0 == (bool)in_OV) {
        *(short *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = sVar3;
        *(undefined2 *)(param_3 + 4) = uVar4;
        in_OV = SCARRY4(unaff_r5,2);
        unaff_r5 = unaff_r5 + 2;
        *(undefined2 *)(param_3 + 4) = uVar4;
        *(undefined2 *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = 0x68;
        *(undefined2 *)(param_3 + 4) = uVar4;
        if (!(bool)in_OV) {
          *(undefined2 *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = 0xe4;
          *(undefined2 *)(param_3 + 4) = uVar4;
          *(undefined2 *)(param_3 + 4) = uVar4;
          param_3 = 0xf8;
          *(undefined2 *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = 0xe4;
          if (!(bool)in_OV) {
            uVar11 = unaff_r5 * 0x4000000;
            *(undefined2 *)(uint)*(byte *)((int)unaff_r6 + 0x1e) = 0xe4;
            *(short *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = (short)param_4;
            uVar10 = (uint)bRam000000bf;
            *(undefined2 *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = 0xe4;
            puVar9 = (undefined1 *)0x0;
            uVar14 = uVar11 >> 10;
            bVar18 = SBORROW4((int)unaff_r6,0xd4);
            bVar16 = (int)(unaff_r6 + -0x35) < 0;
            bVar17 = unaff_r6 == (uint *)0xd4;
            uVar7 = 0xe4;
            if ((int)unaff_r6 < 0xd5) goto LAB_0ca4646c;
            *(undefined2 *)(uint)*(byte *)((int)unaff_r6 + 0x1e) = 0xe4;
            *(undefined2 *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = 0;
            *(undefined2 *)(uint)*(byte *)((int)unaff_r6 + 0x1e) = 0x130;
            *(undefined2 *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = 0;
            uVar5 = 0x164;
            uVar14 = uVar11 + 0xf8;
            *(undefined2 *)(uint)*(byte *)((int)unaff_r6 + 0x1e) = 0x164;
            bVar18 = false;
            puVar9 = (undefined1 *)0xffffffbc;
            unaff_r6 = (uint *)0xaf;
            uVar7 = 0;
            bVar17 = true;
            bVar16 = false;
            do {
              *(uint *)((int)unaff_r6 + uVar5) = uVar7;
              uVar7 = (uint)*(byte *)((int)unaff_r6 + 0x1e);
              *(short *)(uVar7 + 0x20) = (short)uVar5;
LAB_0ca46444:
              *(uint *)(uVar7 * 2) = uVar5;
              if (!bVar17 && bVar16 == bVar18) goto LAB_0ca4641c;
              *(uint *)((int)unaff_r6 + (int)puVar9) = uVar5;
              if (!bVar17 && bVar16 == bVar18) goto LAB_0ca4642c;
              uVar10 = (uint)*(byte *)(uVar14 + 0x1f);
              uVar12 = uVar11;
LAB_0ca46454:
              *(uint *)(uVar10 + 0xf8) = uVar10;
              *(short *)(uint)*(byte *)((int)unaff_r6 + 0x1e) = (short)uVar5;
              uVar11 = uVar12;
LAB_0ca4645c:
              *(uint *)(uVar11 + uVar10) = uVar10;
              if (bVar17 || bVar16 != bVar18) {
                do {
                  *(uint *)(uVar11 + (int)unaff_r6) = uVar5;
                  uVar7 = (uint)*(byte *)((int)unaff_r6 + 0x1e);
                  if (!bVar17 && bVar16 == bVar18) goto LAB_0ca46444;
                  uVar10 = (uint)*(byte *)(uVar14 + 0x1f);
                  uVar7 = uVar5;
LAB_0ca4646c:
                  while( true ) {
                    *(char *)(uVar7 + 0xf8) = (char)uVar10;
                    uVar5 = uVar7;
                    uVar12 = uVar11;
                    if (!bVar17 && bVar16 == bVar18) goto LAB_0ca46454;
                    *(undefined1 *)(uVar11 + 0xf8) = *(undefined1 *)(uVar14 + 0x1f);
                    if (!bVar17 && bVar16 == bVar18) break;
                    bVar6 = *(byte *)(uVar14 + 0x1f);
                    *(byte *)((int)puVar9 * 2) = bVar6;
                    *(short *)(uint)*(byte *)((int)unaff_r6 + 0x1e) = (short)uVar7;
                    puVar9[bVar6] = (char)uVar7;
                    uVar11 = uVar11 << 0x12;
                    bVar16 = (int)uVar11 < 0;
                    bVar17 = uVar11 == 0;
                    if (!bVar17 && bVar16 == bVar18) break;
                    cVar2 = *(char *)(uVar14 + uVar7);
                    uVar4 = SUB42(puVar9,0);
                    *(undefined2 *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = uVar4;
                    cVar2 = puVar9[cVar2];
                    *(short *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = (short)cVar2;
                    uVar10 = (uint)(char)puVar9[cVar2];
                    uVar12 = uVar11 >> 10;
                    bVar16 = false;
                    bVar17 = uVar12 == 0;
                    bVar6 = *(byte *)((int)unaff_r6 + 0x1e);
                    *(ushort *)(bVar6 + 0x20) =
                         (ushort)*(byte *)(uVar12 + *(byte *)((int)unaff_r6 + 0x1e));
                    uVar5 = (uint)*(byte *)(bVar6 + 0xf8);
                    if (!bVar17 && bVar18 == false) goto LAB_0ca46454;
                    *(undefined2 *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = uVar4;
                    uVar10 = (uint)(byte)puVar9[uVar14];
                    uVar11 = uVar12;
                    if (!bVar17 && bVar18 == false) goto LAB_0ca4645c;
                    bVar6 = *(byte *)(uVar14 + 0x1f);
                    *(ushort *)(uint)*(byte *)((int)unaff_r6 + 0x1e) =
                         (ushort)*(byte *)((int)unaff_r6 + (uint)bVar6);
                    uVar10 = (uint)*(byte *)((int)unaff_r6 + (uint)bVar6);
                    uVar11 = uVar12 * 0x400;
                    bVar16 = (int)uVar11 < 0;
                    bVar17 = uVar12 == 0;
                    uVar5 = (uint)*(short *)(puVar9 + uVar10);
                    if (!bVar17 && bVar16 == bVar18) goto LAB_0ca4645c;
                    uVar10 = (uint)*(short *)((int)unaff_r6 + (int)puVar9);
                    uVar7 = uVar5;
                    if (bVar17 || bVar16 != bVar18) {
                      *(undefined2 *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = uVar4;
                      uVar7 = (uint)(short)unaff_r6[uVar12 * 0x100];
                      *(short *)(uint)*(byte *)((int)unaff_r6 + 0x1e) =
                           (short)unaff_r6[uVar12 * 0x100];
                      uVar10 = (uint)*(short *)(uVar14 + uVar11);
                      if (bVar17 || bVar16 != bVar18) {
                        uVar10 = (uint)*(byte *)(uVar14 + 0x1f);
                        *(uint *)(uVar7 + 8) = uVar7;
                        uVar14 = uVar12 << 0x14;
                        *(uint *)(puVar9 + 0x18) = uVar7;
                        uVar11 = uVar12 << 0xc;
                        bVar16 = (int)uVar11 < 0;
                        bVar17 = uVar11 == 0;
                        *(uint *)(uVar10 + 0x70) = uVar7;
                        uVar5 = uRam00000108;
                        if (bVar17 || bVar16 != bVar18) {
                          puVar9 = (undefined1 *)(uVar12 << 0xe);
                          uVar4 = (undefined2)uRam00000108;
                          *(undefined2 *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = uVar4;
                          uVar14 = (int)uVar11 >> 0x1a;
                          bVar16 = (int)uVar14 < 0;
                          bVar17 = uVar14 == 0;
                          *(undefined2 *)(uint)*(byte *)((int)unaff_r6 + 0x1e) = uVar4;
                          uVar10 = uRam00000150;
                          if (bVar17 || bVar16 != bVar18) {
                            uRam000000fc = 0;
                            puVar8 = (undefined1 *)0x49;
                            *(undefined2 *)(iRam0000007c + 0x28) = uVar4;
                            uRam00000034 = (ushort)(uVar11 >> 0x16);
                            *(ushort *)(unaff_r6 + 0xd) = uRam00000034;
                            *(undefined2 *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = uVar4;
                            uVar1 = *(ushort *)(uVar5 + 0x1a);
                            bVar16 = uVar11 == 0;
                            uRam0000004d = 0;
                            puVar13 = in_stack_00000140;
                            if (bVar16) {
                              if (bVar16) {
                                if (!bVar16) goto LAB_0ca4664c;
                                puVar15 = (undefined1 *)0x0;
                                puVar13 = (undefined1 *)0x0;
                                if (!bVar16) goto LAB_0ca4665c;
                                *(undefined2 *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = 0;
                                *(undefined2 *)(in_stack_000001c0 + 4) = 0;
                                puVar8 = (undefined1 *)(uint)uVar1;
                                if (!bVar16) goto LAB_0ca46664;
                                uVar7 = (uint)bRam0000001f;
                                puVar9 = puVar13;
                                if (!bVar16) goto LAB_0ca46674;
                                *(undefined2 *)(in_stack_00000370 + 4) = 0;
                                *(undefined2 *)(in_stack_00000370 + 4) = 0;
                                *(short *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) =
                                     (short)in_stack_00000270;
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
                                puVar8 = &stack0x000001d0;
                                bVar16 = true;
                                uRam000000d1 = SUB42(&stack0x00000360,0);
                                uStack000001d4 = 0;
                                puVar13 = &stack0x00000360;
                                goto LAB_0ca4662c;
                              }
                            }
                            else {
LAB_0ca4662c:
                              in_stack_000003e0 = puVar13;
                              puVar15 = (undefined1 *)0x0;
                              puVar13 = (undefined1 *)0x0;
                              puVar9 = &stack0x00000120;
                              if (!bVar16) goto LAB_0ca4665c;
                              *(short *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) =
                                   (short)&stack0x00000220;
                              *(undefined2 *)(puVar8 + 4) = 0;
                              in_stack_00000200 = in_stack_000003e0;
                            }
                            puVar9 = &stack0x00000370;
                            bVar16 = true;
                            *(undefined2 *)(puVar8 + 4) = 0;
                            *(short *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) =
                                 (short)in_stack_00000200;
                            *(undefined2 *)(puVar8 + 4) = 0;
                            in_stack_00000270 = in_stack_00000200;
LAB_0ca4664c:
                            in_stack_000003e0 = in_stack_00000270;
                            puVar15 = (undefined1 *)0x0;
                            bVar17 = false;
                            puVar13 = &stack0x00000380;
                            do {
                              unaff_r6 = (uint *)((int)register0x00000054 + 0x70);
                              if (bVar16 || bVar17) {
LAB_0ca4665c:
                                unaff_r6 = (uint *)((int)register0x00000054 + 0x230);
                                *(short *)(puVar8 + 4) = (short)puVar15;
                              }
LAB_0ca46664:
                              in_stack_00000370 = puVar8;
                              puVar15 = (undefined1 *)((int)register0x00000054 + 0x90);
                              *(short *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = (short)puVar9;
                              *(short *)(in_stack_00000370 + 4) = (short)puVar15;
                              uVar7 = 0;
                              *(short *)(in_stack_00000370 + 4) = (short)puVar15;
                              puVar9 = puVar13;
LAB_0ca46674:
                              if (in_stack_000003e0 != (undefined1 *)0x0) {
                                uVar7 = (uint)(byte)puVar15[0x1f];
                                in_stack_000003e0 = (undefined1 *)((uint)unaff_r6 & 0xff);
                              }
                              puVar13 = (undefined1 *)((int)puVar9 << 10);
                              uVar4 = SUB42(puVar15,0);
                              *(undefined2 *)(in_stack_00000370 + 4) = uVar4;
                              *(uint **)((int)register0x00000054 + -4) = unaff_r6;
                              *(short *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) =
                                   (short)in_stack_000003e0;
                              *(undefined2 *)(in_stack_00000370 + 4) = uVar4;
                              *(uint **)((int)register0x00000054 + -8) = unaff_r6;
                              *(uint *)((int)register0x00000054 + -0xc) = uVar7;
                              *(undefined1 **)((int)register0x00000054 + -0x10) = in_stack_00000370;
                              *(undefined2 *)(in_stack_00000370 + 4) = uVar4;
                              *(undefined1 **)((int)register0x00000054 + -0x14) = puVar15;
                              *(uint **)((int)register0x00000054 + -0x18) = unaff_r6;
                              *(int *)((int)register0x00000054 + -0x1c) = (int)puVar9 << 0xc;
                              *(short *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) =
                                   (short)in_stack_000003e0;
                              *(undefined2 *)(in_stack_00000370 + 4) = uVar4;
                              *(undefined1 **)((int)register0x00000054 + -0x20) = puVar15;
                              *(uint **)((int)register0x00000054 + -0x24) = unaff_r6;
                              *(int *)((int)register0x00000054 + -0x28) = (int)puVar9 << 0xc;
                              *(undefined1 **)((int)register0x00000054 + -0x2c) = in_stack_00000370;
                              puVar9 = (undefined1 *)((int)puVar9 << 0xc);
                              bVar17 = (int)puVar9 < 0;
                              bVar16 = puVar9 == (undefined1 *)0x0;
                              *(undefined2 *)(in_stack_00000370 + 4) = uVar4;
                              *(undefined4 *)((int)register0x00000054 + -0x30) = in_lr;
                              *(undefined1 **)((int)register0x00000054 + -0x34) = puVar15;
                              *(uint **)((int)register0x00000054 + -0x38) = unaff_r6;
                              *(undefined1 **)((int)register0x00000054 + -0x3c) = puVar13;
                              register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x40)
                              ;
                              *(undefined1 **)register0x00000054 = puVar9;
                              puVar8 = in_stack_00000370;
                            } while (bVar17);
                    /* WARNING: Bad instruction - Truncating control flow here */
                            halt_baddata();
                          }
                          goto LAB_0ca4645c;
                        }
                      }
                    }
                  }
                } while( true );
              }
              while (*(uint *)(uVar5 + 0xf8) = uVar5, !bVar17 && bVar16 == bVar18) {
                *(short *)(uint)*(byte *)((int)unaff_r6 + 0x1e) = (short)uVar5;
LAB_0ca4641c:
                puVar9 = (undefined1 *)(uVar11 >> 2);
                uVar11 = 0x7ffcdb74;
                *(short *)(uint)*(byte *)((int)unaff_r6 + 0x1e) = (short)uVar5;
LAB_0ca4642c:
                unaff_r6 = (uint *)(uVar11 >> 0x1e);
                bVar16 = false;
                bVar17 = unaff_r6 == (uint *)0x0;
              }
              uVar7 = (uint)*(byte *)(uVar14 + 0x1f);
            } while( true );
          }
          goto LAB_0ca46284;
        }
        goto LAB_0ca4628c;
      }
    }
    *(short *)(param_3 + 4) = (short)(unaff_r5 << 10);
    unaff_r7 = unaff_r5 >> 0x12;
    uVar1 = (ushort)(unaff_r5 >> 0x10);
    *(ushort *)(param_3 + 4) = uVar1 >> 2;
    param_2 = (uint)*(byte *)((int)unaff_r6 + 0x1e);
    if ((int)uVar7 >> 6 == 0 || (int)uVar7 >> 6 < 0 != (bool)in_OV) goto LAB_0ca46254;
    unaff_r6 = (uint *)&stack0x000002c0;
    *(ushort *)(param_3 + 4) = uVar1 >> 2;
    bVar6 = in_stack_000002de;
    if ((int)param_4 >> 0xc == 0 || (int)param_4 >> 0xc < 0 != (bool)in_OV) goto LAB_0ca4625c;
    *(ushort *)(param_3 + 4) = uVar1 >> 2;
    unaff_r7 = unaff_r5 << 10;
    *(short *)(param_3 + 4) = (short)unaff_r7;
    *(ushort *)(uint)in_stack_000002de = uVar1 >> 0xd;
    *(short *)(param_3 + 4) = (short)unaff_r7;
    in_NG = (int)unaff_r6 >> 0x1e < 0;
    in_ZR = (int)unaff_r6 >> 0x1e == 0;
    param_2 = (uint)in_stack_000002de;
  } while( true );
}


