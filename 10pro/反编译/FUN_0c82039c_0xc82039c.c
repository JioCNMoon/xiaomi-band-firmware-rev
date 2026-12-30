// FUN_0c82039c @ 0xc82039c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c8203e2) overlaps instruction at (ram,0x0c8203e0)
    */

void FUN_0c82039c(int param_1,undefined4 param_2)

{
  uint *puVar1;
  int *piVar2;
  uint *puVar3;
  uint *puVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  uint *puVar8;
  uint uVar9;
  uint *puVar10;
  uint *puVar11;
  uint uVar12;
  undefined4 uVar13;
  uint *puVar14;
  undefined4 uVar15;
  uint *puVar16;
  char in_OV;
  char cVar17;
  undefined8 uVar18;
  
  uVar13 = *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x10);
  uVar15 = *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x14);
  FUN_0c81f014(param_1,param_2,uVar13,uVar15);
  FUN_0c8201a8(param_1,0,uVar13,uVar15,0);
  FUN_0c81f170(param_1,extraout_r1,uVar13,uVar15);
  FUN_0c7f7ea4(*(undefined4 *)(param_1 + 0x10),extraout_r1_00,uVar13);
  piVar2 = *(int **)(param_1 + 0x20);
  if (piVar2 != (int *)0x0) {
code_r0x0c8203da:
    iVar7 = *(int *)(param_1 + 0xc);
    piVar2[1] = param_1 + 8;
    piVar2[2] = iVar7;
    **(int **)(param_1 + 0xc) = (int)(piVar2 + 1);
    *(int **)(param_1 + 0xc) = piVar2 + 1;
    if (*(code **)(*piVar2 + 0x10) == (code *)&UNK_0c89d0e5) {
      return;
    }
    (**(code **)(*piVar2 + 0x10))(piVar2,param_1 + 4);
    return;
  }
  do {
    cVar17 = '\0';
    uVar18 = FUN_0c124180(0x2cc9dbf8);
    piVar2 = (int *)uVar18;
    if (cVar17 != '\0') goto code_r0x0c8203da;
    uVar5 = (uint)((ulonglong)uVar18 >> 0x32);
  } while (in_OV != '\0');
  if (uVar5 == 0) {
    return;
  }
  puVar8 = (uint *)piVar2[0x15];
  puVar6 = (uint *)piVar2[0x16];
  if (puVar8 != puVar6) {
    if (puVar8 != (uint *)0x0) {
      *puVar8 = uVar5;
    }
    piVar2[0x15] = (int)(puVar8 + 1);
    return;
  }
  puVar3 = (uint *)piVar2[0x14];
  uVar12 = (int)puVar8 - (int)puVar3;
  uVar9 = (int)uVar12 >> 2;
  if (0x3fffffff < uVar9 + 1) {
    heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (uVar12 < 0x7ffffff9) {
    if (uVar9 * 2 < uVar9 + 1) {
      iVar7 = uVar12 + 4;
    }
    else {
      if ((uVar9 & 0x7fffffff) == 0) {
        puVar4 = (uint *)0x0;
        iVar7 = 0;
        goto LAB_0c820476;
      }
      iVar7 = uVar9 << 3;
    }
  }
  else {
    iVar7 = -4;
  }
  puVar4 = (uint *)FUN_0c689664(iVar7);
  puVar8 = (uint *)piVar2[0x15];
  puVar3 = (uint *)piVar2[0x14];
  puVar6 = (uint *)piVar2[0x16];
  iVar7 = (int)puVar4 + iVar7;
LAB_0c820476:
  puVar16 = (uint *)((int)puVar4 + uVar12);
  if (puVar16 != (uint *)0x0) {
    *(uint *)((int)puVar4 + uVar12) = uVar5;
  }
  puVar14 = puVar16 + 1;
  puVar1 = puVar8;
  puVar11 = puVar16;
  if (puVar8 != puVar3) {
    do {
      puVar10 = puVar1;
      puVar4 = puVar10 + -1;
      puVar11[-1] = *puVar4;
      puVar1 = puVar4;
      puVar11 = puVar11 + -1;
    } while (puVar3 != puVar4);
    puVar8 = (uint *)~((int)puVar8 - (int)puVar10 & 0xfffffffcU ^ 3);
    puVar16 = (uint *)((int)puVar16 + (int)puVar8);
  }
  piVar2[0x14] = (int)puVar16;
  piVar2[0x15] = (int)puVar14;
  piVar2[0x16] = iVar7;
  if (puVar3 == (uint *)0x0) {
    return;
  }
  FUN_0c688864(puVar3,(int)puVar6 - (int)puVar3,puVar8,puVar4,uVar15,param_1);
  return;
}


