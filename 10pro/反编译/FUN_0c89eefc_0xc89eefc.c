// FUN_0c89eefc @ 0xc89eefc  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c89eefc(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  uint *puVar9;
  uint uVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined4 *puVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  undefined4 *puVar17;
  
  iVar12 = *(int *)(param_1 + 0x2a0);
  puVar9 = *(uint **)(param_2 + 4);
  uVar4 = *puVar9;
  if (((uint)((*(int *)(param_1 + 0x2a4) - iVar12 >> 2) * -0x49249249) <= uVar4) ||
     ((int)puVar9[2] < 1)) {
    return;
  }
  iVar16 = 0;
  do {
    iVar12 = iVar12 + uVar4 * 0x1c;
    puVar13 = *(undefined4 **)(iVar12 + 0x10);
    uVar7 = *(undefined4 *)(puVar9[1] + iVar16 * 4);
    if (puVar13 < *(undefined4 **)(iVar12 + 0x14)) {
      if (puVar13 != (undefined4 *)0x0) {
        *puVar13 = uVar7;
      }
      *(undefined4 **)(iVar12 + 0x10) = puVar13 + 1;
LAB_0c89ef3a:
      puVar9 = *(uint **)(param_2 + 4);
      if ((int)puVar9[2] <= iVar16 + 1) {
        return;
      }
    }
    else {
      iVar14 = (int)puVar13 - *(int *)(iVar12 + 0xc);
      uVar5 = (iVar14 >> 2) + 1;
      if (0x3fffffff < uVar5) {
        heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      uVar10 = (int)*(undefined4 **)(iVar12 + 0x14) - *(int *)(iVar12 + 0xc);
      uVar1 = (int)uVar10 >> 2;
      if (uVar10 < 0x7ffffff9) {
        if (uVar1 * 2 < uVar5) {
          iVar15 = iVar14 + 4;
          goto LAB_0c89ef82;
        }
        if ((uVar1 & 0x7fffffff) != 0) {
          iVar15 = uVar1 << 3;
          goto LAB_0c89ef82;
        }
        iVar2 = 0;
        iVar15 = 0;
      }
      else {
        iVar15 = -4;
LAB_0c89ef82:
        iVar2 = FUN_0c689664(iVar15);
        iVar15 = iVar2 + iVar15;
      }
      puVar13 = (undefined4 *)(iVar2 + iVar14);
      if (puVar13 != (undefined4 *)0x0) {
        *(undefined4 *)(iVar2 + iVar14) = uVar7;
      }
      puVar3 = *(undefined4 **)(iVar12 + 0xc);
      puVar6 = *(undefined4 **)(iVar12 + 0x10);
      puVar17 = puVar13 + 1;
      puVar8 = puVar13;
      puVar11 = puVar6;
      if (puVar6 != puVar3) {
        do {
          puVar11 = puVar11 + -1;
          puVar8[-1] = *puVar11;
          puVar8 = puVar8 + -1;
        } while (puVar11 != puVar3);
        puVar13 = (undefined4 *)
                  ((int)puVar13 + ~((int)puVar6 + (-4 - (int)puVar3) & 0xfffffffcU ^ 3));
      }
      iVar14 = *(int *)(iVar12 + 0x14);
      *(undefined4 **)(iVar12 + 0xc) = puVar13;
      *(undefined4 **)(iVar12 + 0x10) = puVar17;
      *(int *)(iVar12 + 0x14) = iVar15;
      if (puVar3 == (undefined4 *)0x0) goto LAB_0c89ef3a;
      FUN_0c688864(puVar3,iVar14 - (int)puVar3);
      puVar9 = *(uint **)(param_2 + 4);
      if ((int)puVar9[2] <= iVar16 + 1) {
        return;
      }
    }
    iVar16 = iVar16 + 1;
    iVar12 = *(int *)(param_1 + 0x2a0);
  } while( true );
}


