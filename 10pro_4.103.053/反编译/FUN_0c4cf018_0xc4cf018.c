// FUN_0c4cf018 @ 0xc4cf018  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c4cf018(int param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  int *piVar12;
  ushort *puVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  
  if (*(int *)(param_1 + 0x30) == 0) {
    FUN_0ca4ef40(4,0,0x2cc20278,0x2cc203d0,0x41e,0x2cc203d0);
  }
  else {
    piVar7 = *(int **)(param_1 + 0x90);
    if (piVar7 != (int *)0x0) {
      uVar4 = (uint)*(ushort *)((int)piVar7 + 6);
      if (uVar4 != 0) {
        piVar14 = (int *)0x0;
        uVar11 = 0;
        piVar9 = (int *)0x0;
        piVar12 = (int *)0x0;
        do {
          while( true ) {
            iVar16 = *piVar7 + uVar11 * 8;
            uVar1 = *(ushort *)(*piVar7 + uVar11 * 8) & 0xfff;
            piVar6 = piVar12;
            if ((uVar1 == 0xae) || (uVar1 == 8)) break;
            if (piVar9 == piVar14) {
              uVar17 = (int)piVar9 - (int)piVar12;
              uVar4 = (int)uVar17 >> 2;
              if (0x3fffffff < uVar4 + 1) {
                FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              }
              if (uVar17 < 0x7ffffff9) {
                if (uVar4 * 2 < uVar4 + 1) {
                  iVar15 = uVar17 + 4;
                  goto LAB_0c4cf140;
                }
                if ((uVar4 & 0x7fffffff) != 0) {
                  iVar15 = uVar4 << 3;
                  goto LAB_0c4cf140;
                }
                iVar3 = 0;
                piVar14 = (int *)0x0;
              }
              else {
                iVar15 = -4;
LAB_0c4cf140:
                iVar3 = FUN_0c9c1e5c(iVar15);
                piVar14 = (int *)(iVar15 + iVar3);
              }
              piVar6 = (int *)(iVar3 + uVar17);
              if (piVar6 != (int *)0x0) {
                *(int *)(iVar3 + uVar17) = iVar16;
              }
              piVar10 = piVar6 + 1;
              piVar5 = piVar6;
              piVar7 = piVar9;
              if (piVar9 != piVar12) {
                do {
                  piVar8 = piVar7;
                  piVar7 = piVar8 + -1;
                  piVar5[-1] = *piVar7;
                  piVar5 = piVar5 + -1;
                } while (piVar12 != piVar7);
                piVar6 = (int *)((int)piVar6 + ~((int)piVar9 - (int)piVar8 & 0xfffffffcU ^ 3));
              }
              if (piVar12 == (int *)0x0) {
                piVar7 = *(int **)(param_1 + 0x90);
                uVar4 = (uint)*(ushort *)((int)piVar7 + 6);
              }
              else {
                FUN_0c9c1eac(piVar12,uVar17);
                piVar7 = *(int **)(param_1 + 0x90);
                uVar4 = (uint)*(ushort *)((int)piVar7 + 6);
              }
            }
            else if (piVar9 == (int *)0x0) {
              piVar10 = (int *)0x4;
            }
            else {
              piVar10 = piVar9 + 1;
              *piVar9 = iVar16;
              piVar7 = *(int **)(param_1 + 0x90);
              uVar4 = (uint)*(ushort *)((int)piVar7 + 6);
            }
LAB_0c4cf058:
            uVar11 = uVar11 + 1;
            piVar9 = piVar10;
            piVar12 = piVar6;
            if (uVar4 <= uVar11) goto joined_r0x0c4cf0a8;
          }
          piVar10 = piVar9;
          if (*(short *)(iVar16 + 2) == 0xb7) {
            FUN_0c4cdf78(param_1,iVar16);
            piVar7 = *(int **)(param_1 + 0x90);
            uVar4 = (uint)*(ushort *)((int)piVar7 + 6);
            goto LAB_0c4cf058;
          }
          uVar2 = FUN_0c4ef964();
          FUN_0ca4ef40(4,0,0x2cc201dc,0x2cc201d0,0x43b,uVar2,*(undefined2 *)(iVar16 + 2));
          piVar7 = *(int **)(param_1 + 0x90);
          uVar11 = uVar11 + 1;
          uVar4 = (uint)*(ushort *)((int)piVar7 + 6);
        } while (uVar11 < uVar4);
joined_r0x0c4cf0a8:
        while (piVar6 != piVar10) {
          while( true ) {
            piVar7 = piVar6 + 1;
            puVar13 = (ushort *)*piVar6;
            piVar6 = piVar7;
            if (puVar13[1] != 0xb7) break;
            FUN_0c4cdf78(param_1,puVar13);
            if (piVar10 == piVar7) goto LAB_0c4cf0f6;
          }
          uVar2 = FUN_0c4ef964(*puVar13 & 0xfff);
          FUN_0ca4ef40(4,0,0x2cc201dc,0x2cc201d0,0x43b,uVar2,puVar13[1]);
        }
LAB_0c4cf0f6:
        if (piVar12 != (int *)0x0) {
          FUN_0c9c1eac(piVar12,(int)piVar14 - (int)piVar12);
        }
      }
      return 1;
    }
  }
  return 0;
}


