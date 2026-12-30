// FUN_0c705da6 @ 0xc705da6  (thumb)

/* WARNING: Instruction at (ram,0x0c705d62) overlaps instruction at (ram,0x0c705d60)
    */
/* WARNING: Removing unreachable block (ram,0x0c705e48) */

uint FUN_0c705da6(int param_1,undefined2 param_2,int param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int unaff_r4;
  uint uVar8;
  uint *puVar9;
  undefined4 uVar10;
  int *unaff_r8;
  uint *unaff_r9;
  uint *unaff_r10;
  int *in_r12;
  undefined1 *puVar11;
  undefined1 *puVar12;
  uint *puVar13;
  uint *puVar14;
  uint in_lr;
  int *piVar15;
  int in_pc;
  bool bVar16;
  undefined4 in_cr5;
  undefined4 in_cr9;
  undefined8 uVar17;
  uint uStack00000078;
  ushort in_stack_000001f8;
  undefined1 auStack_13c [280];
  undefined4 uStack_24;
  int iStack_20;
  uint *puStack_1c;
  undefined1 *puStack_18;
  int iStack_14;
  int iStack_10;
  uint uStack_4;
  
  *(undefined2 *)(param_3 + 6) = param_2;
  uStack00000078 = in_lr | 0xfffffdfb;
  uVar10 = coprocessor_movefromRt(9,6,6,in_cr5,in_cr9);
  *(undefined2 *)(unaff_r4 + 0x14) = 0xea;
  uRam00000000 = (uint)*(ushort *)(param_1 + 0xea);
  *(undefined4 *)(in_pc + -0x338) = uVar10;
  *(undefined4 *)(in_pc + -0x334) = uVar10;
  iVar3 = uRam00000000 + 2;
  *(int *)iVar3 = iVar3;
  *(undefined1 **)(uRam00000000 + 6) = &stack0x0000002c;
  *(int *)(uRam00000000 + 10) = unaff_r4;
  *(undefined **)(uRam00000000 + 0xe) = &UNK_0c7060a4;
  *(undefined1 **)(uRam00000000 + 0x12) = &stack0x000001d0;
  iRam00000004 = (unaff_r4 + -0x69) * 2;
  iVar6 = *(int *)(((uint)&stack0x000001d0 >> 5) - 0x73);
  piVar15 = (int *)0xc705de9;
  iStack_14 = param_1;
  iStack_10 = param_3;
  uVar17 = func_0x0ba244b4(uRam00000000,iVar3,8);
  uStack_24 = (undefined4)((ulonglong)uVar17 >> 0x20);
  puVar1 = (undefined4 *)uVar17;
  *(char *)(iVar6 + 0x1d) = (char)((ulonglong)uVar17 >> 0x20);
  uVar8 = (uint)in_stack_000001f8;
  puVar9 = (uint *)(uVar8 - 0x58);
  puVar14 = &uStack_4;
  *(char *)((int)puVar14 + iVar6) = (char)uVar17;
  *puVar1 = uStack_24;
  puVar1[1] = 0xdf;
  puVar1[2] = puVar9;
  puVar1[3] = puVar14;
  puStack_18 = &stack0x000001d0;
  puStack_1c = puVar9;
  iStack_20 = iVar6;
  software_interrupt(0xbf);
  *puVar9 = (uint)(puVar1 + 4);
  *(uint **)(uVar8 - 0x54) = puVar9;
  *(uint **)(uVar8 - 0x50) = puVar14;
  puVar12 = auStack_13c;
  puVar11 = auStack_13c;
  if (puVar9 == (uint *)0x0 || uVar8 < 0x58) {
    puVar13 = (uint *)&stack0x00000194;
    goto code_r0x0c705d64;
  }
LAB_0c705e04:
  unaff_r10 = (uint *)(puVar12 + -8);
  unaff_r8 = (int *)(puVar12 + -0x10);
  piVar15 = (int *)(puVar12 + -0x18);
  in_r12 = (int *)(puVar12 + -0x20);
  unaff_r9 = (uint *)(puVar12 + -0x28);
  puVar13 = (uint *)(puVar12 + -0x30);
  *(undefined4 *)(puVar12 + -0x10) = 0xd06b4564;
  *(undefined4 *)(puVar12 + -0x18) = 0xe128f8df;
  puVar14 = (uint *)(puVar12 + -0x38);
  *(undefined4 *)(puVar12 + -0x20) = 0x8128f8df;
  puVar9 = (uint *)(puVar12 + -0x40);
  *(undefined4 *)(puVar12 + -0x28) = 0x428c493d;
  *(undefined4 *)(puVar12 + -0x40) = 0;
  UNK_0c7060bf = 0;
                    /* WARNING: Read-only address (ram,0x0c7060bf) is written */
  puVar12 = puVar12 + -0x40;
  uVar8 = 0x1c8164d9;
LAB_0c705acc:
  while (uVar8 == 0x82a379d9) {
    uVar4 = *(uint *)*in_r12;
    uVar7 = *(uint *)*piVar15;
    *(uint *)*unaff_r8 = (uVar7 - *puVar9) - uVar4;
    uVar8 = 0xc367f71e;
    uVar5 = 0x24757899;
    *puVar13 = uVar7;
    *puVar14 = uVar4;
FUN_0c705e7c:
    if (uVar7 == uVar4) {
      uVar8 = uVar5;
    }
  }
  puVar11 = puVar12;
  if (uVar8 < 0x82a379da) {
    if (uVar8 == 0x43ac94af) {
      uVar8 = *(uint *)(*in_r12 + 4);
      uVar5 = *(uint *)(*piVar15 + 4);
      uVar4 = *puVar9;
      *puVar13 = uVar5;
      iVar3 = uVar5 - uVar8;
      if (iVar3 != 0) {
        iVar3 = 1;
      }
      iVar6 = *unaff_r8;
                    /* WARNING: Read-only address (ram,0x0c7060be) is written */
      UNK_0c7060be = (undefined1)iVar3;
      *puVar14 = uVar8;
      *(uint *)(iVar6 + 4) = (uVar5 - uVar4) - uVar8;
      uVar8 = 0x3b831daf;
      goto LAB_0c705acc;
    }
    if (uVar8 < 0x43ac94b0) {
      if (uVar8 != 0x1c8164d9) {
        if (uVar8 < 0x1c8164da) {
          if (uVar8 == 0x18af0d02) goto LAB_0c705f86;
          if (uVar8 < 0x18af0d03) {
            if (uVar8 == 0x973c17a) {
              *puVar9 = (uint)(*puVar13 < *puVar14);
              uVar8 = 0x8d347759;
            }
            else if (uVar8 == 0x1644378d) {
              uVar8 = *(uint *)*in_r12;
              uVar5 = *(uint *)*piVar15;
              uVar4 = *puVar9;
              *puVar13 = uVar5;
              iVar3 = uVar5 - uVar8;
              if (iVar3 != 0) {
                iVar3 = 1;
              }
              piVar2 = (int *)*unaff_r8;
                    /* WARNING: Read-only address (ram,0x0c7060bd) is written */
              UNK_0c7060bd = (undefined1)iVar3;
              *puVar14 = uVar8;
              *piVar2 = (uVar5 - uVar4) - uVar8;
              uVar8 = 0x5c4bdd73;
            }
          }
          else if (uVar8 == 0x19243c69) {
            *unaff_r10 = 0;
            uVar8 = 0x5317ff0a;
          }
        }
        else {
          if (uVar8 == 0x3b831daf) {
            uVar4 = 0xa325ae79;
            bVar16 = true;
            uVar8 = 0x7101f46e;
            goto LAB_0c705c74;
          }
          if (uVar8 < 0x3b831db0) {
            if (uVar8 == 0x2396103c) {
              *puVar9 = (uint)(*puVar13 < *puVar14);
              uVar8 = 0xc4318b59;
            }
            else if (uVar8 == 0x24757899) goto LAB_0c705b76;
          }
          else if (uVar8 == 0x3d8a68b5) {
            *piVar15 = *piVar15 + 4;
            *in_r12 = *in_r12 + 4;
            *unaff_r8 = *unaff_r8 + 4;
            *unaff_r9 = *unaff_r9 - 1;
            goto LAB_0c705baa;
          }
        }
        goto LAB_0c705acc;
      }
      uVar4 = 0x18af0d02;
      bVar16 = false;
      uVar8 = 0x52912bb9;
    }
    else {
      if (uVar8 == 0x6f0bf8c3) {
        return *unaff_r10;
      }
      if (0x6f0bf8c3 < uVar8) {
        if (uVar8 == 0x7101f46e) {
          uVar4 = *(uint *)(*in_r12 + 8);
          uVar7 = *(uint *)(*piVar15 + 8);
          *(uint *)(*unaff_r8 + 8) = (uVar7 - *puVar9) - uVar4;
          *puVar13 = uVar7;
          uVar8 = 0xc03654e8;
          uVar5 = 0xfed57feb;
          *puVar14 = uVar4;
          goto FUN_0c705e7c;
        }
        if (uVar8 == 0x805e1f9a) {
          uVar8 = 0x1644378d;
        }
        else if (uVar8 == uRam0c705dac) {
          *(undefined4 *)(puVar12 + -0x10) = 0xd06b4564;
          *(undefined4 *)(puVar12 + -0x18) = 0xe128f8df;
          *(undefined4 *)(puVar12 + -0x20) = 0x8128f8df;
          *(undefined4 *)(puVar12 + -8) = 0x428c493d;
          *(undefined4 *)(puVar12 + -0x28) = 0;
          puVar12 = puVar12 + -0x28;
          uVar8 = 0xb5951abc;
        }
        goto LAB_0c705acc;
      }
      if (uVar8 != 0x5c4bdd73) {
        if (uVar8 < 0x5c4bdd74) {
          if (uVar8 == 0x52912bb9) {
LAB_0c705f4a:
            uVar8 = 0xddaeb0c6;
          }
          else if (uVar8 == 0x5317ff0a) goto LAB_0c705bd6;
        }
        else if (uVar8 == 0x691bc211) {
LAB_0c705be4:
          puVar12 = puVar11;
          uVar8 = 0xed2faf5e;
        }
        goto LAB_0c705acc;
      }
      uVar4 = 0x691bc211;
      bVar16 = false;
      uVar8 = 0x3d8a68b5;
    }
  }
  else {
    if (uVar8 == 0xc367f71e) {
LAB_0c705f98:
      uVar8 = 0x2396103c;
      goto LAB_0c705acc;
    }
    if (uVar8 < 0xc367f71f) {
      if (uVar8 == uRam0c705da8) {
        *unaff_r10 = 0;
LAB_0c705f86:
        uVar8 = 0x19243c69;
        goto LAB_0c705acc;
      }
      if (uRam0c705da8 <= uVar8 && uVar8 != uRam0c705da8) {
        if (uVar8 != 0xb5951abc) {
          if (uVar8 < 0xb5951abd) {
            if (uVar8 == 0xab1077ce) {
              *unaff_r10 = *puVar9;
LAB_0c705bd6:
              uVar8 = 0x6f0bf8c3;
            }
            else if (uVar8 == 0xad043c58) {
              uVar5 = *(uint *)(*piVar15 + 4);
              uVar4 = *puVar9;
              uVar8 = *(uint *)(*in_r12 + 4);
              *puVar13 = uVar5;
              iVar3 = *unaff_r8;
              *puVar14 = uVar8;
              *(uint *)(iVar3 + 4) = (uVar5 - uVar4) - uVar8;
LAB_0c705b76:
              uVar8 = 0x43ac94af;
            }
          }
          else if (uVar8 == 0xc03654e8) {
            *puVar9 = (uint)(*puVar13 < *puVar14);
            uVar8 = 0xfed57feb;
          }
          goto LAB_0c705acc;
        }
        goto LAB_0c705e04;
      }
      if (uVar8 == 0x97d07aaa) {
        uVar8 = 0x3d8a68b5;
        goto LAB_0c705acc;
      }
      if (0x97d07aaa < uVar8) {
        if (uVar8 == 0xa325ae79) {
          *puVar9 = (uint)(*puVar13 < *puVar14);
          uVar8 = 0x7101f46e;
        }
        goto LAB_0c705acc;
      }
      if (uVar8 == 0x8d347759) {
        *piVar15 = *piVar15 + 0x10;
        *in_r12 = *in_r12 + 0x10;
        *unaff_r8 = *unaff_r8 + 0x10;
        *unaff_r9 = *unaff_r9 - 4;
        goto LAB_0c705f4a;
      }
      if (uVar8 != uRam0c705da8 + 0xed0fa553) goto LAB_0c705acc;
      bVar16 = false;
      uVar4 = 0xb5951abc;
      uVar8 = uRam0c705dac;
    }
    else {
      if (uVar8 == 0xe94f5ac0) {
LAB_0c705baa:
        uVar8 = 0xe9017463;
        goto LAB_0c705acc;
      }
      if (0xe94f5ac0 < uVar8) {
        if (uVar8 == 0xed2faf5e) {
          *puVar9 = (uint)(*puVar13 < *puVar14);
          uVar8 = 0x97d07aaa;
        }
        else {
          if (uVar8 == 0xfed57feb) {
            uVar4 = *(uint *)(*in_r12 + 0xc);
            uVar7 = *(uint *)(*piVar15 + 0xc);
            *(uint *)(*unaff_r8 + 0xc) = (uVar7 - *puVar9) - uVar4;
            *puVar13 = uVar7;
            uVar8 = 0x973c17a;
            uVar5 = 0x8d347759;
            *puVar14 = uVar4;
            goto FUN_0c705e7c;
          }
          if (uVar8 == 0xeac5e14e) {
code_r0x0c705d64:
            *puVar9 = (uint)(*puVar13 < *puVar14);
            goto LAB_0c705be4;
          }
        }
        goto LAB_0c705acc;
      }
      if (uVar8 == 0xdfbfb45a) {
        *puVar9 = (uint)(*puVar13 < *puVar14);
        goto LAB_0c705f98;
      }
      if (0xdfbfb45a < uVar8) {
        if (uVar8 == 0xe9017463) {
          if (*unaff_r9 == 0) {
            uVar8 = 0xab1077ce;
          }
          else {
            uVar8 = 0x805e1f9a;
          }
        }
        goto LAB_0c705acc;
      }
      if (uVar8 == 0xc4318b59) {
        uVar8 = 0x24757899;
        goto LAB_0c705acc;
      }
      if (uVar8 != 0xddaeb0c6) goto LAB_0c705acc;
      uVar4 = 0x82a379d9;
      bVar16 = (*unaff_r9 & 0xfffffffc) == 0;
      uVar8 = 0xe94f5ac0;
    }
  }
LAB_0c705c74:
  if (!bVar16) {
    uVar8 = uVar4;
  }
  goto LAB_0c705acc;
}


