// FUN_0c8203d8 @ 0xc8203d8  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c8203e2) overlaps instruction at (ram,0x0c8203e0)
    */

void FUN_0c8203d8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  uint *puVar9;
  int unaff_r4;
  uint *puVar10;
  uint uVar11;
  uint *puVar12;
  uint *puVar13;
  char in_OV;
  char cVar14;
  undefined8 uVar15;
  
  if (param_1 != (int *)0x0) {
code_r0x0c8203da:
    iVar6 = *(int *)(unaff_r4 + 0xc);
    param_1[1] = unaff_r4 + 8;
    param_1[2] = iVar6;
    **(int **)(unaff_r4 + 0xc) = (int)(param_1 + 1);
    *(int **)(unaff_r4 + 0xc) = param_1 + 1;
    if (*(code **)(*param_1 + 0x10) == (code *)&UNK_0c89d0e5) {
      return;
    }
    (**(code **)(*param_1 + 0x10))(param_1,unaff_r4 + 4);
    return;
  }
  do {
    cVar14 = '\0';
    uVar15 = FUN_0c124180(0x2cc9dbf8);
    param_1 = (int *)uVar15;
    if (cVar14 != '\0') goto code_r0x0c8203da;
    uVar4 = (uint)((ulonglong)uVar15 >> 0x32);
  } while (in_OV != '\0');
  if (uVar4 == 0) {
    return;
  }
  puVar7 = (uint *)param_1[0x15];
  puVar5 = (uint *)param_1[0x16];
  if (puVar7 != puVar5) {
    if (puVar7 != (uint *)0x0) {
      *puVar7 = uVar4;
    }
    param_1[0x15] = (int)(puVar7 + 1);
    return;
  }
  puVar2 = (uint *)param_1[0x14];
  uVar11 = (int)puVar7 - (int)puVar2;
  uVar8 = (int)uVar11 >> 2;
  if (0x3fffffff < uVar8 + 1) {
    heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (uVar11 < 0x7ffffff9) {
    if (uVar8 * 2 < uVar8 + 1) {
      iVar6 = uVar11 + 4;
    }
    else {
      if ((uVar8 & 0x7fffffff) == 0) {
        puVar3 = (uint *)0x0;
        iVar6 = 0;
        goto LAB_0c820476;
      }
      iVar6 = uVar8 << 3;
    }
  }
  else {
    iVar6 = -4;
  }
  puVar3 = (uint *)FUN_0c689664(iVar6);
  puVar7 = (uint *)param_1[0x15];
  puVar2 = (uint *)param_1[0x14];
  puVar5 = (uint *)param_1[0x16];
  iVar6 = (int)puVar3 + iVar6;
LAB_0c820476:
  puVar13 = (uint *)((int)puVar3 + uVar11);
  if (puVar13 != (uint *)0x0) {
    *(uint *)((int)puVar3 + uVar11) = uVar4;
  }
  puVar12 = puVar13 + 1;
  puVar1 = puVar7;
  puVar10 = puVar13;
  if (puVar7 != puVar2) {
    do {
      puVar9 = puVar1;
      puVar3 = puVar9 + -1;
      puVar10[-1] = *puVar3;
      puVar1 = puVar3;
      puVar10 = puVar10 + -1;
    } while (puVar2 != puVar3);
    puVar7 = (uint *)~((int)puVar7 - (int)puVar9 & 0xfffffffcU ^ 3);
    puVar13 = (uint *)((int)puVar13 + (int)puVar7);
  }
  param_1[0x14] = (int)puVar13;
  param_1[0x15] = (int)puVar12;
  param_1[0x16] = iVar6;
  if (puVar2 == (uint *)0x0) {
    return;
  }
  FUN_0c688864(puVar2,(int)puVar5 - (int)puVar2,puVar7,puVar3,param_4);
  return;
}


