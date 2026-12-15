// upload_file_enqueue @ 0xc852691  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c8f7496) */
/* WARNING: Removing unreachable block (ram,0x0c8f749e) */
/* WARNING: Removing unreachable block (ram,0x0c8f74d4) */
/* WARNING: Removing unreachable block (ram,0x0c8f74b2) */
/* WARNING: Removing unreachable block (ram,0x0c8f74e6) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint upload_file_enqueue(char *param_1)

{
  undefined4 uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint extraout_r2;
  uint extraout_r3;
  int unaff_r4;
  undefined4 *puVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  ushort *puVar13;
  undefined4 uVar14;
  undefined4 unaff_r8;
  char cVar15;
  ushort auStack_2b8 [128];
  int aiStack_1a8 [4];
  ushort auStack_198 [2];
  int iStack_194;
  int iStack_190;
  undefined1 *puStack_18c;
  undefined4 auStack_188 [2];
  undefined2 uStack_180;
  ushort uStack_178;
  int iStack_174;
  
  puStack_18c = (undefined1 *)aiStack_1a8;
  puVar13 = auStack_198;
  if (*param_1 != '\0') {
    aiStack_1a8[0] = 0x2cdf5a78;
    uVar6 = func_0x0ca4ef40(3,0,0x2ccbd018,0x2ccbcb64);
    return uVar6;
  }
  if (**(char **)(param_1 + 0x114) == '\x11') {
    puStack_18c = (undefined1 *)aiStack_1a8;
    if ((*(char **)(param_1 + 0x114))[1] == '\n') {
      puStack_18c = (undefined1 *)aiStack_1a8;
      iVar3 = func_0x0c852500();
      uVar6 = 0;
      if (iVar3 != 0) {
        iVar4 = (**(code **)(iVar3 + 0x20))(0);
        bVar2 = (**(code **)(iVar3 + 0x24))(0);
        iStack_194 = (uint)bVar2 * 4;
        iVar3 = -(iStack_194 + 7U & 0x7f8);
        iVar4 = *(int *)(iVar4 + 0x30);
        iStack_190 = (int)auStack_198 + iVar3;
        if (iVar4 != 0) {
          puVar8 = (undefined4 *)((int)aiStack_1a8 + iVar3 + 0xc);
          iVar10 = 0;
          do {
            uVar5 = func_0x0ca58054(10);
            puVar8 = puVar8 + 1;
            *puVar8 = uVar5;
            func_0x0ca4ecfc(uVar5,iVar4,10);
            uVar5 = *puVar8;
            *(int *)((int)aiStack_1a8 + iVar3 + 4) = iVar10;
            *(undefined4 *)((int)aiStack_1a8 + iVar3 + 8) = uVar5;
            *(undefined4 *)((int)aiStack_1a8 + iVar3) = 0x2cdf5a78;
            func_0x0ca4ef40(6,0,0x2ccbd0ec,0x2ccbcb64);
            *(undefined4 *)((int)aiStack_1a8 + iVar3) = 0x2cdf5a78;
            *(int *)((int)aiStack_1a8 + iVar3 + 4) = iVar4;
            func_0x0ca4ef40(6,0,0x2ccbd104,0x2ccbcb64);
            iVar4 = *(int *)(iVar4 + 0x30);
            iVar10 = iVar10 + 1;
          } while (iVar4 != 0);
        }
        func_0x0c596e18(auStack_188,0,0x160);
        iVar3 = iStack_190;
        uStack_180 = 0xb;
        auStack_188[0] = 0x130a11;
        uStack_178 = (ushort)bVar2;
        iStack_174 = iStack_190;
        uVar6 = func_0x0c8ee6ac(auStack_188,0);
        if (bVar2 != 0) {
          puVar8 = (undefined4 *)(iVar3 + -4);
          puVar11 = (undefined4 *)(iStack_194 + (int)puVar8);
          do {
            puVar8 = puVar8 + 1;
            uVar6 = func_0x0ca57f88(*puVar8);
            *puVar8 = 0;
          } while (puVar11 != puVar8);
        }
      }
      return uVar6;
    }
  }
  else {
    puStack_18c = (undefined1 *)aiStack_1a8;
    func_0x0ca3dfe4(0x2ccbd030,0x54,0);
  }
  cVar15 = '\0';
  uVar7 = func_0x0ca3dfe4(0x2ccbd030,0x55,0);
  uVar6 = extraout_r3;
  if (cVar15 != '\0') {
    uVar7 = (uint)*(ushort *)((int)puVar13 + (extraout_r2 >> 8));
    uVar6 = extraout_r2;
  }
  uVar5 = *(undefined4 *)(uVar6 + 8);
  if (unaff_r4 == 0xcb) {
LAB_0c852800:
    (**(code **)(unaff_r4 + 0x10))(uVar7);
    uVar1 = _DAT_0c852844;
    uVar9 = *(undefined4 *)puVar13;
    uVar12 = *(undefined4 *)(puVar13 + 2);
    uVar14 = *(undefined4 *)(puVar13 + 4);
    *(undefined4 *)(puVar13 + 6) = *(undefined4 *)(puVar13 + 6);
    *(undefined4 *)(puVar13 + 4) = unaff_r8;
    *(undefined4 *)(puVar13 + 2) = uVar14;
    *(undefined4 *)puVar13 = uVar5;
    *(undefined4 *)(puVar13 + -2) = uVar12;
    *(undefined4 *)(puVar13 + -4) = uVar9;
    puVar8 = (undefined4 *)func_0x0ca57fd4(0xc);
    if (puVar8 == (undefined4 *)0x0) {
      uVar6 = 0xffffffff;
    }
    else {
      *puVar8 = uVar1;
      puVar8[1] = 0;
      puVar8[2] = 0;
      uVar6 = func_0x0c8f71f0();
      func_0x0ca57f88(puVar8);
    }
    return uVar6;
  }
  if (unaff_r4 != 0xcb) {
    if (unaff_r4 == 0xcb) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    puVar13 = auStack_2b8 + 0x80;
    func_0x0ca4ef40(6,0,_DAT_0c852840,_DAT_0c85283c);
    unaff_r4 = func_0x0c852500();
    if (unaff_r4 == 0) {
      uVar7 = func_0x0ca4ef40(3,0,_DAT_0c852848,_DAT_0c85283c);
    }
    else {
      uVar7 = (**(code **)(unaff_r4 + 0x20))(0);
      if (*(int *)(uVar7 + 0x30) != 0) goto LAB_0c852800;
      uVar7 = func_0x0ca4ef40(3,0,_DAT_0c85284c,_DAT_0c85283c);
    }
  }
  return uVar7;
}


