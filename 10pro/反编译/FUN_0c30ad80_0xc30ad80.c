// FUN_0c30ad80 @ 0xc30ad80  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c30af40) */

uint FUN_0c30ad80(int param_1,undefined4 param_2,uint param_3,undefined4 param_4,ushort param_5,
                 undefined1 param_6)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  uint *puVar10;
  uint uVar11;
  undefined4 *puVar12;
  int iVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  int *piVar16;
  int iVar17;
  uint *puVar18;
  uint uVar19;
  uint *puVar20;
  undefined4 *puVar21;
  undefined4 *puVar22;
  uint *puVar23;
  undefined4 *puVar24;
  undefined8 unaff_d8;
  undefined8 in_d18;
  int iStack_68;
  uint uStack_64;
  undefined4 uStack_60;
  undefined4 *puStack_5c;
  
  uStack_64 = (uint)param_5;
  iVar13 = *(int *)(param_1 + 0x1c);
  if (iVar13 == 0) {
    return 0;
  }
  uStack_60 = param_2;
  puVar1 = (undefined4 *)FUN_0c689664(0x30);
  puStack_5c = puVar1 + 0xc;
  if (puVar1 == (undefined4 *)0x0) {
    uRam00000000 = 0;
    iVar17 = (int)puRam00000014 - iRam00000010;
    uVar19 = (iVar17 >> 2) * -0x55555555;
    uVar5 = *(uint *)(param_1 + 0x10);
    iVar6 = iRam00000010;
    puVar9 = puRam00000014;
    uRam00000004 = param_2;
    uRam00000008 = param_2;
    uRam0000000c = param_3;
    if (uVar19 < uVar5) goto LAB_0c30ade6;
    if (uVar19 >= uVar5 && uVar19 - uVar5 != 0) {
      puRam00000014 = (uint *)(iRam00000010 + uVar5 * 0xc);
    }
  }
  else {
    uVar5 = *(uint *)(param_1 + 0x10);
    puVar1[1] = uStack_60;
    puVar1[2] = uStack_60;
    puVar1[3] = param_3;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1[6] = 0;
    puVar1[9] = 0;
    puVar1[10] = 0;
    *(undefined2 *)(puVar1 + 0xb) = 0;
    *(undefined1 *)((int)puVar1 + 0x2e) = 0;
    *puVar1 = 0;
    if (uVar5 != 0) {
      iVar17 = 0;
      uVar19 = 0;
      iVar6 = 0;
      puVar9 = (uint *)0x0;
LAB_0c30ade6:
      uVar19 = uVar5 - uVar19;
      if ((uint)((puVar1[6] - (int)puVar9 >> 2) * -0x55555555) < uVar19) {
        if (0x15555555 < uVar5) goto LAB_0c30b4fa;
        uVar11 = puVar1[6] - iVar6;
        if (uVar11 < 0x7fffffed) {
          uVar11 = ((int)uVar11 >> 2) * 0x55555556;
          if (uVar11 < uVar5) {
            uVar11 = uVar5;
          }
          iStack_68 = uVar11 * 0xc;
        }
        else {
          iStack_68 = -4;
        }
        iVar6 = FUN_0c689664(iStack_68);
        puVar10 = (uint *)(iVar6 + iVar17);
        puVar20 = puVar10 + uVar19 * 3;
        iVar6 = iVar6 + iStack_68;
        for (puVar9 = puVar10; puVar9 != puVar20; puVar9 = puVar9 + 3) {
          if (puVar9 != (uint *)0x0) {
            *puVar9 = param_3;
            puVar9[1] = param_3;
            *(undefined1 *)(puVar9 + 2) = 0;
          }
        }
        puVar18 = (uint *)puVar1[4];
        puVar7 = (uint *)puVar1[5];
        puVar9 = puVar7;
        puVar23 = puVar10;
        if (puVar7 != puVar18) {
          do {
            puVar8 = puVar9 + -3;
            uVar5 = puVar9[-2];
            uVar19 = puVar9[-1];
            puVar23[-3] = *puVar8;
            puVar23[-2] = uVar5;
            puVar23[-1] = uVar19;
            puVar9 = puVar8;
            puVar23 = puVar23 + -3;
          } while (puVar18 != puVar8);
          puVar10 = puVar10 + ((((uint)((int)puVar7 + (-0xc - (int)puVar18)) >> 2) * 0x2aaaaaab &
                               0x3fffffff) + 1) * -3;
          iStack_68 = iVar13;
        }
        iVar17 = puVar1[6];
        puVar1[4] = puVar10;
        puVar1[5] = puVar20;
        puVar1[6] = iVar6;
        if (puVar18 != (uint *)0x0) {
          FUN_0c688864(puVar18,iVar17 - (int)puVar18);
        }
      }
      else {
        puVar10 = puVar9 + uVar19 * 3;
        if (puVar10 != puVar9) {
          if (puVar9 == (uint *)0x0) {
            if (puVar10 == (uint *)0xc) goto LAB_0c30ae28;
            puVar9 = (uint *)0xc;
          }
          do {
            *(undefined1 *)(puVar9 + 2) = 0;
            *puVar9 = param_3;
            puVar9[1] = param_3;
            puVar9 = puVar9 + 3;
          } while (puVar10 != puVar9);
        }
LAB_0c30ae28:
        puVar1[5] = puVar10;
      }
    }
  }
  uVar19 = *(uint *)(param_1 + 0x14);
  iVar6 = puVar1[7];
  puVar3 = (undefined4 *)puVar1[8];
  uVar5 = (int)puVar3 - iVar6 >> 3;
  if (uVar5 < uVar19) {
    uVar5 = uVar19 - uVar5;
    if ((uint)(puVar1[9] - (int)puVar3 >> 3) < uVar5) {
      if (0x1fffffff < uVar19) goto LAB_0c30b4fa;
      uVar11 = puVar1[9] - iVar6;
      if (uVar11 < 0x7ffffff1) {
        uVar11 = ((int)uVar11 >> 3) << 1;
        if (uVar11 < uVar19) {
          uVar11 = uVar19;
        }
        iVar17 = uVar11 << 3;
      }
      else {
        iVar17 = -8;
      }
      iStack_68 = FUN_0c689664(iVar17);
      puVar15 = (undefined4 *)(iStack_68 + ((int)puVar3 - iVar6));
      iStack_68 = iStack_68 + iVar17;
      puVar12 = puVar15 + uVar5 * 2;
      for (puVar3 = puVar15; puVar3 != puVar12; puVar3 = puVar3 + 2) {
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = 0;
          puVar3[1] = 0;
        }
      }
      puVar3 = (undefined4 *)puVar1[7];
      puVar21 = (undefined4 *)puVar1[8];
      if (puVar21 != puVar3) {
        puVar22 = puVar15;
        puVar24 = puVar21;
        do {
          puVar14 = puVar22 + -2;
          uVar4 = puVar24[-1];
          *puVar14 = puVar24[-2];
          puVar22[-1] = uVar4;
          puVar22 = puVar14;
          puVar24 = puVar24 + -2;
        } while (puVar14 != (undefined4 *)(((int)puVar3 - (int)puVar21) + (int)puVar15));
        puVar15 = (undefined4 *)
                  ((int)puVar15 + ~((int)puVar21 + (-8 - (int)puVar3) & 0xfffffff8U ^ 7));
      }
      puVar1[7] = puVar15;
      puVar1[8] = puVar12;
      iVar6 = puVar1[9];
      puVar1[9] = iStack_68;
      if (puVar3 != (undefined4 *)0x0) {
        FUN_0c688864(puVar3,iVar6 - (int)puVar3);
      }
    }
    else {
      puVar15 = puVar3 + uVar5 * 2;
      if (puVar15 != puVar3) {
        if (puVar3 == (undefined4 *)0x0) {
          if (puVar15 == (undefined4 *)0x8) goto LAB_0c30ae6c;
          puVar3 = (undefined4 *)0x8;
        }
        do {
          *puVar3 = 0;
          puVar3[1] = 0;
          puVar3 = puVar3 + 2;
        } while (puVar15 != puVar3);
      }
LAB_0c30ae6c:
      puVar1[8] = puVar15;
    }
  }
  else {
    if (uVar19 < uVar5) {
      iVar6 = iVar6 + uVar19 * 8;
    }
    if (uVar19 < uVar5) {
      puVar1[8] = iVar6;
    }
  }
  puVar3 = puStack_5c;
  *(undefined1 *)((int)puVar1 + 0x2e) = param_6;
  puVar1[10] = iVar13;
  uVar5 = uStack_64 & 0x20;
  *(short *)(puVar1 + 0xb) = (short)uStack_64;
  puVar15 = (undefined4 *)0x1;
  iVar13 = 1;
  piVar2 = (int *)puStack_5c[-2];
  piVar16 = puStack_5c + -0xc;
  uStack_64 = uVar5;
  if (piVar2 != (int *)0x0) {
    piVar2 = (int *)(**(code **)(*piVar2 + 8))(piVar2,piVar16);
  }
  uVar5 = puVar3[-0xc] + 1000;
  switch(uVar5) {
  case 0:
    VectorShiftRightAccumulate(in_d18,unaff_d8,0xb);
    FUN_0c688864(piVar16);
    FUN_0c688864(1,0x18);
    puVar15 = (undefined4 *)puVar3[1];
    if (puVar15 != (undefined4 *)0x0) {
      piVar16 = (int *)*puVar15;
      if (piVar16 != (int *)0x0) {
        piVar2 = (int *)*piVar16;
        goto code_r0x0c3cae94;
      }
      goto code_r0x0c3caeac;
    }
    goto code_r0x0c3caeda;
  case 1:
  case 2:
  case 3:
  case 4:
    uVar4 = func_0x0c4c94b8(puVar3,param_3,uVar5 + param_3,
                            (int)puVar1 * 0xc30af70 + iVar13 +
                            ((int)param_3 >> 0x1f) + (uint)CARRY4(uVar5,param_3));
    FUN_0c130d20(6,0x2cb7d1d4,0x2cb7ce68,uVar4);
    uVar19 = (uint)uRam2cd46440;
    uVar5 = FUN_0c2297a0(uRam0000002d,&iStack_68,uVar19);
    if (uVar5 != uVar19) {
      puVar1 = (undefined4 *)FUN_0c1245bc();
      uVar5 = FUN_0c130d20(3,0x2cb7d1e4,0x2cb7ce68,0xffffffff,*puVar1,uRam0000002d);
    }
    return uVar5;
  case 5:
  case 6:
  case 9:
FUN_0c3caebc:
    FUN_0c3cae1c();
code_r0x0c3caec0:
    if (piVar16[1] != 0) {
      FUN_0c3cae1c();
    }
    FUN_0c688864(piVar16,0x18);
    break;
  case 7:
code_r0x0c3cae94:
    if (piVar2 != (int *)0x0) {
      FUN_0c3cae1c();
    }
    if (piVar16[1] != 0) {
      FUN_0c3cae1c();
    }
    FUN_0c688864(piVar16,0x18);
code_r0x0c3caeac:
    piVar16 = (int *)puVar15[1];
    if (piVar16 != (int *)0x0) {
      if (*piVar16 != 0) goto FUN_0c3caebc;
      goto code_r0x0c3caec0;
    }
    break;
  case 8:
    goto FUN_0c3caf98;
  default:
LAB_0c30b4fa:
    heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  FUN_0c688864(puVar15,0x18);
code_r0x0c3caeda:
  FUN_0c688864(puVar3,0x18);
  puVar3 = (undefined4 *)puVar1[1];
  if (puVar3 != (undefined4 *)0x0) {
    puVar15 = (undefined4 *)*puVar3;
    if (puVar15 != (undefined4 *)0x0) {
      piVar2 = (int *)*puVar15;
      if (piVar2 != (int *)0x0) {
        if (*piVar2 != 0) {
          FUN_0c3cae1c();
        }
        if (piVar2[1] != 0) {
          FUN_0c3cae1c();
        }
        FUN_0c688864(piVar2,0x18);
      }
      piVar2 = (int *)puVar15[1];
      if (piVar2 != (int *)0x0) {
        if (*piVar2 != 0) {
          FUN_0c3cae1c();
        }
        if (piVar2[1] != 0) {
          FUN_0c3cae1c();
        }
        FUN_0c688864(piVar2,0x18);
      }
      FUN_0c688864(puVar15,0x18);
    }
    puVar15 = (undefined4 *)puVar3[1];
    if (puVar15 != (undefined4 *)0x0) {
      piVar2 = (int *)*puVar15;
      if (piVar2 != (int *)0x0) {
        if (*piVar2 != 0) {
          FUN_0c3cae1c();
        }
        if (piVar2[1] != 0) {
          FUN_0c3cae1c();
        }
        FUN_0c688864(piVar2,0x18);
      }
      piVar2 = (int *)puVar15[1];
      if (piVar2 != (int *)0x0) {
        if (*piVar2 != 0) {
          FUN_0c3cae1c();
        }
        if (piVar2[1] != 0) {
          FUN_0c3cae1c();
        }
        FUN_0c688864(piVar2,0x18);
      }
      FUN_0c688864(puVar15,0x18);
    }
FUN_0c3caf98:
    FUN_0c688864(puVar3,0x18);
  }
  uVar5 = FUN_0c688864(puVar1,0x18);
  return uVar5;
}


