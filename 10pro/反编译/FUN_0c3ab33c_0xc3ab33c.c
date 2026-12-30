// FUN_0c3ab33c @ 0xc3ab33c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c3ab354) overlaps instruction at (ram,0x0c3ab352)
    */
/* WARNING: Removing unreachable block (ram,0x0c3ab346) */
/* WARNING: Removing unreachable block (ram,0x0c3ab348) */
/* WARNING: Removing unreachable block (ram,0x0c3aac7a) */
/* WARNING: Removing unreachable block (ram,0x0c3aac8e) */
/* WARNING: Removing unreachable block (ram,0x0c3aac38) */
/* WARNING: Removing unreachable block (ram,0x0c3aac62) */
/* WARNING: Removing unreachable block (ram,0x0c3aac6a) */
/* WARNING: Removing unreachable block (ram,0x0c3ab052) */
/* WARNING: Removing unreachable block (ram,0x0c3ab064) */
/* WARNING: Removing unreachable block (ram,0x0c3ab070) */
/* WARNING: Removing unreachable block (ram,0x0c3aabce) */
/* WARNING: Removing unreachable block (ram,0x0c3ab03c) */
/* WARNING: Removing unreachable block (ram,0x0c3aabe0) */
/* WARNING: Removing unreachable block (ram,0x0c3aabfa) */
/* WARNING: Removing unreachable block (ram,0x0c3ab042) */
/* WARNING: Removing unreachable block (ram,0x0c3aac0e) */
/* WARNING: Removing unreachable block (ram,0x0c3aac24) */

void FUN_0c3ab33c(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  code *pcVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  undefined4 *unaff_r9;
  int iVar12;
  undefined4 *unaff_r10;
  int unaff_r11;
  
  if (unaff_r7 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  do {
    uVar1 = unaff_r10[1];
    uVar2 = unaff_r10[2];
    *unaff_r6 = *unaff_r10;
    unaff_r6[1] = uVar1;
    unaff_r6[2] = uVar2;
    puVar11 = unaff_r5;
    iVar4 = unaff_r11;
LAB_0c3ab2fe:
    do {
      do {
        unaff_r11 = iVar4 + -1;
        if (unaff_r11 == 1) {
          return;
        }
        iVar12 = 0;
        uVar1 = *unaff_r9;
        uVar2 = unaff_r9[1];
        uVar3 = unaff_r9[2];
        *(int *)(param_1 + 0x18) = iVar4 + -3 >> 1;
        puVar6 = *(undefined4 **)(param_1 + 0x1c);
        *puVar6 = uVar1;
        puVar6[1] = uVar2;
        puVar6[2] = uVar3;
        puVar6 = unaff_r9;
        do {
          iVar4 = iVar12 + 1;
          iVar7 = iVar12 * 2;
          iVar12 = iVar7 + 2;
          puVar5 = puVar6 + iVar4 * 3;
          puVar10 = puVar5 + 3;
          if (iVar12 < unaff_r11) {
            *(int *)(param_1 + 0x10) = iVar7;
            pcVar8 = (code *)*unaff_r8;
            *(undefined4 **)(param_1 + 0x14) = puVar5;
            iVar4 = (*pcVar8)(puVar5,puVar10);
            iVar7 = *(int *)(param_1 + 0x10);
            puVar5 = *(undefined4 **)(param_1 + 0x14);
            if (iVar4 == 0) goto LAB_0c3ab1da;
          }
          else {
LAB_0c3ab1da:
            iVar12 = iVar7 + 1;
            puVar10 = puVar5;
          }
          uVar1 = puVar10[1];
          uVar2 = puVar10[2];
          iVar4 = *(int *)(param_1 + 0x18);
          *puVar6 = *puVar10;
          puVar6[1] = uVar1;
          puVar6[2] = uVar2;
          puVar6 = puVar10;
        } while (iVar12 <= iVar4);
        unaff_r5 = puVar11 + -3;
        iVar4 = unaff_r11;
        if (puVar10 == unaff_r5) {
          puVar6 = *(undefined4 **)(param_1 + 0x1c);
          uVar1 = puVar6[1];
          uVar2 = puVar6[2];
          *unaff_r5 = *puVar6;
          puVar11[-2] = uVar1;
          puVar11[-1] = uVar2;
          puVar11 = unaff_r5;
          goto LAB_0c3ab2fe;
        }
        uVar1 = puVar11[-2];
        uVar2 = puVar11[-1];
        *puVar10 = *unaff_r5;
        puVar10[1] = uVar1;
        puVar10[2] = uVar2;
        iVar12 = (int)puVar10 + (0xc - (int)unaff_r9);
        puVar6 = *(undefined4 **)(param_1 + 0x1c);
        uVar1 = puVar6[1];
        uVar2 = puVar6[2];
        *unaff_r5 = *puVar6;
        puVar11[-2] = uVar1;
        puVar11[-1] = uVar2;
        puVar11 = unaff_r5;
      } while (iVar12 < 0xd);
      uVar9 = (iVar12 >> 2) * -0x55555555 - 2;
      iVar12 = (int)uVar9 >> 1;
      pcVar8 = (code *)*unaff_r8;
      *(int *)(param_1 + 0x18) = iVar12;
      iVar7 = (*pcVar8)(unaff_r9 + (uVar9 & 0xfffffffe) + iVar12,puVar10);
    } while (iVar7 == 0);
    uVar1 = puVar10[1];
    uVar2 = puVar10[2];
    iVar4 = *(int *)(param_1 + 0x18);
    unaff_r10 = (undefined4 *)(param_1 + 0x2c);
    *unaff_r10 = *puVar10;
    *(undefined4 *)(param_1 + 0x30) = uVar1;
    *(undefined4 *)(param_1 + 0x34) = uVar2;
    puVar11 = unaff_r9 + (uVar9 & 0xfffffffe) + iVar12;
    do {
      unaff_r6 = puVar11;
      uVar1 = unaff_r6[1];
      uVar2 = unaff_r6[2];
      iVar12 = iVar4 + -1;
      *puVar10 = *unaff_r6;
      puVar10[1] = uVar1;
      puVar10[2] = uVar2;
      if (iVar4 == 0) break;
      iVar4 = iVar12 / 2;
      pcVar8 = (code *)*unaff_r8;
      *(undefined4 **)(param_1 + 0x18) =
           unaff_r9 + (iVar12 - (iVar12 >> 0x1f) & 0xfffffffeU) + iVar4;
      iVar12 = (*pcVar8)(unaff_r9 + (iVar12 - (iVar12 >> 0x1f) & 0xfffffffeU) + iVar4,unaff_r10);
      puVar10 = unaff_r6;
      puVar11 = *(undefined4 **)(param_1 + 0x18);
    } while (iVar12 != 0);
  } while( true );
}


