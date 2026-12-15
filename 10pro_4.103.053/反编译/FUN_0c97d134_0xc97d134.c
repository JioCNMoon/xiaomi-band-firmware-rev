// FUN_0c97d134 @ 0xc97d134  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c97d134(uint *param_1)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  uint *puVar11;
  uint *puVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint *puVar17;
  uint uVar18;
  
  uVar7 = *param_1;
  uVar5 = (uint)*(byte *)(*(int *)param_1[0x19] + 9);
  uVar3 = param_1[1];
  uVar15 = uVar7 - param_1[4];
  if (uVar5 != 0) {
    uVar3 = 0;
    cVar2 = '\0';
    do {
      while( true ) {
        iVar13 = param_1[0x18] + uVar3 * 0xd0;
        uVar7 = *(uint *)(iVar13 + 0x94);
        if (*(uint *)(iVar13 + 4) < uVar7) {
          FUN_0ca3dfe4(0x2cceefa8,0x4f1,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        if ((uVar7 != 0) && (cVar1 = *(char *)(iVar13 + 0xa1), cVar1 != '\0')) break;
        uVar3 = uVar3 + 1;
        if (uVar5 <= (uVar3 & 0xff)) goto LAB_0c97d356;
      }
      uVar14 = *param_1;
      uVar16 = param_1[1];
      uVar5 = FUN_0ca9dd58(uVar14 - param_1[2],(uVar16 - param_1[3]) - (uint)(uVar14 < param_1[2]),
                           uVar7,0);
      uVar7 = uVar5 * (uVar7 - 1);
      piVar8 = *(int **)(iVar13 + 0x78);
      *piVar8 = uVar14 - uVar7;
      piVar8[1] = uVar16 - (uVar14 < uVar7);
      uVar7 = *(uint *)(iVar13 + 0x94);
      if (1 < uVar7) {
        uVar14 = 1;
        do {
          uVar16 = uVar5 * ((uVar7 - uVar14) + -1);
          uVar7 = *param_1;
          uVar18 = param_1[1];
          iVar9 = *(int *)(iVar13 + 0x78);
          *(uint *)(iVar9 + uVar14 * 0x18) = uVar7 - uVar16;
          *(uint *)(iVar9 + uVar14 * 0x18 + 4) = uVar18 - (uVar7 < uVar16);
          uVar7 = *(uint *)(iVar13 + 0x94);
          uVar14 = uVar14 + 1 & 0xff;
        } while (uVar14 < uVar7);
      }
      uVar14 = *(uint *)(iVar13 + 0x7c);
      if (uVar14 < uVar5) {
        uVar16 = uVar5 - uVar14;
      }
      else {
        uVar16 = uVar14 - uVar5;
      }
      if ((uVar14 / 0x14 < uVar16) && ((char)param_1[0x21] == '\0')) {
        FUN_0c983d1c(0x2ce0f254,0x2ccef0e8,uVar16,0,*(undefined8 *)param_1,
                     *(undefined8 *)(param_1 + 2),uVar7);
        uVar7 = *(uint *)(iVar13 + 0x94);
      }
      if (uVar7 != 0) {
        puVar17 = param_1 + 0x1f8;
        uVar14 = uVar7;
        uVar16 = 0;
        if (0x28 < uVar7) goto LAB_0c97d2f0;
        do {
          iVar9 = uVar14 * 0x28;
          iVar4 = uVar14 << 2;
          uVar18 = uVar7;
          while( true ) {
            iVar10 = uVar16 * 0x18;
            puVar11 = puVar17;
            do {
              puVar12 = puVar11 + 10;
              puVar11[2] = *(uint *)(*(int *)(iVar13 + 0x78) + iVar10 + 8);
              puVar11[3] = *(uint *)(*(int *)(iVar13 + 0x78) + iVar10 + 0xc);
              puVar11[4] = *(uint *)(*(int *)(iVar13 + 0x78) + iVar10 + 8);
              puVar11[5] = *(uint *)(*(int *)(iVar13 + 0x78) + iVar10 + 0xc);
              *(undefined2 *)(puVar11 + 7) =
                   *(undefined2 *)(*(int *)(iVar13 + 0x78) + iVar10 + 0x14);
              *(undefined2 *)((int)puVar11 + 0x1e) =
                   *(undefined2 *)(*(int *)(iVar13 + 0x78) + iVar10 + 0x16);
              *(undefined2 *)(puVar11 + 8) =
                   *(undefined2 *)(*(int *)(iVar13 + 0x78) + iVar10 + 0x14);
              *(undefined2 *)((int)puVar11 + 0x22) =
                   *(undefined2 *)(*(int *)(iVar13 + 0x78) + iVar10 + 0x16);
              *(undefined8 *)puVar11 = *(undefined8 *)(*(int *)(iVar13 + 0x78) + iVar10);
              iVar6 = *(int *)(iVar13 + 0x78) + iVar10;
              iVar10 = iVar10 + 0x18;
              puVar11[6] = *(uint *)(iVar6 + 0x10);
              puVar11 = puVar12;
            } while (puVar17 + (iVar4 + uVar14) * 2 != puVar12);
            (**(code **)(param_1[0x18] + uVar3 * 0xd0 + 0xc))
                      (*(undefined4 *)(iVar13 + 0x1c),puVar17,iVar9);
            uVar7 = *(uint *)(iVar13 + 0x94);
            if (uVar7 <= uVar18) goto LAB_0c97d30c;
            uVar14 = uVar7 - uVar18;
            uVar16 = uVar18;
            if (uVar14 < 0x29) break;
LAB_0c97d2f0:
            FUN_0c983d6c(0x2ce0f254,0x2ccef124,uVar7,0x28);
            uVar14 = 0x28;
            iVar9 = 0x640;
            iVar4 = 0xa0;
            uVar18 = uVar16 + 0x28;
          }
        } while( true );
      }
LAB_0c97d30c:
      FUN_0c97ec0c(param_1,iVar13 + 0xa8,*(undefined1 *)(*(int *)(iVar13 + 0x28) + 2),0x2b,uVar5,0,
                   *(undefined4 *)(iVar13 + 0x7c));
      uVar3 = uVar3 + 1;
      uVar5 = (uint)*(byte *)(*(int *)param_1[0x19] + 9);
      cVar2 = cVar1;
    } while ((uVar3 & 0xff) < uVar5);
LAB_0c97d356:
    if ((cVar2 != '\0') && (FUN_0c97eda4(param_1), *(char *)((int)param_1 + 0x82) != '\0')) {
      FUN_0ca6c144(0,param_1 + 0x12,&UNK_0c97d5e1,param_1,100000,0);
    }
    uVar7 = *param_1;
    uVar3 = param_1[1];
  }
  if (param_1[0x1d] + 30000 < uVar15) {
    param_1[2] = uVar7;
    param_1[3] = uVar3;
  }
  param_1[4] = uVar7;
  param_1[5] = uVar3;
  return;
}


