// upload_file_enqueue @ 0xc852690  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c8f7496) */
/* WARNING: Removing unreachable block (ram,0x0c8f749e) */
/* WARNING: Removing unreachable block (ram,0x0c8f74d4) */
/* WARNING: Removing unreachable block (ram,0x0c8f74b2) */
/* WARNING: Removing unreachable block (ram,0x0c8f74e6) */

uint upload_file_enqueue(byte *param_1)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  int unaff_r4;
  undefined4 *puVar7;
  undefined4 uVar8;
  char *pcVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  ushort *puVar13;
  undefined4 uVar14;
  undefined4 unaff_r8;
  char cVar15;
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
  pcVar9 = (char *)(uint)*param_1;
  puVar13 = auStack_198;
  if (pcVar9 != (char *)0x0) {
    aiStack_1a8[0] = 0x2cdf5a78;
    uVar3 = FUN_0ca4ef40(3,0,0x2ccbd018,0x2ccbcb64);
    return uVar3;
  }
  pcVar6 = *(char **)(param_1 + 0x114);
  if (*pcVar6 == '\x11') {
    pcVar6 = (char *)(uint)(byte)pcVar6[1];
    puStack_18c = (undefined1 *)aiStack_1a8;
    if (pcVar6 == (char *)0xa) {
      puStack_18c = (undefined1 *)aiStack_1a8;
      uVar3 = FUN_0c852500();
      if (uVar3 != 0) {
        iVar4 = (**(code **)(uVar3 + 0x20))(0);
        bVar2 = (**(code **)(uVar3 + 0x24))(0);
        iStack_194 = (uint)bVar2 * 4;
        iVar1 = -(iStack_194 + 7U & 0x7f8);
        iVar4 = *(int *)(iVar4 + 0x30);
        iStack_190 = (int)auStack_198 + iVar1;
        if (iVar4 != 0) {
          puVar7 = (undefined4 *)((int)aiStack_1a8 + iVar1 + 0xc);
          iVar10 = 0;
          do {
            uVar5 = FUN_0ca58054(10);
            puVar7 = puVar7 + 1;
            *puVar7 = uVar5;
            FUN_0ca4ecfc(uVar5,iVar4,10);
            uVar5 = *puVar7;
            *(int *)((int)aiStack_1a8 + iVar1 + 4) = iVar10;
            *(undefined4 *)((int)aiStack_1a8 + iVar1 + 8) = uVar5;
            *(undefined4 *)((int)aiStack_1a8 + iVar1) = 0x2cdf5a78;
            FUN_0ca4ef40(6,0,0x2ccbd0ec,0x2ccbcb64);
            *(undefined4 *)((int)aiStack_1a8 + iVar1) = 0x2cdf5a78;
            *(int *)((int)aiStack_1a8 + iVar1 + 4) = iVar4;
            FUN_0ca4ef40(6,0,0x2ccbd104,0x2ccbcb64);
            iVar4 = *(int *)(iVar4 + 0x30);
            iVar10 = iVar10 + 1;
          } while (iVar4 != 0);
        }
        func_0x0c596e18(auStack_188,0,0x160);
        iVar1 = iStack_190;
        uStack_180 = 0xb;
        auStack_188[0] = 0x130a11;
        uStack_178 = (ushort)bVar2;
        iStack_174 = iStack_190;
        uVar3 = FUN_0c8ee6ac(auStack_188,0);
        if (bVar2 != 0) {
          puVar7 = (undefined4 *)(iVar1 + -4);
          puVar11 = (undefined4 *)(iStack_194 + (int)puVar7);
          do {
            puVar7 = puVar7 + 1;
            uVar3 = FUN_0ca57f88(*puVar7);
            *puVar7 = 0;
          } while (puVar11 != puVar7);
        }
      }
      return uVar3;
    }
  }
  else {
    puStack_18c = (undefined1 *)aiStack_1a8;
    FUN_0ca3dfe4(0x2ccbd030,0x54,0);
  }
  cVar15 = '\0';
  uVar3 = FUN_0ca3dfe4(0x2ccbd030);
  if (cVar15 != '\0') {
    uVar3 = (uint)*(ushort *)((int)puVar13 + ((uint)pcVar9 >> 8));
    pcVar6 = pcVar9;
  }
  uVar5 = *(undefined4 *)(pcVar6 + 8);
  if (unaff_r4 != 0xcb) {
    if (unaff_r4 != 0xcb) {
      if (unaff_r4 == 0xcb) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      puVar13 = (ushort *)&stack0xfffffe48;
      FUN_0ca4ef40(6,0,0x2cc49338,0x2ccbcb64);
      unaff_r4 = FUN_0c852500();
      if (unaff_r4 == 0) {
        uVar3 = FUN_0ca4ef40(3,0,0x2ccbd12c,0x2ccbcb64);
      }
      else {
        uVar3 = (**(code **)(unaff_r4 + 0x20))(0);
        if (*(int *)(uVar3 + 0x30) != 0) goto LAB_0c852800;
        uVar3 = FUN_0ca4ef40(3,0,0x2ccbd14c,0x2ccbcb64);
      }
    }
    return uVar3;
  }
LAB_0c852800:
  (**(code **)(unaff_r4 + 0x10))(uVar3);
  uVar8 = *(undefined4 *)puVar13;
  uVar12 = *(undefined4 *)(puVar13 + 2);
  uVar14 = *(undefined4 *)(puVar13 + 4);
  *(undefined4 *)(puVar13 + 6) = *(undefined4 *)(puVar13 + 6);
  *(undefined4 *)(puVar13 + 4) = unaff_r8;
  *(undefined4 *)(puVar13 + 2) = uVar14;
  *(undefined4 *)puVar13 = uVar5;
  *(undefined4 *)(puVar13 + -2) = uVar12;
  *(undefined4 *)(puVar13 + -4) = uVar8;
  puVar7 = (undefined4 *)FUN_0ca57fd4(0xc);
  if (puVar7 == (undefined4 *)0x0) {
    uVar3 = 0xffffffff;
  }
  else {
    *puVar7 = 0x3b0001;
    puVar7[1] = 0;
    puVar7[2] = 0;
    uVar3 = FUN_0c8f71f0();
    FUN_0ca57f88(puVar7);
  }
  return uVar3;
}


