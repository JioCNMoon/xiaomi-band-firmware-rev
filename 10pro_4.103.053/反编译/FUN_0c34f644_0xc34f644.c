// FUN_0c34f644 @ 0xc34f644  (thumb)

char FUN_0c34f644(undefined4 *param_1,int *param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  undefined1 auStack_304 [12];
  char cStack_2f8;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  int iStack_2c0;
  int iStack_2bc;
  undefined4 auStack_2b8 [165];
  
  if (param_1 == (undefined4 *)0x0) {
    return '\a';
  }
  iVar3 = *param_2;
  if (0 < iVar3) {
    iVar11 = 0;
    do {
      iVar10 = iVar3 - iVar11;
      if (9 < iVar10) {
        iVar10 = 10;
      }
      iVar3 = param_2[1] + iVar11 * 0x38;
      puVar9 = auStack_2b8 + iVar10 * 9;
      puVar8 = auStack_2b8;
      puVar7 = (undefined4 *)(iVar3 + 4);
      do {
        uVar4 = puVar7[2];
        uVar6 = puVar7[3];
        uVar2 = puVar7[1];
        *puVar8 = *puVar7;
        puVar8[1] = uVar2;
        puVar8[2] = uVar4;
        puVar8[3] = uVar6;
        puVar8[4] = puVar7[4];
        *(undefined2 *)(puVar8 + 5) = *(undefined2 *)(puVar7 + -1);
        *(undefined1 *)((int)puVar8 + 0x16) = *(undefined1 *)(puVar7 + 5);
        *(undefined1 *)((int)puVar8 + 0x17) = *(undefined1 *)(puVar7 + 8);
        puVar8[6] = puVar7[6];
        puVar8[7] = puVar7[7];
        iVar5 = puVar7[0xb];
        puVar8[8] = iVar5;
        if ((*(char *)(puVar7 + 8) == '\0') && (iVar5 != 0)) {
          func_0x0c595e30(puVar9,puVar7[0xc]);
          puVar9 = (undefined4 *)((int)puVar9 + puVar7[0xb]);
        }
        puVar7 = puVar7 + 0xe;
        puVar8 = puVar8 + 9;
      } while (puVar7 != (undefined4 *)(iVar3 + iVar10 * 0x38 + 4));
      uStack_2c8 = param_1[2];
      iStack_2bc = *param_2;
      uStack_2c4 = 0;
      iStack_2c0 = iVar11;
      cVar1 = FUN_0c34ba98(*param_1,auStack_304,0x94);
      if (cVar1 != '\0') {
        return cVar1;
      }
      iVar3 = *param_2;
      iVar11 = iVar11 + iVar10;
    } while (iVar11 < iVar3);
  }
  if (cStack_2f8 != '\0') {
    return cStack_2f8;
  }
  FUN_0c347f98(param_1[5],param_2);
  return cStack_2f8;
}


