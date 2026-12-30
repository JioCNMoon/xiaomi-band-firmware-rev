// FUN_0c66bcb8 @ 0xc66bcb8  (thumb)

undefined4 FUN_0c66bcb8(uint param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined4 *puVar5;
  short sVar6;
  undefined4 *puVar7;
  uint uVar9;
  undefined2 *puVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined4 *puVar8;
  
  iVar1 = param_1 * 3;
  puVar4 = (undefined2 *)FUN_0c660614(iVar1 + 0xd);
  if (puVar4 != (undefined2 *)0x0) {
    uVar9 = 1;
    *(undefined2 *)((int)puVar4 + 9) = 0x21;
    *(char *)(puVar4 + 6) = (char)param_1;
    *puVar4 = 0x4000;
    *(undefined4 *)(puVar4 + 2) = 1;
    puVar5 = (undefined4 *)((int)puVar4 + 0xd);
    if (param_1 == 0) {
      sVar6 = 4;
    }
    else {
      if ((param_1 - 1 < 3) ||
         ((param_2 < (undefined4 *)((int)puVar4 + 0x19) && (puVar5 < param_2 + 3)))) {
        puVar10 = puVar4 + 8;
        puVar7 = param_2;
        do {
          puVar11 = (undefined4 *)((int)puVar7 + 3);
          *(undefined1 *)((int)puVar10 + -3) = *(undefined1 *)puVar7;
          *(undefined1 *)(puVar10 + -1) = *(undefined1 *)((int)puVar7 + 1);
          *(undefined1 *)((int)puVar10 + -1) = *(undefined1 *)((int)puVar7 + 2);
          puVar10 = (undefined2 *)((int)puVar10 + 3);
          puVar7 = puVar11;
        } while (puVar11 != (undefined4 *)((int)param_2 + iVar1));
      }
      else {
        puVar7 = param_2;
        puVar11 = puVar5;
        puVar14 = param_2 + 2;
        puVar15 = param_2 + 1;
        do {
          puVar8 = puVar7 + 3;
          uVar13 = *puVar15;
          uVar12 = *puVar14;
          *puVar11 = *puVar7;
          puVar11[1] = uVar13;
          puVar11[2] = uVar12;
          puVar11 = puVar11 + 3;
          puVar7 = puVar8;
          puVar14 = puVar14 + 3;
          puVar15 = puVar15 + 3;
        } while (puVar8 != param_2 + (param_1 >> 2) * 3);
        uVar9 = param_1 & 0xfffffffc;
        iVar2 = uVar9 * 3;
        if ((param_1 & 3) != 0) {
          *(undefined1 *)((int)puVar5 + iVar2) = *(undefined1 *)((int)param_2 + iVar2);
          *(undefined1 *)((int)puVar5 + iVar2 + 1) = *(undefined1 *)((int)param_2 + iVar2 + 1);
          *(undefined1 *)((int)puVar5 + iVar2 + 2) = *(undefined1 *)((int)param_2 + iVar2 + 2);
          if ((int)(uVar9 + 1) < (int)param_1) {
            iVar3 = (uVar9 + 1) * 3;
            *(undefined1 *)((int)puVar5 + iVar2 + 3) = *(undefined1 *)((int)param_2 + iVar3);
            *(undefined1 *)((int)puVar5 + iVar2 + 4) = *(undefined1 *)((int)param_2 + iVar3 + 1);
            *(undefined1 *)((int)puVar5 + iVar2 + 5) = *(undefined1 *)((int)param_2 + iVar3 + 2);
            if ((int)(uVar9 + 2) < (int)param_1) {
              *(undefined1 *)((int)puVar5 + iVar2 + 6) = *(undefined1 *)((int)param_2 + iVar3 + 3);
              *(undefined1 *)((int)puVar5 + iVar2 + 7) = *(undefined1 *)((int)param_2 + iVar3 + 4);
              *(undefined1 *)((int)puVar5 + iVar2 + 8) = *(undefined1 *)((int)param_2 + iVar3 + 5);
            }
          }
        }
      }
      uVar9 = (uint)((int)puVar5 + (iVar1 - (int)(puVar4 + 6))) & 0xff;
      sVar6 = (short)uVar9 + 3;
    }
    *(char *)((int)puVar4 + 0xb) = (char)uVar9;
    puVar4[1] = sVar6;
    FUN_0c66d788();
    return 0;
  }
  return 3;
}


