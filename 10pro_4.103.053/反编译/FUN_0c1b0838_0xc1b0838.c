// FUN_0c1b0838 @ 0xc1b0838  (thumb)

/* WARNING: Instruction at (ram,0x0c1b0a34) overlaps instruction at (ram,0x0c1b0a32)
    */
/* WARNING: Removing unreachable block (ram,0x0c1b0afa) */

int FUN_0c1b0838(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  int *piVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 unaff_r8;
  int unaff_r9;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  char cVar14;
  undefined1 auStack_58 [8];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined1 uStack_44;
  undefined1 uStack_43;
  undefined1 uStack_42;
  undefined1 uStack_41;
  undefined1 auStack_40 [16];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  puVar4 = auStack_58;
  iVar10 = *(int *)(param_1 + 0x30);
  FUN_0c1ac8b4();
  FUN_0c1afc98(param_1,auStack_40,0);
  cVar14 = *(int *)(param_1 + 0x10) + -0x113 < 0;
  if (*(int *)(param_1 + 0x10) != 0x113) {
    puVar4 = (undefined1 *)FUN_0c1adfcc(param_1);
    if (cVar14 != '\0') {
      uVar8 = (uint)(byte)puVar4[0x32];
      do {
        uVar8 = uVar8 - 1;
        if (uVar8 == 0xffffffff) {
          return 0;
        }
        iVar10 = **(int **)(*(int *)(puVar4 + 8) + 0x44) + (*(int *)(puVar4 + 0x28) + uVar8) * 0x18;
      } while (*(char *)(iVar10 + 9) == '\x03');
      return *(byte *)(iVar10 + 10) + 1;
    }
code_r0x0c1b0a1c:
    iVar11 = *(int *)(param_1 + 0x44);
    uVar2 = *(undefined4 *)(iVar11 + 0xc);
    uVar7 = *(undefined4 *)(iVar11 + 0x10);
    uVar12 = *(undefined4 *)(puVar4 + 0x28);
    uVar3 = *(undefined4 *)(param_1 + 0x34);
    *(undefined4 *)(puVar4 + 4) = uVar7;
    iVar1 = FUN_0c1ac8fc(uVar3,uVar2,uVar7,iVar11 + 0x14,0x10,0x7fff,0x2cbbd59c);
    iVar9 = *(int *)(puVar4 + 4);
    *(int *)(iVar11 + 0xc) = iVar1;
    iVar13 = iVar9 * 0x10;
    *(int *)(iVar1 + iVar13) = unaff_r9;
    *(undefined4 *)(*(int *)(iVar11 + 0xc) + iVar13 + 8) = unaff_r8;
    *(undefined1 *)(*(int *)(iVar11 + 0xc) + iVar13 + 0xc) =
         *(undefined1 *)(*(int *)(param_1 + 0x30) + 0x32);
    *(undefined1 *)(*(int *)(iVar11 + 0xc) + iVar13 + 0xd) = 0;
    *(undefined4 *)(*(int *)(iVar11 + 0xc) + iVar13 + 4) = uVar12;
    *(int *)(iVar11 + 0x10) = iVar9 + 1;
    goto LAB_0c1b0a84;
  }
  FUN_0c1ac8b4();
  unaff_r8 = *(undefined4 *)(param_1 + 4);
  if (*(int *)(param_1 + 0x10) == 0x102) {
    FUN_0c1ac8b4(param_1);
    unaff_r9 = FUN_0c1b1860(*(undefined4 *)(param_1 + 0x34),0x2cbbd404,5);
    iVar1 = -1;
    goto LAB_0c1b09dc;
  }
  if ((*(int *)(param_1 + 0x10) == 0x10a) && (iVar1 = FUN_0c1ac8e8(param_1), iVar1 == 0x124)) {
    iVar1 = *(int *)(param_1 + 0x30);
    iVar13 = *(int *)(*(int *)(param_1 + 0x44) + 0x1c);
    iVar9 = *(int *)(iVar1 + 0x2c);
    unaff_r9 = *(int *)(param_1 + 0x28);
    if (iVar9 < iVar13) {
      piVar5 = (int *)(*(int *)(*(int *)(param_1 + 0x44) + 0x18) + iVar9 * 0x10);
      do {
        if (unaff_r9 == *piVar5) {
          uVar8 = (uint)*(byte *)(iVar1 + 0x32);
          goto LAB_0c1b0960;
        }
        iVar9 = iVar9 + 1;
        piVar5 = piVar5 + 4;
      } while (iVar13 != iVar9);
    }
    iVar1 = -1;
    goto LAB_0c1b09a6;
  }
  iVar1 = *(int *)(param_1 + 0x30);
  goto LAB_0c1b087e;
  while (iVar9 = **(int **)(*(int *)(iVar1 + 8) + 0x44) + (*(int *)(iVar1 + 0x28) + uVar8) * 0x18,
        *(char *)(iVar9 + 9) == '\x03') {
LAB_0c1b0960:
    uVar8 = uVar8 - 1;
    if (uVar8 == 0xffffffff) {
      uVar8 = 0;
      goto LAB_0c1b096a;
    }
  }
  uVar8 = *(byte *)(iVar9 + 10) + 1;
LAB_0c1b096a:
  uVar6 = (uint)*(byte *)(piVar5 + 3);
  do {
    uVar6 = uVar6 - 1;
    if (uVar6 == 0xffffffff) {
      uVar6 = 0;
      goto LAB_0c1b0998;
    }
    iVar9 = **(int **)(*(int *)(iVar1 + 8) + 0x44) + (*(int *)(iVar1 + 0x28) + uVar6) * 0x18;
  } while (*(char *)(iVar9 + 9) == '\x03');
  uVar6 = *(byte *)(iVar9 + 10) + 1;
LAB_0c1b0998:
  if (uVar8 <= uVar6) {
    unaff_r9 = 0;
    iVar1 = piVar5[1];
LAB_0c1b09a6:
    FUN_0c1ac8b4(param_1);
    FUN_0c1ac8b4(param_1);
LAB_0c1b09dc:
    FUN_0c1a3e10(*(undefined4 *)(param_1 + 0x30),auStack_40);
    uStack_42 = 0;
    uStack_44 = *(undefined1 *)(iVar10 + 0x32);
    uStack_43 = 0;
    iVar9 = *(int *)(*(int *)(iVar10 + 8) + 0x44);
    uVar8 = *(uint *)(iVar10 + 0xc);
    uStack_48 = *(undefined4 *)(iVar9 + 0x10);
    uStack_4c = *(undefined4 *)(iVar9 + 0x1c);
    if ((uVar8 != 0) && (uVar8 = (uint)*(byte *)(uVar8 + 0xf), uVar8 != 0)) {
      uVar8 = 1;
    }
    uStack_41 = (char)uVar8;
    uStack_50 = *(undefined4 *)(iVar10 + 0xc);
    *(undefined4 **)(iVar10 + 0xc) = &uStack_50;
    if (unaff_r9 != 0) goto code_r0x0c1b0a1c;
    FUN_0c1a1bc0(iVar10,uStack_30,iVar1);
LAB_0c1b0a84:
    while (iVar1 = *(int *)(param_1 + 0x10), iVar1 == 0x3b) {
      FUN_0c1ac8b4(param_1);
    }
    if (iVar1 < 0x107) {
      if (0x103 < iVar1) {
LAB_0c1b0ab0:
        iVar10 = FUN_0c1ae3fc(iVar10);
        return iVar10;
      }
    }
    else if (iVar1 == 0x121) goto LAB_0c1b0ab0;
    uVar3 = FUN_0c1a19d0(iVar10);
    goto LAB_0c1b08be;
  }
LAB_0c1b087e:
  FUN_0c1a3b58(iVar1,auStack_40);
  uStack_44 = *(undefined1 *)(iVar10 + 0x32);
  uStack_42 = 0;
  uStack_43 = 0;
  iVar1 = *(int *)(*(int *)(iVar10 + 8) + 0x44);
  uVar8 = *(uint *)(iVar10 + 0xc);
  uStack_48 = *(undefined4 *)(iVar1 + 0x10);
  uStack_4c = *(undefined4 *)(iVar1 + 0x1c);
  if ((uVar8 != 0) && (uVar8 = (uint)*(byte *)(uVar8 + 0xf), uVar8 != 0)) {
    uVar8 = 1;
  }
  uStack_41 = (undefined1)uVar8;
  uStack_50 = *(undefined4 *)(iVar10 + 0xc);
  *(undefined4 **)(iVar10 + 0xc) = &uStack_50;
  uVar3 = uStack_2c;
LAB_0c1b08be:
  do {
    uVar8 = *(int *)(param_1 + 0x10) - 0x104;
    if (uVar8 < 0x1e) {
      if ((int)((0x20020007U >> (uVar8 & 0xff)) << 0x1f) < 0) goto LAB_0c1b08d0;
      if (*(int *)(param_1 + 0x10) == 0x112) {
        FUN_0c1ae708(param_1);
LAB_0c1b08d0:
        FUN_0c1ae3fc(iVar10);
        if (*(int *)(param_1 + 0x10) - 0x104U < 2) {
          uVar2 = FUN_0c1a19d0(iVar10);
          FUN_0c1a196c(iVar10,param_2,uVar2);
        }
        iVar10 = FUN_0c1a1bd0(iVar10,uVar3);
        return iVar10;
      }
    }
    FUN_0c1ae708(param_1);
  } while( true );
}


