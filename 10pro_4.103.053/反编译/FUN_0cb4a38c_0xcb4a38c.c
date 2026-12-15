// FUN_0cb4a38c @ 0xcb4a38c  (thumb)

/* WARNING: Instruction at (ram,0x0cb4a3e2) overlaps instruction at (ram,0x0cb4a3e0)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0cb4a38c(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  uint uVar2;
  uint *puVar3;
  undefined1 uVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint *unaff_r4;
  undefined1 *puVar7;
  int iVar8;
  uint *unaff_r7;
  uint unaff_r8;
  undefined1 *unaff_r9;
  undefined1 *in_r12;
  uint *puVar9;
  undefined1 *in_lr;
  bool bVar10;
  bool bVar11;
  undefined1 auStack_6c [4];
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  byte abStack_56 [2];
  undefined4 uStack_54;
  undefined4 uStack_50;
  uint uStack_24;
  undefined1 *puStack_20;
  int iStack_1c;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  uStack_10 = param_4;
  uStack_14 = param_3;
  puStack_20 = (undefined1 *)param_2[1];
  iVar8 = (int)unaff_r4 << 0x1f;
  uStack_24 = *(uint *)(puStack_20 + 0x70);
  *(short *)(*param_2 + 0x32) = (short)unaff_r4;
  iStack_1c = iVar8;
  puVar9 = &uStack_24;
  puVar1 = &stack0x0000030c;
  puVar7 = &stack0x0000030c;
  bVar11 = (uint *)0xe8 < unaff_r4;
  bVar10 = unaff_r4 == (uint *)0xe9;
  if (unaff_r4 == (uint *)0x0) {
    uRam0000000e = 0;
    puVar3 = unaff_r7;
    goto code_r0x0cb4a3e4;
  }
  puVar3 = (uint *)(uStack_24 >> 0x1c);
  puVar7 = (undefined1 *)((int)unaff_r7 << 0x1e);
  puVar9 = (uint *)auStack_6c;
  uStack_68 = FUN_0cb49efc();
  uStack_64 = uStack_54;
  uStack_60 = 0;
  uStack_50 = uStack_68;
  puVar5 = (undefined1 *)0x3f0bf69d;
LAB_0cb4a3ce:
  do {
    puVar1 = (undefined1 *)0x7e91d005;
    in_r12 = (undefined1 *)0x6a7a381f;
    in_lr = (undefined1 *)0x5d54c5d2;
    unaff_r9 = (undefined1 *)0x563d7a5d;
    puStack_20 = puVar5;
LAB_0cb4a3dc:
    do {
      uStack_24 = 0x7f7d65b8;
      bVar11 = (undefined1 *)0x7f7d65b7 < puStack_20;
      bVar10 = puStack_20 == (undefined1 *)0x7f7d65b8;
      if (bVar10) {
        puVar5 = (undefined1 *)0xd2c8fc3c;
        if ((*(byte *)((int)puVar9 + 0x16) & 1) == 0) {
          puVar5 = (undefined1 *)0xd4895923;
        }
        goto LAB_0cb4a3ce;
      }
code_r0x0cb4a3e4:
      if (bVar11 && !bVar10) {
        if (puStack_20 == (undefined1 *)0xd4895923) {
          unaff_r8 = 0;
          puVar5 = (undefined1 *)0xe3254c8d;
          goto LAB_0cb4a3ce;
        }
        if (puStack_20 < (undefined1 *)0xd4895924) {
          if (puStack_20 == (undefined1 *)0xa7523c2c) {
            uVar2 = puVar3[0x3c];
            puVar5 = (undefined1 *)0x5f835fb2;
            goto LAB_0cb4a77e;
          }
          if ((undefined1 *)0xa7523c2c < puStack_20) {
            if (puStack_20 == (undefined1 *)0xc64179aa) {
              puVar5 = (undefined1 *)0xa64a7dda;
              goto LAB_0cb4a3ce;
            }
            if (puStack_20 == (undefined1 *)0xd2c8fc3c) {
LAB_0cb4a60e:
              puVar5 = (undefined1 *)0x7e91d005;
              goto LAB_0cb4a3ce;
            }
            if (puStack_20 == (undefined1 *)0xa8f19346) {
              *(bool *)((int)puVar9 + 0x17) = iVar8 < (int)puVar7;
              puVar5 = (undefined1 *)0x9acefc82;
              goto LAB_0cb4a3ce;
            }
            goto LAB_0cb4a3dc;
          }
          if (puStack_20 == (undefined1 *)0x9acefc82) {
            puVar5 = (undefined1 *)0xfcb93a3d;
            if ((*(byte *)((int)puVar9 + 0x17) & 1) != 0) {
              puVar5 = (undefined1 *)0x563d7a5d;
            }
            goto LAB_0cb4a3ce;
          }
          if ((undefined1 *)0x9acefc82 < puStack_20) {
            if (puStack_20 == (undefined1 *)0xa64a7dda) {
              iVar8 = iVar8 + 1;
              puVar5 = (undefined1 *)0x5ed104dc;
              goto LAB_0cb4a3ce;
            }
            goto LAB_0cb4a3dc;
          }
          if (puStack_20 == (undefined1 *)0x8f733968) {
            uVar6 = puVar3[0x3c];
            uVar2 = uVar6;
            if ((int)uVar6 <= iVar8) {
              uVar2 = 0;
            }
            uVar4 = (undefined1)uVar2;
            if (iVar8 < (int)uVar6) {
              uVar4 = 1;
            }
            *(undefined1 *)((int)puVar9 + 0x16) = uVar4;
            puVar5 = (undefined1 *)0x7f7d65b8;
            goto LAB_0cb4a3ce;
          }
          if (puStack_20 != (undefined1 *)0x94459fca) goto LAB_0cb4a3dc;
        }
        else if (puStack_20 != _FUN_0cb4a6f8) {
          if (_FUN_0cb4a6f8 < puStack_20) {
            if (puStack_20 != (undefined1 *)0xf17299d9) {
              if (puStack_20 == (undefined1 *)0xfcb93a3d) {
                iVar8 = 1;
                puVar5 = (undefined1 *)0x5ed104dc;
                goto LAB_0cb4a3ce;
              }
              if (puStack_20 != (undefined1 *)0xe3254c8d) goto LAB_0cb4a3dc;
            }
            puVar5 = (undefined1 *)0xd836f0e0;
            goto LAB_0cb4a3ce;
          }
          if (puStack_20 == (undefined1 *)0xd836f0e0) {
            puVar9[2] = unaff_r8;
            puVar9[3] = 1;
            puVar5 = (undefined1 *)0xd626a449;
            goto LAB_0cb4a3ce;
          }
          if (puStack_20 == (undefined1 *)0xd911b35b) {
            iVar8 = iVar8 + 4;
            puVar7 = puVar7 + -4;
            goto LAB_0cb4a482;
          }
          if (puStack_20 == (undefined1 *)0xd626a449) {
            if (puVar9[3] != 0) {
              puVar9[6] = puVar9[2];
            }
            return puVar9[6];
          }
          goto LAB_0cb4a3dc;
        }
        puVar5 = (undefined1 *)0xa8f19346;
        goto LAB_0cb4a3ce;
      }
      puVar5 = _FUN_0cb4a6f8;
      if (puStack_20 == (undefined1 *)(uStack_24 + 0xd4337be6)) goto LAB_0cb4a3ce;
      if (puStack_20 < (undefined1 *)(uStack_24 + 0xd4337be7)) {
        if (puStack_20 == (undefined1 *)0x2c55c992) {
          unaff_r8 = puVar9[1];
          puVar5 = (undefined1 *)0x5d54c5d2;
          goto LAB_0cb4a3ce;
        }
        if ((undefined1 *)0x2c55c992 < puStack_20) {
          if (puStack_20 == (undefined1 *)0x3f0bf69d) {
            puVar5 = (undefined1 *)((int)puVar9[7] >> 0x20 & 0x11de4b0c);
            if (puStack_20 < (undefined1 *)0x3f0bf69d) {
              puVar5 = (undefined1 *)0x6df0234;
            }
            goto LAB_0cb4a3ce;
          }
          if (puStack_20 == (undefined1 *)0x3fe42c4c) goto LAB_0cb4a3ce;
          if (puStack_20 == (undefined1 *)0x3486c705) {
LAB_0cb4a482:
            puVar5 = (undefined1 *)0x12c3fb4a;
            goto LAB_0cb4a3ce;
          }
          goto LAB_0cb4a3dc;
        }
        if (puStack_20 == (undefined1 *)0x12c3fb4a) {
          iVar8 = iVar8 + 4;
          puVar7 = puVar7 + -4;
          puVar5 = (undefined1 *)0x3fe42c4c;
          goto LAB_0cb4a3ce;
        }
        if (puStack_20 < (undefined1 *)0x12c3fb4b) {
          if (puStack_20 == (undefined1 *)0x6df0234) {
            puVar5 = (undefined1 *)0x5f835fb2;
            goto LAB_0cb4a3ce;
          }
          if (puStack_20 != (undefined1 *)0x11de4b0c) goto LAB_0cb4a3dc;
        }
        else {
          if (puStack_20 != (undefined1 *)0x20638f1b) goto LAB_0cb4a3dc;
          unaff_r8 = puVar9[1];
        }
        puVar5 = (undefined1 *)0x2c55c992;
        goto LAB_0cb4a3ce;
      }
      if (puStack_20 == (undefined1 *)0x5f835fb2) {
        uVar2 = puVar3[0x3c];
        puVar5 = (undefined1 *)0x53b0e19e;
LAB_0cb4a77e:
        puVar7 = (undefined1 *)(uVar2 << 2);
        iVar8 = 0;
        unaff_r4 = puVar3;
        goto LAB_0cb4a3ce;
      }
      if ((undefined1 *)0x5f835fb2 < puStack_20) {
        if (puStack_20 == puVar1) {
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
        if (puStack_20 == (undefined1 *)0x7f11a560) {
LAB_0cb4a434:
          puVar5 = (undefined1 *)0x8f733968;
          goto LAB_0cb4a3ce;
        }
        if (puStack_20 == in_r12) {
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
      if (puStack_20 == in_lr) {
        puVar5 = (undefined1 *)0xe3254c8d;
        goto LAB_0cb4a3ce;
      }
      if (puStack_20 == (undefined1 *)0x5ed104dc) goto LAB_0cb4a434;
    } while (puStack_20 != unaff_r9);
    uVar2 = unaff_r4[iVar8];
    unaff_r4[iVar8] = unaff_r4[(int)puVar7];
    unaff_r4[(int)puVar7] = uVar2;
    uVar2 = unaff_r4[iVar8 + 1];
    unaff_r4[iVar8 + 1] = unaff_r4[(int)(puVar7 + 1)];
    unaff_r4[(int)(puVar7 + 1)] = uVar2;
    uVar2 = unaff_r4[iVar8 + 2];
    unaff_r4[iVar8 + 2] = unaff_r4[(int)(puVar7 + 2)];
    unaff_r4[(int)(puVar7 + 2)] = uVar2;
    uVar2 = unaff_r4[iVar8 + 3];
    unaff_r4[iVar8 + 3] = unaff_r4[(int)(puVar7 + 3)];
    unaff_r4[(int)(puVar7 + 3)] = uVar2;
    puVar5 = (undefined1 *)0x3486c705;
  } while( true );
}


