// FUN_0c2f0970 @ 0xc2f0970  (thumb)

char FUN_0c2f0970(undefined4 *param_1,int *param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined1 auStack_2ec [12];
  char cStack_2e0;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  int iStack_2a8;
  undefined4 auStack_2a4 [160];
  
  iStack_2a8 = *param_2;
  if ((param_1 == (undefined4 *)0x0) || (uVar9 = iStack_2a8 * 0x24, 0x168 < uVar9)) {
    return '\a';
  }
  puVar10 = auStack_2a4 + iStack_2a8 * 9;
  if (0 < iStack_2a8) {
    iVar8 = 0;
    puVar7 = auStack_2a4;
    puVar6 = (undefined4 *)(param_2[1] + 4);
    do {
      uVar3 = puVar6[2];
      uVar5 = puVar6[3];
      uVar2 = puVar6[1];
      *puVar7 = *puVar6;
      puVar7[1] = uVar2;
      puVar7[2] = uVar3;
      puVar7[3] = uVar5;
      puVar7[4] = puVar6[4];
      *(undefined2 *)(puVar7 + 5) = *(undefined2 *)(puVar6 + -1);
      *(undefined1 *)((int)puVar7 + 0x16) = *(undefined1 *)(puVar6 + 5);
      *(undefined1 *)((int)puVar7 + 0x17) = *(undefined1 *)(puVar6 + 8);
      puVar7[6] = puVar6[6];
      puVar7[7] = puVar6[7];
      iVar4 = puVar6[0xb];
      puVar7[8] = iVar4;
      if ((*(char *)(puVar6 + 8) == '\0') && (iVar4 != 0)) {
        uVar9 = uVar9 + iVar4;
        if (0x168 < uVar9) {
          return '\a';
        }
        func_0x0c4c8db0(puVar10,puVar6[0xc]);
        puVar10 = (undefined4 *)((int)puVar10 + puVar6[0xb]);
      }
      iVar8 = iVar8 + 1;
      puVar7 = puVar7 + 9;
      puVar6 = puVar6 + 0xe;
    } while (iStack_2a8 != iVar8);
  }
  uStack_2b0 = param_1[2];
  uStack_2ac = 0;
  cVar1 = FUN_0c2ec47c(*param_1,auStack_2ec,0x8b);
  if ((cVar1 == '\0') && (cVar1 = cStack_2e0, cStack_2e0 == '\0')) {
    FUN_0c2e9268(param_1[4],param_2);
    return cStack_2e0;
  }
  return cVar1;
}


