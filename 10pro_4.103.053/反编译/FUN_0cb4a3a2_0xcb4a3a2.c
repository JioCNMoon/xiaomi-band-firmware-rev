// FUN_0cb4a3a2 @ 0xcb4a3a2  (thumb)

/* WARNING: Instruction at (ram,0x0cb4a3e2) overlaps instruction at (ram,0x0cb4a3e0)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0cb4a3a2(undefined4 param_1,undefined4 param_2,uint param_3,undefined1 *param_4)

{
  undefined1 *puVar1;
  uint uVar2;
  uint *puVar3;
  undefined1 uVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint *unaff_r4;
  undefined1 *puVar7;
  int unaff_r6;
  uint *unaff_r7;
  uint unaff_r8;
  undefined1 *unaff_r9;
  undefined1 *in_r12;
  uint *puVar8;
  undefined1 *in_lr;
  bool bVar9;
  bool bVar10;
  undefined1 auStack_58 [4];
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  byte abStack_42 [2];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  uint uStack_10;
  undefined1 *puStack_c;
  
  puStack_c = param_4;
  puVar8 = &uStack_10;
  uStack_10 = param_3;
  puVar1 = &stack0x00000320;
  puVar7 = &stack0x00000320;
  bVar10 = (uint *)0xe8 < unaff_r4;
  bVar9 = unaff_r4 == (uint *)0xe9;
  if (unaff_r4 == (uint *)0x0) {
    uRam0000000e = (undefined2)unaff_r6;
    puVar3 = unaff_r7;
    goto code_r0x0cb4a3e4;
  }
  puVar3 = (uint *)(param_3 >> 0x1c);
  puVar7 = (undefined1 *)((int)unaff_r7 << 0x1e);
  puVar8 = (uint *)auStack_58;
  uStack_54 = FUN_0cb49efc();
  uStack_50 = uStack_40;
  uStack_4c = 0;
  uStack_3c = uStack_54;
  puVar5 = (undefined1 *)0x3f0bf69d;
LAB_0cb4a3ce:
  do {
    puVar1 = (undefined1 *)0x7e91d005;
    in_r12 = (undefined1 *)0x6a7a381f;
    in_lr = (undefined1 *)0x5d54c5d2;
    unaff_r9 = (undefined1 *)0x563d7a5d;
    param_4 = puVar5;
LAB_0cb4a3dc:
    do {
      param_3 = 0x7f7d65b8;
      bVar10 = (undefined1 *)0x7f7d65b7 < param_4;
      bVar9 = param_4 == (undefined1 *)0x7f7d65b8;
      if (bVar9) {
        puVar5 = (undefined1 *)0xd2c8fc3c;
        if ((*(byte *)((int)puVar8 + 0x16) & 1) == 0) {
          puVar5 = (undefined1 *)0xd4895923;
        }
        goto LAB_0cb4a3ce;
      }
code_r0x0cb4a3e4:
      if (bVar10 && !bVar9) {
        if (param_4 == (undefined1 *)0xd4895923) {
          unaff_r8 = 0;
          puVar5 = (undefined1 *)0xe3254c8d;
          goto LAB_0cb4a3ce;
        }
        if (param_4 < (undefined1 *)0xd4895924) {
          if (param_4 == (undefined1 *)0xa7523c2c) {
            uVar2 = puVar3[0x3c];
            puVar5 = (undefined1 *)0x5f835fb2;
            goto LAB_0cb4a77e;
          }
          if ((undefined1 *)0xa7523c2c < param_4) {
            if (param_4 == (undefined1 *)0xc64179aa) {
              puVar5 = (undefined1 *)0xa64a7dda;
              goto LAB_0cb4a3ce;
            }
            if (param_4 == (undefined1 *)0xd2c8fc3c) {
LAB_0cb4a60e:
              puVar5 = (undefined1 *)0x7e91d005;
              goto LAB_0cb4a3ce;
            }
            if (param_4 == (undefined1 *)0xa8f19346) {
              *(bool *)((int)puVar8 + 0x17) = unaff_r6 < (int)puVar7;
              puVar5 = (undefined1 *)0x9acefc82;
              goto LAB_0cb4a3ce;
            }
            goto LAB_0cb4a3dc;
          }
          if (param_4 == (undefined1 *)0x9acefc82) {
            puVar5 = (undefined1 *)0xfcb93a3d;
            if ((*(byte *)((int)puVar8 + 0x17) & 1) != 0) {
              puVar5 = (undefined1 *)0x563d7a5d;
            }
            goto LAB_0cb4a3ce;
          }
          if ((undefined1 *)0x9acefc82 < param_4) {
            if (param_4 == (undefined1 *)0xa64a7dda) {
              unaff_r6 = unaff_r6 + 1;
              puVar5 = (undefined1 *)0x5ed104dc;
              goto LAB_0cb4a3ce;
            }
            goto LAB_0cb4a3dc;
          }
          if (param_4 == (undefined1 *)0x8f733968) {
            uVar6 = puVar3[0x3c];
            uVar2 = uVar6;
            if ((int)uVar6 <= unaff_r6) {
              uVar2 = 0;
            }
            uVar4 = (undefined1)uVar2;
            if (unaff_r6 < (int)uVar6) {
              uVar4 = 1;
            }
            *(undefined1 *)((int)puVar8 + 0x16) = uVar4;
            puVar5 = (undefined1 *)0x7f7d65b8;
            goto LAB_0cb4a3ce;
          }
          if (param_4 != (undefined1 *)0x94459fca) goto LAB_0cb4a3dc;
        }
        else if (param_4 != _FUN_0cb4a6f8) {
          if (_FUN_0cb4a6f8 < param_4) {
            if (param_4 != (undefined1 *)0xf17299d9) {
              if (param_4 == (undefined1 *)0xfcb93a3d) {
                unaff_r6 = 1;
                puVar5 = (undefined1 *)0x5ed104dc;
                goto LAB_0cb4a3ce;
              }
              if (param_4 != (undefined1 *)0xe3254c8d) goto LAB_0cb4a3dc;
            }
            puVar5 = (undefined1 *)0xd836f0e0;
            goto LAB_0cb4a3ce;
          }
          if (param_4 == (undefined1 *)0xd836f0e0) {
            puVar8[2] = unaff_r8;
            puVar8[3] = 1;
            puVar5 = (undefined1 *)0xd626a449;
            goto LAB_0cb4a3ce;
          }
          if (param_4 == (undefined1 *)0xd911b35b) {
            unaff_r6 = unaff_r6 + 4;
            puVar7 = puVar7 + -4;
            goto LAB_0cb4a482;
          }
          if (param_4 == (undefined1 *)0xd626a449) {
            if (puVar8[3] != 0) {
              puVar8[6] = puVar8[2];
            }
            return puVar8[6];
          }
          goto LAB_0cb4a3dc;
        }
        puVar5 = (undefined1 *)0xa8f19346;
        goto LAB_0cb4a3ce;
      }
      puVar5 = _FUN_0cb4a6f8;
      if (param_4 == (undefined1 *)(param_3 + 0xd4337be6)) goto LAB_0cb4a3ce;
      if (param_4 < (undefined1 *)(param_3 + 0xd4337be7)) {
        if (param_4 == (undefined1 *)0x2c55c992) {
          unaff_r8 = puVar8[1];
          puVar5 = (undefined1 *)0x5d54c5d2;
          goto LAB_0cb4a3ce;
        }
        if ((undefined1 *)0x2c55c992 < param_4) {
          if (param_4 == (undefined1 *)0x3f0bf69d) {
            puVar5 = (undefined1 *)((int)puVar8[7] >> 0x20 & 0x11de4b0c);
            if (param_4 < (undefined1 *)0x3f0bf69d) {
              puVar5 = (undefined1 *)0x6df0234;
            }
            goto LAB_0cb4a3ce;
          }
          if (param_4 == (undefined1 *)0x3fe42c4c) goto LAB_0cb4a3ce;
          if (param_4 == (undefined1 *)0x3486c705) {
LAB_0cb4a482:
            puVar5 = (undefined1 *)0x12c3fb4a;
            goto LAB_0cb4a3ce;
          }
          goto LAB_0cb4a3dc;
        }
        if (param_4 == (undefined1 *)0x12c3fb4a) {
          unaff_r6 = unaff_r6 + 4;
          puVar7 = puVar7 + -4;
          puVar5 = (undefined1 *)0x3fe42c4c;
          goto LAB_0cb4a3ce;
        }
        if (param_4 < (undefined1 *)0x12c3fb4b) {
          if (param_4 == (undefined1 *)0x6df0234) {
            puVar5 = (undefined1 *)0x5f835fb2;
            goto LAB_0cb4a3ce;
          }
          if (param_4 != (undefined1 *)0x11de4b0c) goto LAB_0cb4a3dc;
        }
        else {
          if (param_4 != (undefined1 *)0x20638f1b) goto LAB_0cb4a3dc;
          unaff_r8 = puVar8[1];
        }
        puVar5 = (undefined1 *)0x2c55c992;
        goto LAB_0cb4a3ce;
      }
      if (param_4 == (undefined1 *)0x5f835fb2) {
        uVar2 = puVar3[0x3c];
        puVar5 = (undefined1 *)0x53b0e19e;
LAB_0cb4a77e:
        puVar7 = (undefined1 *)(uVar2 << 2);
        unaff_r6 = 0;
        unaff_r4 = puVar3;
        goto LAB_0cb4a3ce;
      }
      if ((undefined1 *)0x5f835fb2 < param_4) {
        if (param_4 == puVar1) {
          uVar2 = unaff_r4[4];
          unaff_r4[4] = *(uint *)((uint)*(byte *)((uVar2 & 0xff) * 4 + 0x2ce9a9cc) * 4 + 0x2ce9a0cc)
                        ^ *(uint *)((uint)*(byte *)((uVar2 >> 0x18) * 4 + 0x2ce9a9cc) * 4 +
                                   0x2ce994cc) ^
                        *(uint *)((uint)*(byte *)(((uVar2 << 8) >> 0x18) * 4 + 0x2ce9a9cc) * 4 +
                                 0x2ce998cc) ^
                        *(uint *)((uint)*(byte *)(((uVar2 << 0x10) >> 0x18) * 4 + 0x2ce9a9cc) * 4 +
                                 0x2ce99ccc);
          uVar2 = unaff_r4[5];
          unaff_r4[5] = *(uint *)((uint)*(byte *)((uVar2 >> 0x18) * 4 + 0x2ce9a9cc) * 4 + 0x2ce994cc
                                 ) ^
                        *(uint *)((uint)*(byte *)((uVar2 & 0xff) * 4 + 0x2ce9a9cc) * 4 + 0x2ce9a0cc)
                        ^ *(uint *)((uint)*(byte *)(((uVar2 << 8) >> 0x18) * 4 + 0x2ce9a9cc) * 4 +
                                   0x2ce998cc) ^
                        *(uint *)((uint)*(byte *)(((uVar2 << 0x10) >> 0x18) * 4 + 0x2ce9a9cc) * 4 +
                                 0x2ce99ccc);
          uVar2 = unaff_r4[6];
          unaff_r4[6] = *(uint *)((uint)*(byte *)((uVar2 >> 0x18) * 4 + 0x2ce9a9cc) * 4 + 0x2ce994cc
                                 ) ^
                        *(uint *)((uint)*(byte *)((uVar2 & 0xff) * 4 + 0x2ce9a9cc) * 4 + 0x2ce9a0cc)
                        ^ *(uint *)((uint)*(byte *)(((uVar2 << 8) >> 0x18) * 4 + 0x2ce9a9cc) * 4 +
                                   0x2ce998cc) ^
                        *(uint *)((uint)*(byte *)(((uVar2 << 0x10) >> 0x18) * 4 + 0x2ce9a9cc) * 4 +
                                 0x2ce99ccc);
          uVar2 = unaff_r4[7];
          unaff_r4[7] = *(uint *)((uint)*(byte *)((uVar2 >> 0x18) * 4 + 0x2ce9a9cc) * 4 + 0x2ce994cc
                                 ) ^
                        *(uint *)((uint)*(byte *)((uVar2 & 0xff) * 4 + 0x2ce9a9cc) * 4 + 0x2ce9a0cc)
                        ^ *(uint *)((uint)*(byte *)(((uVar2 << 8) >> 0x18) * 4 + 0x2ce9a9cc) * 4 +
                                   0x2ce998cc) ^
                        *(uint *)((uint)*(byte *)(((uVar2 << 0x10) >> 0x18) * 4 + 0x2ce9a9cc) * 4 +
                                 0x2ce99ccc);
          puVar5 = (undefined1 *)0xc64179aa;
          unaff_r4 = unaff_r4 + 4;
          goto LAB_0cb4a3ce;
        }
        if (param_4 == (undefined1 *)0x7f11a560) {
LAB_0cb4a434:
          puVar5 = (undefined1 *)0x8f733968;
          goto LAB_0cb4a3ce;
        }
        if (param_4 == in_r12) {
          uVar2 = unaff_r4[4];
          unaff_r4[4] = *(uint *)((uint)*(byte *)((uVar2 & 0xff) * 4 + 0x2ce9a9cc) * 4 + 0x2ce9a0cc)
                        ^ *(uint *)((uint)*(byte *)((uVar2 >> 0x18) * 4 + 0x2ce9a9cc) * 4 +
                                   0x2ce994cc) ^
                        *(uint *)((uint)*(byte *)(((uVar2 << 8) >> 0x18) * 4 + 0x2ce9a9cc) * 4 +
                                 0x2ce998cc) ^
                        *(uint *)((uint)*(byte *)(((uVar2 << 0x10) >> 0x18) * 4 + 0x2ce9a9cc) * 4 +
                                 0x2ce99ccc);
          uVar2 = unaff_r4[5];
          unaff_r4[5] = *(uint *)((uint)*(byte *)((uVar2 >> 0x18) * 4 + 0x2ce9a9cc) * 4 + 0x2ce994cc
                                 ) ^
                        *(uint *)((uint)*(byte *)((uVar2 & 0xff) * 4 + 0x2ce9a9cc) * 4 + 0x2ce9a0cc)
                        ^ *(uint *)((uint)*(byte *)(((uVar2 << 8) >> 0x18) * 4 + 0x2ce9a9cc) * 4 +
                                   0x2ce998cc) ^
                        *(uint *)((uint)*(byte *)(((uVar2 << 0x10) >> 0x18) * 4 + 0x2ce9a9cc) * 4 +
                                 0x2ce99ccc);
          uVar2 = unaff_r4[6];
          unaff_r4[6] = *(uint *)((uint)*(byte *)((uVar2 >> 0x18) * 4 + 0x2ce9a9cc) * 4 + 0x2ce994cc
                                 ) ^
                        *(uint *)((uint)*(byte *)((uVar2 & 0xff) * 4 + 0x2ce9a9cc) * 4 + 0x2ce9a0cc)
                        ^ *(uint *)((uint)*(byte *)(((uVar2 << 8) >> 0x18) * 4 + 0x2ce9a9cc) * 4 +
                                   0x2ce998cc) ^
                        *(uint *)((uint)*(byte *)(((uVar2 << 0x10) >> 0x18) * 4 + 0x2ce9a9cc) * 4 +
                                 0x2ce99ccc);
          uVar2 = unaff_r4[7];
          unaff_r4[7] = *(uint *)((uint)*(byte *)((uVar2 >> 0x18) * 4 + 0x2ce9a9cc) * 4 + 0x2ce994cc
                                 ) ^
                        *(uint *)((uint)*(byte *)((uVar2 & 0xff) * 4 + 0x2ce9a9cc) * 4 + 0x2ce9a0cc)
                        ^ *(uint *)((uint)*(byte *)(((uVar2 << 8) >> 0x18) * 4 + 0x2ce9a9cc) * 4 +
                                   0x2ce998cc) ^
                        *(uint *)((uint)*(byte *)(((uVar2 << 0x10) >> 0x18) * 4 + 0x2ce9a9cc) * 4 +
                                 0x2ce99ccc);
          unaff_r4 = unaff_r4 + 4;
          goto LAB_0cb4a60e;
        }
        goto LAB_0cb4a3dc;
      }
      if (param_4 == in_lr) {
        puVar5 = (undefined1 *)0xe3254c8d;
        goto LAB_0cb4a3ce;
      }
      if (param_4 == (undefined1 *)0x5ed104dc) goto LAB_0cb4a434;
    } while (param_4 != unaff_r9);
    uVar2 = unaff_r4[unaff_r6];
    unaff_r4[unaff_r6] = unaff_r4[(int)puVar7];
    unaff_r4[(int)puVar7] = uVar2;
    uVar2 = unaff_r4[unaff_r6 + 1];
    unaff_r4[unaff_r6 + 1] = unaff_r4[(int)(puVar7 + 1)];
    unaff_r4[(int)(puVar7 + 1)] = uVar2;
    uVar2 = unaff_r4[unaff_r6 + 2];
    unaff_r4[unaff_r6 + 2] = unaff_r4[(int)(puVar7 + 2)];
    unaff_r4[(int)(puVar7 + 2)] = uVar2;
    uVar2 = unaff_r4[unaff_r6 + 3];
    unaff_r4[unaff_r6 + 3] = unaff_r4[(int)(puVar7 + 3)];
    unaff_r4[(int)(puVar7 + 3)] = uVar2;
    puVar5 = (undefined1 *)0x3486c705;
  } while( true );
}


