// FUN_0c214344 @ 0xc214344  (thumb)

void FUN_0c214344(int param_1)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  byte bVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  undefined4 *unaff_r6;
  int iVar13;
  int *piVar14;
  int *piVar15;
  int iVar16;
  
  iVar2 = param_1 + 0x60;
  piVar10 = *(int **)(param_1 + 0x54);
  *(int *)(param_1 + 0x60) = iVar2;
  *(int *)(param_1 + 100) = iVar2;
  piVar14 = (int *)piVar10[1];
  if (piVar10 == (int *)(param_1 + 0x50)) {
    return;
  }
  bVar8 = *(byte *)(piVar10 + -1);
  piVar11 = piVar10;
  if (0xf < bVar8) goto LAB_0c214632;
  do {
    piVar15 = piVar11 + -2;
    iVar5 = 0x2010154c;
    piVar10 = piVar11;
    piRam2010154c = piVar15;
    switch(bVar8 & 0xf) {
    case 0:
      unaff_r6 = (undefined4 *)piVar11[2];
      FUN_0c213ab0(param_1,unaff_r6);
      iVar5 = unaff_r6[8];
      puVar6 = unaff_r6 + 0xc;
      if (0 < iVar5) {
        iVar9 = 0;
code_r0x0c214696:
        do {
          while (iVar13 = iVar9, puVar6[1] == 0) {
code_r0x0c2146d6:
            puVar6 = puVar6 + 2;
            iVar9 = iVar13 + 1;
            if (iVar5 <= iVar13 + 1) goto code_r0x0c2146e0;
          }
          iVar9 = piVar11[3];
          iVar16 = iVar13 * 8;
          iVar12 = iVar9 + iVar13 * 8;
          if (*(byte *)((int)puVar6 + 3) < 0x40) {
            iVar9 = *(int *)(iVar9 + iVar13 * 8);
            if (0xfffffffd < *(uint *)(iVar12 + 4)) {
code_r0x0c214744:
              FUN_0c213ab0(param_1,iVar9);
              goto code_r0x0c21474a;
            }
            goto code_r0x0c2146d6;
          }
          bVar8 = *(byte *)((int)puVar6 + 3) >> 2 & 0x30;
          if (bVar8 == 0x10) {
            if (*(int *)(iVar9 + iVar16) != 0) {
              FUN_0c213ab0(param_1);
            }
            iVar9 = *(int *)(iVar12 + 4);
            if (iVar9 != 0) goto code_r0x0c214744;
code_r0x0c21474a:
            iVar5 = unaff_r6[8];
            puVar6 = puVar6 + 2;
            iVar9 = iVar13 + 1;
            if (iVar5 <= iVar13 + 1) break;
            goto code_r0x0c214696;
          }
          if (bVar8 != 0x20) {
            if (bVar8 == 0x30) {
              FUN_0c213ab0(param_1,*(uint *)(iVar9 + iVar16) & 0xfffffffc);
              iVar5 = unaff_r6[8];
            }
            goto code_r0x0c2146d6;
          }
          FUN_0c213ab0(param_1,*(undefined4 *)(iVar9 + iVar16));
          iVar5 = unaff_r6[8];
          puVar6 = puVar6 + 2;
          iVar9 = iVar13 + 1;
        } while (iVar13 + 1 < iVar5);
code_r0x0c2146e0:
        unaff_r6 = (undefined4 *)(iVar13 + 1);
      }
      piVar10 = piVar14;
      if ((*(ushort *)((int)piVar11 + -2) != 1) &&
         (pcVar4 = *(code **)(*(int *)(param_1 + 0x44) + (uint)*(ushort *)((int)piVar11 + -2) * 0x18
                             + 0xc), pcVar4 != (code *)0x0)) {
        (*pcVar4)(param_1,pcVar4,piVar15,0xffffffff,0xc213ab1);
      }
      goto LAB_0c2145e6;
    case 1:
      goto code_r0x0c21463e;
    case 2:
      iVar5 = piVar11[9];
      goto joined_r0x0c21477a;
    case 3:
      if (-1 < (int)((uint)*(byte *)((int)piVar11 + -3) << 0x1f)) {
        iVar5 = piVar11[6];
        goto joined_r0x0c21477a;
      }
      iVar5 = *(int *)piVar11[2];
      uVar7 = ((int *)piVar11[2])[1];
      break;
    case 4:
      if (piVar11[6] == 0) {
        if (0xfffffffd < (uint)piVar11[0xf]) {
          FUN_0c213ab0(param_1,piVar11[0xe],0x2010154c,piVar11[0xf] + 2);
        }
        if (0xfffffffd < (uint)piVar11[3]) {
          FUN_0c213ab0(param_1,piVar11[2]);
        }
        puVar6 = (undefined4 *)piVar11[0x17];
        if (puVar6 != (undefined4 *)0x0) {
          unaff_r6 = (undefined4 *)piVar11[0x10];
          while (unaff_r6 < puVar6) {
            while( true ) {
              uVar3 = *unaff_r6;
              puVar1 = unaff_r6 + 1;
              unaff_r6 = unaff_r6 + 2;
              if (*puVar1 < 0xfffffffe) break;
              FUN_0c213ab0(param_1,uVar3,puVar6,*puVar1 + 2);
              puVar6 = (undefined4 *)piVar11[0x17];
              if (puVar6 <= unaff_r6) goto code_r0x0c2145a6;
            }
          }
        }
      }
code_r0x0c2145a6:
      if (piVar11[9] + 2U < 2) {
        FUN_0c213ab0(param_1,piVar11[8]);
      }
      iVar5 = piVar11[10];
      uVar7 = piVar11[0xb];
      break;
    case 5:
      for (piVar10 = (int *)piVar11[0x37]; piVar10 != piVar11 + 0x36; piVar10 = (int *)piVar10[1]) {
        while( true ) {
          iVar5 = piVar10[6];
          if (0 < iVar5) {
            unaff_r6 = (undefined4 *)0x0;
            do {
              iVar9 = piVar10[5] + (int)unaff_r6 * 0x14;
              if ((*(char *)(iVar9 + 8) == '\0') && (*(int *)(iVar9 + 4) != 0)) {
                FUN_0c213ab0(param_1);
                iVar5 = piVar10[6];
              }
              unaff_r6 = (undefined4 *)((int)unaff_r6 + 1);
            } while ((int)unaff_r6 < iVar5);
          }
          if (0xfffffffd < (uint)piVar10[0xf]) {
            FUN_0c213ab0(param_1,piVar10[0xe]);
          }
          if (0xfffffffd < (uint)piVar10[0x11]) {
            FUN_0c213ab0(param_1,piVar10[0x10]);
          }
          if (0xfffffffd < (uint)piVar10[0x17]) {
            FUN_0c213ab0(param_1,piVar10[0x16]);
          }
          if (0xfffffffd < (uint)piVar10[0x19]) break;
          piVar10 = (int *)piVar10[1];
          if (piVar10 == piVar11 + 0x36) {
            iVar5 = piVar11[0x2e];
            uVar7 = piVar11[0x2f];
            goto joined_r0x0c214722;
          }
        }
        FUN_0c213ab0(param_1,piVar10[0x18]);
      }
      iVar5 = piVar11[0x2e];
      uVar7 = piVar11[0x2f];
joined_r0x0c214722:
      if (0xfffffffd < uVar7) {
        FUN_0c213ab0(param_1,iVar5);
      }
      if (0xfffffffd < (uint)piVar11[0x31]) {
        FUN_0c213ab0(param_1,piVar11[0x30]);
      }
      if (0xfffffffd < (uint)piVar11[0x2b]) {
        FUN_0c213ab0(param_1,piVar11[0x2a]);
      }
      if (0xfffffffd < (uint)piVar11[0x2d]) {
        FUN_0c213ab0(param_1,piVar11[0x2c]);
      }
      if (0xfffffffd < (uint)piVar11[0x29]) {
        FUN_0c213ab0(param_1,piVar11[0x28]);
      }
      if (0xfffffffd < (uint)piVar11[0x15]) {
        FUN_0c213ab0(param_1,piVar11[0x14]);
      }
      if (0xfffffffd < (uint)piVar11[0x17]) {
        FUN_0c213ab0(param_1,piVar11[0x16]);
      }
      if (0xfffffffd < (uint)piVar11[0x19]) {
        FUN_0c213ab0(param_1,piVar11[0x18]);
      }
      if (0xfffffffd < (uint)piVar11[0x1b]) {
        FUN_0c213ab0(param_1,piVar11[0x1a]);
      }
      if (0xfffffffd < (uint)piVar11[0x1d]) {
        FUN_0c213ab0(param_1,piVar11[0x1c]);
      }
      if (0xfffffffd < (uint)piVar11[0x1f]) {
        FUN_0c213ab0(param_1,piVar11[0x1e]);
      }
      if (0xfffffffd < (uint)piVar11[0x21]) {
        FUN_0c213ab0(param_1,piVar11[0x20]);
      }
      if (0xfffffffd < (uint)piVar11[0x23]) {
        FUN_0c213ab0(param_1,piVar11[0x22]);
      }
      iVar5 = *(int *)(param_1 + 0x40);
      if (0 < iVar5) {
        unaff_r6 = (undefined4 *)0x0;
        do {
          while( true ) {
            uVar7 = *(uint *)(piVar11[8] + (int)unaff_r6 * 8 + 4);
            if (0xfffffffd < uVar7) break;
            unaff_r6 = (undefined4 *)((int)unaff_r6 + 1);
            if (iVar5 <= (int)unaff_r6) goto code_r0x0c2144f4;
          }
          FUN_0c213ab0(param_1,*(undefined4 *)(piVar11[8] + (int)unaff_r6 * 8),uVar7 + 2);
          iVar5 = *(int *)(param_1 + 0x40);
          unaff_r6 = (undefined4 *)((int)unaff_r6 + 1);
        } while ((int)unaff_r6 < iVar5);
      }
code_r0x0c2144f4:
      if (piVar11[0x25] + 2U < 2) {
        FUN_0c213ab0(param_1,piVar11[0x24]);
      }
      if (0xfffffffd < (uint)piVar11[0x27]) {
        FUN_0c213ab0(param_1,piVar11[0x26]);
      }
      if (0xfffffffd < (uint)piVar11[0x13]) {
        FUN_0c213ab0(param_1,piVar11[0x12]);
      }
      if (0xfffffffd < (uint)piVar11[0xf]) {
        FUN_0c213ab0(param_1,piVar11[0xe]);
      }
      if (0xfffffffd < (uint)piVar11[0x11]) {
        FUN_0c213ab0(param_1,piVar11[0x10]);
      }
      if (0xfffffffd < (uint)piVar11[0xd]) {
        FUN_0c213ab0(param_1,piVar11[0xc]);
      }
      if (0xfffffffd < (uint)piVar11[0xb]) {
        FUN_0c213ab0(param_1,piVar11[10]);
      }
      iVar5 = piVar11[7];
      goto joined_r0x0c21477a;
    default:
      iVar2 = FUN_0ca47fd4();
                    /* WARNING: Could not recover jumptable at 0x0c2147b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(int *)(iVar2 + 0x10) + 4))
                (*(int *)(iVar2 + 0x10) + 0x10,(uint)((int)unaff_r6 >> 0x1d) >> 0x10,iVar5 + -0xb1);
      return;
    }
    piVar10 = piVar14;
    if (0xfffffffd < uVar7) goto LAB_0c2145e0;
LAB_0c2145e6:
    while( true ) {
      *(byte *)(piVar11 + -1) = *(byte *)(piVar11 + -1) & 0xf | 0x10;
      if (piVar11[-2] == 0) {
        iVar5 = *piVar11;
        piVar14 = (int *)piVar11[1];
        *(int **)(iVar5 + 4) = piVar14;
        *piVar14 = iVar5;
        *piVar11 = 0;
        piVar11[1] = 0;
        iVar5 = *(int *)(param_1 + 0x60);
        *(int **)(iVar5 + 4) = piVar11;
        *piVar11 = iVar5;
        piVar11[1] = iVar2;
        *(int **)(param_1 + 0x60) = piVar11;
        piVar14 = (int *)piVar10[1];
      }
      else {
        piVar14 = (int *)piVar10[1];
      }
      if (piVar10 == (int *)(param_1 + 0x50)) {
        return;
      }
      bVar8 = *(byte *)(piVar10 + -1);
      piVar11 = piVar10;
      if (bVar8 < 0x10) break;
LAB_0c214632:
      FUN_0ca3dfe4(0x2cbe1774,0x16ef,0);
code_r0x0c21463e:
      iVar5 = piVar10[0xc];
      if (0 < iVar5) {
        unaff_r6 = (undefined4 *)0x0;
        do {
          while( true ) {
            uVar7 = *(uint *)(piVar10[0xb] + (int)unaff_r6 * 8 + 4);
            if (0xfffffffd < uVar7) break;
            unaff_r6 = (undefined4 *)((int)unaff_r6 + 1);
            if (iVar5 <= (int)unaff_r6) goto LAB_0c21466e;
          }
          FUN_0c213ab0(param_1,*(undefined4 *)(piVar10[0xb] + (int)unaff_r6 * 8),uVar7 + 2);
          iVar5 = piVar10[0xc];
          unaff_r6 = (undefined4 *)((int)unaff_r6 + 1);
        } while ((int)unaff_r6 < iVar5);
      }
LAB_0c21466e:
      iVar5 = piVar10[10];
      piVar11 = piVar10;
joined_r0x0c21477a:
      piVar10 = piVar14;
      if (iVar5 != 0) {
LAB_0c2145e0:
        FUN_0c213ab0(param_1,iVar5);
        piVar10 = piVar14;
      }
    }
  } while( true );
}


