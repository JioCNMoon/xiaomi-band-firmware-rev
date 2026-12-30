// FUN_0c1b4970 @ 0xc1b4970  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0c1b4970(int param_1,undefined4 *param_2,uint param_3)

{
  undefined2 uVar1;
  undefined1 uVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  undefined4 *puVar6;
  byte bVar7;
  ushort uVar8;
  byte *pbVar9;
  int *piVar10;
  char cVar11;
  int iVar12;
  undefined4 *puVar13;
  uint unaff_r8;
  undefined8 uVar14;
  
  uVar2 = uRam2cb3a48e;
  uVar1 = uRam2cb3a48c;
  if ((int)param_3 < 0) {
    FUN_0c12a8bc(param_2,0x40,0x2cb76660,param_3 & 0x7fffffff);
    return param_2;
  }
  if (*(uint *)(param_1 + 0x2c) <= param_3) {
    FUN_0c124180(0x2cb3a3ec,0xc6d,0);
    goto LAB_0c1b4a56;
  }
  if (param_3 == 0) {
    *param_2 = uRam2cb3a488;
    *(undefined2 *)(param_2 + 1) = uVar1;
    *(undefined1 *)((int)param_2 + 6) = uVar2;
    return param_2;
  }
  unaff_r8 = *(uint *)(*(int *)(param_1 + 0x38) + param_3 * 4);
  if ((unaff_r8 & 1) != 0) {
    uVar14 = FUN_0c124180(0x2cb3a3ec,0xc77,0);
    puVar13 = (undefined4 *)uVar14;
                    /* WARNING: Read-only address (ram,0x0c1b4cf0) is written */
    piVar10 = *(int **)(puVar13[0xe] + (int)((ulonglong)uVar14 >> 0x20) * 4);
    _UNK_0c1b4cf0 = puVar13;
    *piVar10 = *piVar10 + 1;
    return puVar13;
  }
  puVar13 = param_2;
  if (unaff_r8 != 0) {
    cVar11 = *(char *)(unaff_r8 + 7);
    uVar3 = *(uint *)(unaff_r8 + 4) & 0x7fffffff;
    if (cVar11 < '\0') {
      if (uVar3 == 0) goto LAB_0c1b4a14;
    }
    else {
      if (uVar3 == 0) {
LAB_0c1b4a56:
        return (undefined4 *)(unaff_r8 + 0x10);
      }
      pbVar9 = (byte *)(unaff_r8 + 0xf);
      pbVar4 = pbVar9 + uVar3;
      bVar7 = 0;
      do {
        pbVar9 = pbVar9 + 1;
        bVar7 = bVar7 | *pbVar9;
      } while (pbVar9 != pbVar4);
      if (bVar7 < 0x80) goto LAB_0c1b4a56;
    }
    iVar12 = 0;
    while( true ) {
      if (cVar11 < '\0') {
        uVar8 = *(ushort *)(unaff_r8 + 0x10 + iVar12 * 2);
      }
      else {
        uVar8 = (ushort)*(byte *)(unaff_r8 + 0x10 + iVar12);
      }
      if (0x39 < (int)puVar13 - (int)param_2) break;
      if (uVar8 < 0x80) {
        puVar6 = (undefined4 *)((int)puVar13 + 1);
        *(char *)puVar13 = (char)uVar8;
        puVar13 = puVar6;
        if ((int)(*(uint *)(unaff_r8 + 4) & 0x7fffffff) <= iVar12 + 1) break;
      }
      else {
        iVar5 = FUN_0c21a368();
        puVar6 = (undefined4 *)(iVar5 + (int)puVar13);
        puVar13 = puVar6;
        if ((int)(*(uint *)(unaff_r8 + 4) & 0x7fffffff) <= iVar12 + 1) break;
      }
      iVar12 = iVar12 + 1;
      cVar11 = *(char *)(unaff_r8 + 7);
      puVar13 = puVar6;
    }
  }
LAB_0c1b4a14:
  *(undefined1 *)puVar13 = 0;
                    /* WARNING: Read-only address (ram,0x0c1b4cf0) is written */
  return param_2;
}


