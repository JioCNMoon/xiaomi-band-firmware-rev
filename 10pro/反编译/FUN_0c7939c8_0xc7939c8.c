// FUN_0c7939c8 @ 0xc7939c8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c7939c8(int param_1,uint *param_2,int param_3)

{
  ushort uVar1;
  undefined2 uVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined8 *puVar9;
  undefined4 *puVar10;
  short sVar11;
  undefined4 *puVar12;
  uint uVar13;
  undefined4 *puVar14;
  uint *unaff_r4;
  uint unaff_r6;
  undefined4 *puVar15;
  undefined4 *puVar16;
  int iVar17;
  undefined4 *puVar18;
  int iVar19;
  undefined8 uVar20;
  
  if (*(short *)((int)param_2 + 0xe) == 4) {
    uVar13 = *param_2;
    if (uVar13 == 0) goto LAB_0c793b8c;
    uVar7 = param_2[2];
    unaff_r6 = (uint)*(ushort *)(uVar7 + 0xe);
    if ((*(ushort *)(uVar7 + 0xe) & 0x400) != 0) {
      if (-1 < (int)(unaff_r6 << 0x13)) {
        uVar7 = *(uint *)(uVar7 + 8);
      }
      uVar2 = FUN_0c78f7f4(*(undefined4 *)(param_1 + 0x38),uVar7);
      *(undefined2 *)(param_3 + 0x10) = uVar2;
      unaff_r4 = param_2;
      if (*(short *)((int)param_2 + 0xe) != 4) goto LAB_0c793b6e;
      uVar13 = *param_2;
    }
    if (uVar13 < 2) {
LAB_0c793b8c:
      FUN_0c124180(0x2cc8eadc,0x5db,0);
      goto LAB_0c793b98;
    }
    uVar7 = param_2[2];
    uVar1 = *(ushort *)(uVar7 + 0x1e);
    uVar8 = (uint)uVar1;
    unaff_r6 = uVar8 & 0x10;
    if ((uVar1 & 0x200) == 0) {
      if ((uVar1 & 0x10) == 0) goto LAB_0c793a50;
      if ((int)(uVar8 << 0x1a) < 0) goto LAB_0c793b7a;
      unaff_r6 = uVar8 << 0x19;
      if ((int)unaff_r6 < 0) {
        uVar20 = FUN_0c67ddb8(*(undefined4 *)(uVar7 + 0x10));
      }
      else if ((int)(uVar8 << 0x18) < 0) {
        uVar20 = FUN_0c67de50(*(undefined4 *)(uVar7 + 0x10),*(undefined4 *)(uVar7 + 0x14));
      }
      else {
        if (-1 < (int)(uVar8 << 0x17)) {
LAB_0c793be6:
          FUN_0c124180(0x2cc8eadc,0x67c,0);
LAB_0c793bf2:
          heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        uVar20 = FUN_0c67de40(*(undefined4 *)(uVar7 + 0x10),*(undefined4 *)(uVar7 + 0x14));
      }
    }
    else {
      if ((uVar1 & 0x10) == 0) {
LAB_0c793bae:
        FUN_0c124180(0x2cc8eadc,0x677,0);
        return;
      }
      uVar20 = *(undefined8 *)(uVar7 + 0x10);
    }
  }
  else {
LAB_0c793b6e:
    uVar7 = FUN_0c124180(0x2cc8eadc,0x5da,0);
    param_2 = unaff_r4;
LAB_0c793b7a:
    uVar20 = FUN_0c67ddd8(*(undefined4 *)(uVar7 + 0x10));
  }
  fVar3 = (float)FUN_0c67e49c((int)uVar20,(int)((ulonglong)uVar20 >> 0x20));
  *(int *)(param_3 + 0x18) = (int)(fVar3 * 1000.0);
  if (*(short *)((int)param_2 + 0xe) != 4) goto LAB_0c793b98;
  uVar13 = *param_2;
LAB_0c793a50:
  sVar11 = 4;
  unaff_r6 = 2;
LAB_0c793a52:
  if (uVar13 <= unaff_r6) {
    return;
  }
  uVar13 = param_2[2];
  iVar19 = unaff_r6 * 0x10;
  puVar9 = (undefined8 *)(uVar13 + unaff_r6 * 0x10);
  uVar1 = *(ushort *)((int)puVar9 + 0xe);
  uVar7 = (uint)uVar1;
  if ((uVar1 & 0x200) == 0) {
    if ((uVar1 & 0x10) == 0) goto LAB_0c793a92;
    if ((int)(uVar7 << 0x1a) < 0) goto LAB_0c793ba4;
    if ((int)(uVar7 << 0x19) < 0) {
      uVar20 = FUN_0c67ddb8(*(undefined4 *)(uVar13 + iVar19));
    }
    else if ((int)(uVar7 << 0x18) < 0) {
      uVar20 = FUN_0c67de50(*(undefined4 *)puVar9,*(undefined4 *)((int)puVar9 + 4));
    }
    else {
      if (-1 < (int)(uVar7 << 0x17)) goto LAB_0c793be6;
      uVar20 = FUN_0c67de40(*(undefined4 *)puVar9,*(undefined4 *)((int)puVar9 + 4));
    }
  }
  else {
    if ((uVar1 & 0x10) == 0) goto LAB_0c793bae;
    uVar20 = *puVar9;
  }
  do {
    uVar4 = FUN_0c67e49c((int)uVar20,(int)((ulonglong)uVar20 >> 0x20));
    puVar12 = *(undefined4 **)(param_3 + 0x2c);
    puVar18 = *(undefined4 **)(param_3 + 0x30);
    if (puVar12 < puVar18) {
      if (puVar12 != (undefined4 *)0x0) {
        *puVar12 = uVar4;
      }
      *(undefined4 **)(param_3 + 0x2c) = puVar12 + 1;
      sVar11 = *(short *)((int)param_2 + 0xe);
    }
    else {
      puVar10 = *(undefined4 **)(param_3 + 0x28);
      iVar19 = (int)puVar12 - (int)puVar10;
      uVar13 = (iVar19 >> 2) + 1;
      if (0x3fffffff < uVar13) goto LAB_0c793bf2;
      uVar7 = (int)puVar18 - (int)puVar10 >> 2;
      if ((uint)((int)puVar18 - (int)puVar10) < 0x7ffffff9) {
        if (uVar7 * 2 < uVar13) {
          iVar17 = iVar19 + 4;
          goto LAB_0c793b5c;
        }
        if ((uVar7 & 0x7fffffff) != 0) {
          iVar17 = uVar7 << 3;
          goto LAB_0c793b5c;
        }
        iVar6 = 0;
        iVar17 = 0;
      }
      else {
        iVar17 = -4;
LAB_0c793b5c:
        iVar6 = FUN_0c689664(iVar17);
        puVar10 = *(undefined4 **)(param_3 + 0x28);
        puVar12 = *(undefined4 **)(param_3 + 0x2c);
        puVar18 = *(undefined4 **)(param_3 + 0x30);
        iVar17 = iVar17 + iVar6;
      }
      puVar5 = (undefined4 *)(iVar6 + iVar19);
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = uVar4;
      }
      puVar15 = puVar5 + 1;
      puVar14 = puVar12;
      puVar16 = puVar5;
      if (puVar12 != puVar10) {
        do {
          puVar14 = puVar14 + -1;
          puVar16[-1] = *puVar14;
          puVar16 = puVar16 + -1;
        } while (puVar14 != puVar10);
        puVar5 = (undefined4 *)
                 ((int)puVar5 + ~((int)puVar12 + (-4 - (int)puVar10) & 0xfffffffcU ^ 3));
      }
      *(undefined4 **)(param_3 + 0x28) = puVar5;
      *(undefined4 **)(param_3 + 0x2c) = puVar15;
      *(int *)(param_3 + 0x30) = iVar17;
      if (puVar10 != (undefined4 *)0x0) {
        FUN_0c688864(puVar10,(int)puVar18 - (int)puVar10);
      }
      sVar11 = *(short *)((int)param_2 + 0xe);
    }
LAB_0c793a92:
    unaff_r6 = unaff_r6 + 1;
    if (sVar11 == 4) break;
LAB_0c793b98:
    iVar19 = 0xc793ba5;
    uVar13 = FUN_0c124180(0x2cc8eadc,0x5c0,0);
LAB_0c793ba4:
    uVar20 = FUN_0c67ddd8(*(undefined4 *)(uVar13 + iVar19));
  } while( true );
  uVar13 = *param_2;
  goto LAB_0c793a52;
}


