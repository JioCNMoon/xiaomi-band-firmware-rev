// FUN_0c579640 @ 0xc579640  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint * FUN_0c579640(uint *param_1,int param_2)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int *piVar12;
  int *piVar13;
  undefined4 *puVar14;
  char *pcVar15;
  int iVar16;
  undefined4 *puVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  undefined4 *puVar21;
  uint uStack_1a0;
  uint uStack_19c;
  undefined4 *puStack_198;
  int iStack_190;
  int iStack_18c;
  undefined1 auStack_188 [12];
  int iStack_17c;
  int iStack_178;
  int iStack_174;
  
  if (*(char *)(param_2 + 0x24) == '\0') {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  else {
    uVar19 = 0;
    puVar10 = *(undefined4 **)(param_2 + 4);
    piVar12 = (int *)*puVar10;
    piVar6 = (int *)puVar10[1];
    puVar14 = (undefined4 *)0x0;
    puVar21 = (undefined4 *)0x0;
    uStack_19c = 0;
    puStack_198 = (undefined4 *)0x0;
    uStack_1a0 = 0;
    uVar20 = uVar19;
    if (piVar6 != piVar12) {
      do {
        while( true ) {
          piVar13 = piVar12 + 1;
          pcVar15 = (char *)*piVar12;
          puVar10 = puVar21;
          if ((pcVar15 != (char *)0x0) &&
             (iVar7 = (int)*pcVar15 + (int)pcVar15[2], *(char *)(param_2 + 0x25) == iVar7)) break;
joined_r0x0c5797bc:
          puVar21 = puVar10;
          piVar12 = piVar13;
          uVar20 = uVar19;
          if (piVar6 == piVar13) goto LAB_0c579706;
        }
        if ((*(uint *)(pcVar15 + 0x10) < *(uint *)(param_2 + 0x28)) ||
           (*(uint *)(param_2 + 0x2c) < *(uint *)(pcVar15 + 0x14))) {
          if (puVar14 != puStack_198) {
            if (puVar14 == (undefined4 *)0x0) {
              puVar14 = (undefined4 *)0x4;
            }
            else {
              *puVar14 = pcVar15;
              puVar14 = puVar14 + 1;
            }
            goto joined_r0x0c5797bc;
          }
          uVar3 = (int)puVar14 - (int)puVar21;
          uVar20 = (int)uVar3 >> 2;
          puVar11 = (undefined4 *)(uVar20 + 1);
          if ((undefined4 *)0x3fffffff < puVar11) goto LAB_0c5799d4;
          if (uVar3 < 0x7ffffff9) {
            if ((undefined4 *)(uVar20 * 2) < puVar11) {
              iVar7 = uVar3 + 4;
              goto LAB_0c57996a;
            }
            if ((uVar20 & 0x7fffffff) != 0) {
              iVar7 = uVar20 << 3;
              goto LAB_0c57996a;
            }
            iVar16 = 0;
            puStack_198 = (undefined4 *)0x0;
          }
          else {
            iVar7 = -4;
LAB_0c57996a:
            iVar16 = FUN_0c9c1e5c(iVar7);
            puVar11 = (undefined4 *)(iVar16 + iVar7);
            puStack_198 = puVar11;
          }
          puVar10 = (undefined4 *)(iVar16 + uVar3);
          if (puVar10 != (undefined4 *)0x0) {
            puVar11 = (undefined4 *)*piVar12;
          }
          puVar17 = puVar10 + 1;
          if (puVar10 != (undefined4 *)0x0) {
            *(undefined4 **)(iVar16 + uVar3) = puVar11;
          }
          puVar8 = puVar10;
          puVar11 = puVar14;
          if (puVar21 != puVar14) {
            do {
              puVar11 = puVar11 + -1;
              puVar8[-1] = *puVar11;
              puVar8 = puVar8 + -1;
            } while (puVar11 != puVar21);
            puVar10 = (undefined4 *)
                      ((int)puVar10 + ~((int)puVar14 + (-4 - (int)puVar21) & 0xfffffffcU ^ 3));
          }
          puVar14 = puVar17;
          if (puVar21 != (undefined4 *)0x0) {
            FUN_0c9c1eac(puVar21);
          }
          goto joined_r0x0c5797bc;
        }
        func_0x0c596e18(auStack_188,0,0x160);
        if (uVar19 < uStack_1a0) {
          if (uVar19 == 0) {
            uVar20 = 0x160;
          }
          else {
            uVar20 = uVar19 + 0x160;
            func_0x0c596e18(uVar19,0);
            pcVar15 = (char *)*piVar12;
            iVar7 = (int)*pcVar15 + (int)pcVar15[2];
          }
        }
        else {
          iVar7 = uVar19 - uStack_19c;
          uVar20 = (iVar7 >> 5) * -0x45d1745d + 1;
          if (0xba2e8b < uVar20) {
LAB_0c5799d4:
            FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          uVar3 = uStack_1a0 - uStack_19c;
          iVar16 = (int)uVar3 >> 5;
          if (uVar3 < 0x7ffffd81) {
            if ((uint)(iVar16 * 0x745d1746) < uVar20) {
              iVar16 = iVar7 + 0x160;
              goto LAB_0c579810;
            }
            if (iVar16 * 0x745d1746 != 0) {
              iVar16 = iVar16 * 0x40;
              goto LAB_0c579810;
            }
            iVar4 = 0;
            uStack_1a0 = 0;
          }
          else {
            iVar16 = -0xe0;
LAB_0c579810:
            iVar4 = FUN_0c9c1e5c(iVar16);
            uStack_1a0 = iVar4 + iVar16;
          }
          uVar18 = iVar4 + iVar7;
          if (uVar18 != 0) {
            func_0x0c595e30(uVar18,auStack_188,0x160);
          }
          uVar20 = uVar18 + 0x160;
          if (uStack_19c != uVar19) {
            uVar9 = ((uVar19 - 0x160) - uStack_19c >> 5) * 0x22e8ba3 & 0x7ffffff;
            iVar7 = -0x160;
            do {
              iVar4 = uVar19 + iVar7;
              iVar16 = uVar18 + iVar7;
              iVar7 = iVar7 + -0x160;
              func_0x0c595e30(iVar16,iVar4,0x160);
            } while (iVar7 != uVar9 * -0x160 + -0x2c0);
            uVar18 = uVar18 + uVar9 * -0x160 + -0x160;
          }
          if (uStack_19c != 0) {
            FUN_0c9c1eac(uStack_19c,uVar3);
          }
          pcVar15 = (char *)*piVar12;
          iVar7 = (int)*pcVar15 + (int)pcVar15[2];
          uStack_19c = uVar18;
        }
        func_0x0c596e18(auStack_188,0,0x2c);
        uVar19 = (char)iVar7 * 900;
        iStack_190 = uVar19 + *(uint *)(pcVar15 + 0x14);
        iStack_18c = ((int)uVar19 >> 0x1f) + (uint)CARRY4(uVar19,*(uint *)(pcVar15 + 0x14));
        FUN_0ca53124(&iStack_190,auStack_188);
        piVar5 = (int *)func_0x0c596e18(uVar20 - 0x160,0,0x160);
        *piVar5 = (iStack_174 + 0x76c) * 10000 + iStack_178 * 100 + 100 + iStack_17c;
        piVar5[1] = *(int *)(pcVar15 + 0xc);
        piVar5[2] = *(int *)(pcVar15 + 0x10);
        piVar5[3] = *(int *)(pcVar15 + 0x14);
        *(char *)(piVar5 + 4) = pcVar15[0x18];
        *(char *)((int)piVar5 + 0x11) = pcVar15[0x19];
        cVar1 = *pcVar15;
        cVar2 = pcVar15[2];
        *(undefined1 *)(piVar5 + 5) = 0x80;
        *(char *)((int)piVar5 + 0x13) = cVar1 + cVar2;
        if (pcVar15[0x1a] != '\0') {
          cVar1 = pcVar15[0x26];
          *(char *)((int)piVar5 + 0x12) = cVar1;
          cVar2 = pcVar15[0x24];
          *(char *)((int)piVar5 + 0x155) = cVar2;
          FUN_0ca4ef40(6,0,0x2cc33ab0,0x2cc331a8,cVar1,cVar2);
        }
        FUN_0ca4ef40(4,0,0x2cc33ad0,0x2cc331a8,*(undefined4 *)(*piVar12 + 0x10),
                     *(undefined4 *)(*piVar12 + 0x14));
        piVar12 = piVar13;
        uVar19 = uVar20;
      } while (piVar6 != piVar13);
LAB_0c579706:
      puVar10 = *(undefined4 **)(param_2 + 4);
      piVar12 = (int *)*puVar10;
    }
    iVar7 = puVar10[2];
    *puVar10 = puVar21;
    puVar10[1] = puVar14;
    puVar10[2] = puStack_198;
    *param_1 = uStack_19c;
    param_1[1] = uVar20;
    param_1[2] = uStack_1a0;
    if (piVar12 != (int *)0x0) {
      FUN_0c9c1eac(piVar12,iVar7 - (int)piVar12);
      return param_1;
    }
  }
  return param_1;
}


