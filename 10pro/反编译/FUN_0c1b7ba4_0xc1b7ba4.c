// FUN_0c1b7ba4 @ 0xc1b7ba4  (thumb)

void FUN_0c1b7ba4(int param_1,undefined4 param_2,int param_3)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  code *pcVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  byte bVar10;
  int iVar11;
  int *piVar12;
  undefined4 *puVar13;
  int iVar14;
  int iVar15;
  int *piVar16;
  int *piVar17;
  int iVar18;
  
  iVar2 = param_1 + 0x60;
  piVar12 = *(int **)(param_1 + 0x54);
  *(int *)(param_1 + 0x60) = iVar2;
  *(int *)(param_1 + 100) = iVar2;
  piVar16 = (int *)piVar12[1];
  if (piVar12 == (int *)(param_1 + 0x50)) {
    return;
  }
  bVar10 = *(byte *)(piVar12 + -1);
  if (0xf < bVar10) goto LAB_0c1b7e7e;
  do {
    piVar17 = piVar12;
    switch(bVar10 & 0xf) {
    case 0:
      iVar14 = piVar12[2];
      FUN_0c1b7b1c(param_1);
      iVar3 = *(int *)(iVar14 + 0x20);
      iVar11 = iVar14 + 0x30;
      if (0 < iVar3) {
        iVar15 = 0;
code_r0x0c1b7ede:
        do {
          while (*(int *)(iVar11 + 4) == 0) {
code_r0x0c1b7f1e:
            iVar15 = iVar15 + 1;
            iVar11 = iVar11 + 8;
            if (iVar3 <= iVar15) goto code_r0x0c1b7f28;
          }
          iVar5 = piVar12[3];
          iVar18 = iVar15 * 8;
          iVar9 = iVar5 + iVar15 * 8;
          if (*(byte *)(iVar11 + 3) < 0x40) {
            iVar5 = *(int *)(iVar5 + iVar15 * 8);
            if (0xfffffffd < *(uint *)(iVar9 + 4)) {
code_r0x0c1b7f86:
              FUN_0c1b7b1c(param_1,iVar5);
              goto code_r0x0c1b7f8c;
            }
            goto code_r0x0c1b7f1e;
          }
          bVar10 = *(byte *)(iVar11 + 3) >> 2 & 0x30;
          if (bVar10 == 0x10) {
            if (*(int *)(iVar5 + iVar18) != 0) {
              FUN_0c1b7b1c(param_1);
            }
            iVar5 = *(int *)(iVar9 + 4);
            if (iVar5 != 0) goto code_r0x0c1b7f86;
code_r0x0c1b7f8c:
            iVar3 = *(int *)(iVar14 + 0x20);
            iVar15 = iVar15 + 1;
            iVar11 = iVar11 + 8;
            if (iVar3 <= iVar15) break;
            goto code_r0x0c1b7ede;
          }
          if (bVar10 != 0x20) {
            if (bVar10 == 0x30) {
              FUN_0c1b7b1c(param_1,*(uint *)(iVar5 + iVar18) & 0xfffffffc);
              iVar3 = *(int *)(iVar14 + 0x20);
            }
            goto code_r0x0c1b7f1e;
          }
          FUN_0c1b7b1c(param_1,*(undefined4 *)(iVar5 + iVar18));
          iVar3 = *(int *)(iVar14 + 0x20);
          iVar15 = iVar15 + 1;
          iVar11 = iVar11 + 8;
        } while (iVar15 < iVar3);
      }
code_r0x0c1b7f28:
      if ((*(ushort *)((int)piVar12 + -2) != 1) &&
         (pcVar6 = *(code **)(*(int *)(param_1 + 0x44) + (uint)*(ushort *)((int)piVar12 + -2) * 0x18
                             + 0xc), pcVar6 != (code *)0x0)) {
        (*pcVar6)(param_1,pcVar6,piVar12 + -2,0xffffffff,&UNK_0c277b1d);
      }
      goto LAB_0c1b7e36;
    case 1:
      goto code_r0x0c1b7e8a;
    case 2:
      iVar3 = piVar12[9];
      goto joined_r0x0c1b7fc0;
    case 3:
      if (-1 < (int)((uint)*(byte *)((int)piVar12 + -3) << 0x1f)) {
        iVar3 = piVar12[6];
        goto joined_r0x0c1b7fc0;
      }
      iVar3 = *(int *)piVar12[2];
      uVar8 = ((int *)piVar12[2])[1];
      break;
    case 4:
      if (piVar12[6] == 0) {
        if (0xfffffffd < (uint)piVar12[0xf]) {
          FUN_0c1b7b1c(param_1,piVar12[0xe],param_3,piVar12[0xf] + 2);
        }
        if (0xfffffffd < (uint)piVar12[3]) {
          FUN_0c1b7b1c(param_1,piVar12[2]);
        }
        puVar7 = (undefined4 *)piVar12[0x17];
        if (puVar7 != (undefined4 *)0x0) {
          puVar13 = (undefined4 *)piVar12[0x10];
          while (puVar13 < puVar7) {
            while( true ) {
              uVar4 = *puVar13;
              puVar1 = puVar13 + 1;
              puVar13 = puVar13 + 2;
              if (*puVar1 < 0xfffffffe) break;
              FUN_0c1b7b1c(param_1,uVar4,puVar7,*puVar1 + 2);
              puVar7 = (undefined4 *)piVar12[0x17];
              if (puVar7 <= puVar13) goto code_r0x0c1b7dfc;
            }
          }
        }
      }
code_r0x0c1b7dfc:
      if (piVar12[9] + 2U < 2) {
        FUN_0c1b7b1c(param_1,piVar12[8]);
      }
      iVar3 = piVar12[10];
      uVar8 = piVar12[0xb];
      break;
    case 5:
      for (piVar17 = (int *)piVar12[0x37]; piVar17 != piVar12 + 0x36; piVar17 = (int *)piVar17[1]) {
        while( true ) {
          iVar3 = piVar17[6];
          if (0 < iVar3) {
            iVar14 = 0;
            do {
              iVar11 = piVar17[5] + iVar14 * 0x14;
              if ((*(char *)(iVar11 + 8) == '\0') && (*(int *)(iVar11 + 4) != 0)) {
                FUN_0c1b7b1c(param_1);
                iVar3 = piVar17[6];
              }
              iVar14 = iVar14 + 1;
            } while (iVar14 < iVar3);
          }
          if (0xfffffffd < (uint)piVar17[0xf]) {
            FUN_0c1b7b1c(param_1,piVar17[0xe]);
          }
          if (0xfffffffd < (uint)piVar17[0x11]) {
            FUN_0c1b7b1c(param_1,piVar17[0x10]);
          }
          if (0xfffffffd < (uint)piVar17[0x17]) {
            FUN_0c1b7b1c(param_1,piVar17[0x16]);
          }
          if (0xfffffffd < (uint)piVar17[0x19]) break;
          piVar17 = (int *)piVar17[1];
          if (piVar17 == piVar12 + 0x36) {
            iVar3 = piVar12[0x2e];
            uVar8 = piVar12[0x2f];
            goto joined_r0x0c1b7f64;
          }
        }
        FUN_0c1b7b1c(param_1,piVar17[0x18]);
      }
      iVar3 = piVar12[0x2e];
      uVar8 = piVar12[0x2f];
joined_r0x0c1b7f64:
      if (0xfffffffd < uVar8) {
        FUN_0c1b7b1c(param_1,iVar3);
      }
      if (0xfffffffd < (uint)piVar12[0x31]) {
        FUN_0c1b7b1c(param_1,piVar12[0x30]);
      }
      if (0xfffffffd < (uint)piVar12[0x2b]) {
        FUN_0c1b7b1c(param_1,piVar12[0x2a]);
      }
      if (0xfffffffd < (uint)piVar12[0x2d]) {
        FUN_0c1b7b1c(param_1,piVar12[0x2c]);
      }
      if (0xfffffffd < (uint)piVar12[0x29]) {
        FUN_0c1b7b1c(param_1,piVar12[0x28]);
      }
      if (0xfffffffd < (uint)piVar12[0x15]) {
        FUN_0c1b7b1c(param_1,piVar12[0x14]);
      }
      if (0xfffffffd < (uint)piVar12[0x17]) {
        FUN_0c1b7b1c(param_1,piVar12[0x16]);
      }
      if (0xfffffffd < (uint)piVar12[0x19]) {
        FUN_0c1b7b1c(param_1,piVar12[0x18]);
      }
      if (0xfffffffd < (uint)piVar12[0x1b]) {
        FUN_0c1b7b1c(param_1,piVar12[0x1a]);
      }
      if (0xfffffffd < (uint)piVar12[0x1d]) {
        FUN_0c1b7b1c(param_1,piVar12[0x1c]);
      }
      if (0xfffffffd < (uint)piVar12[0x1f]) {
        FUN_0c1b7b1c(param_1,piVar12[0x1e]);
      }
      if (0xfffffffd < (uint)piVar12[0x21]) {
        FUN_0c1b7b1c(param_1,piVar12[0x20]);
      }
      if (0xfffffffd < (uint)piVar12[0x23]) {
        FUN_0c1b7b1c(param_1,piVar12[0x22]);
      }
      iVar3 = *(int *)(param_1 + 0x40);
      if (0 < iVar3) {
        iVar14 = 0;
        do {
          while( true ) {
            uVar8 = *(uint *)(piVar12[8] + iVar14 * 8 + 4);
            if (0xfffffffd < uVar8) break;
            iVar14 = iVar14 + 1;
            if (iVar3 <= iVar14) goto code_r0x0c1b7d4a;
          }
          FUN_0c1b7b1c(param_1,*(undefined4 *)(piVar12[8] + iVar14 * 8),uVar8 + 2);
          iVar3 = *(int *)(param_1 + 0x40);
          iVar14 = iVar14 + 1;
        } while (iVar14 < iVar3);
      }
code_r0x0c1b7d4a:
      if (piVar12[0x25] + 2U < 2) {
        FUN_0c1b7b1c(param_1,piVar12[0x24]);
      }
      if (0xfffffffd < (uint)piVar12[0x27]) {
        FUN_0c1b7b1c(param_1,piVar12[0x26]);
      }
      if (0xfffffffd < (uint)piVar12[0x13]) {
        FUN_0c1b7b1c(param_1,piVar12[0x12]);
      }
      if (0xfffffffd < (uint)piVar12[0xf]) {
        FUN_0c1b7b1c(param_1,piVar12[0xe]);
      }
      if (0xfffffffd < (uint)piVar12[0x11]) {
        FUN_0c1b7b1c(param_1,piVar12[0x10]);
      }
      if (0xfffffffd < (uint)piVar12[0xd]) {
        FUN_0c1b7b1c(param_1,piVar12[0xc]);
      }
      if (0xfffffffd < (uint)piVar12[0xb]) {
        FUN_0c1b7b1c(param_1,piVar12[10]);
      }
      iVar3 = piVar12[7];
      goto joined_r0x0c1b7fc0;
    default:
      iVar2 = heapcheck();
      (**(code **)(iVar2 + 4))();
      return;
    }
    if (0xfffffffd < uVar8) goto LAB_0c1b7e30;
LAB_0c1b7e36:
    while( true ) {
      piVar12 = piVar16;
      param_3 = piVar17[-2];
      *(byte *)(piVar17 + -1) = *(byte *)(piVar17 + -1) & 0xf | 0x10;
      if (param_3 == 0) {
        iVar3 = *piVar17;
        piVar16 = (int *)piVar17[1];
        *(int **)(iVar3 + 4) = piVar16;
        *piVar16 = iVar3;
        *piVar17 = 0;
        piVar17[1] = 0;
        iVar3 = *(int *)(param_1 + 0x60);
        *(int **)(iVar3 + 4) = piVar17;
        *piVar17 = iVar3;
        piVar17[1] = iVar2;
        *(int **)(param_1 + 0x60) = piVar17;
        piVar16 = (int *)piVar12[1];
      }
      else {
        piVar16 = (int *)piVar12[1];
      }
      if (piVar12 == (int *)(param_1 + 0x50)) {
        return;
      }
      bVar10 = *(byte *)(piVar12 + -1);
      if (bVar10 < 0x10) break;
LAB_0c1b7e7e:
      FUN_0c124180(0x2cb3a3ec,0x170c,0);
code_r0x0c1b7e8a:
      iVar3 = piVar12[0xc];
      if (0 < iVar3) {
        iVar14 = 0;
        do {
          while( true ) {
            uVar8 = *(uint *)(piVar12[0xb] + iVar14 * 8 + 4);
            if (0xfffffffd < uVar8) break;
            iVar14 = iVar14 + 1;
            if (iVar3 <= iVar14) goto LAB_0c1b7eba;
          }
          FUN_0c1b7b1c(param_1,*(undefined4 *)(piVar12[0xb] + iVar14 * 8),uVar8 + 2);
          iVar3 = piVar12[0xc];
          iVar14 = iVar14 + 1;
        } while (iVar14 < iVar3);
      }
LAB_0c1b7eba:
      iVar3 = piVar12[10];
joined_r0x0c1b7fc0:
      piVar17 = piVar12;
      if (iVar3 != 0) {
LAB_0c1b7e30:
        FUN_0c1b7b1c(param_1,iVar3);
        piVar17 = piVar12;
      }
    }
  } while( true );
}


