// FUN_0c1cf080 @ 0xc1cf080  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c1cf1c4) */
/* WARNING: Removing unreachable block (ram,0x0c1cf1ca) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c1cf080(int param_1,uint param_2)

{
  uint uVar1;
  byte *pbVar2;
  int iVar3;
  byte bVar4;
  ushort uVar5;
  byte *pbVar6;
  undefined4 *puVar7;
  char cVar8;
  undefined1 *puVar9;
  undefined *puVar10;
  int iVar11;
  uint unaff_r6;
  undefined4 uVar12;
  undefined8 uVar13;
  undefined1 auStack_b0 [68];
  undefined *puStack_6c;
  undefined1 *puStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined2 uStack_5c;
  undefined1 uStack_5a;
  
  puVar7 = &uStack_60;
  if ((int)param_2 < 0) {
    FUN_0c12a8bc(&uStack_60,0x40,0x2cb76660,param_2 & 0x7fffffff);
    goto LAB_0c1cf12c;
  }
  if (*(uint *)(*(int *)(param_1 + 0x10) + 0x2c) <= param_2) {
    FUN_0c124180(0x2cb3a3ec,0xc6d,0);
    goto LAB_0c1cf17c;
  }
  if (param_2 == 0) {
    uStack_60 = uRam2cb3a488;
    uStack_5c = (undefined2)uRam2cb3a48c;
    uStack_5a = (undefined1)((uint)uRam2cb3a48c >> 0x10);
    puVar7 = &uStack_60;
    goto LAB_0c1cf12c;
  }
  unaff_r6 = *(uint *)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + param_2 * 4);
  puVar10 = (undefined *)(unaff_r6 & 1);
  if (puVar10 != (undefined *)0x0) {
    iVar3 = 0;
    uVar12 = 0xc1cf18f;
    uVar13 = FUN_0c124180(0x2cb3a3ec,0xc77);
    iVar11 = (int)uVar13;
    if (puVar10 != (undefined *)0x0) {
      puVar10 = &UNK_0c1cf3b8;
                    /* WARNING: Read-only address (ram,0x0c1cf41c) is written */
      _UNK_0c1cf41c = iVar11;
    }
    puStack_6c = puVar10;
    uStack_64 = uVar12;
    if (*(int *)(*(int *)((int)((ulonglong)uVar13 >> 0x20) + 0x24) + iVar3 * 8 + 4) == 0) {
      uVar12 = 0x2cb3a930;
      puStack_68 = (undefined1 *)&uStack_60;
    }
    else {
      puStack_68 = (undefined1 *)&uStack_60;
      uVar12 = FUN_0c1b4970(*(undefined4 *)(iVar11 + 0x10),auStack_b0);
    }
    FUN_0c1ce8e8(iVar11,0x2cb3aae8,uVar12);
    return;
  }
  puVar7 = &uStack_60;
  if (unaff_r6 != 0) {
    cVar8 = *(char *)(unaff_r6 + 7);
    uVar1 = *(uint *)(unaff_r6 + 4) & 0x7fffffff;
    if (-1 < cVar8) {
      if (uVar1 != 0) {
        pbVar6 = (byte *)(unaff_r6 + 0xf);
        pbVar2 = pbVar6 + uVar1;
        bVar4 = 0;
        do {
          pbVar6 = pbVar6 + 1;
          bVar4 = bVar4 | *pbVar6;
        } while (pbVar6 != pbVar2);
        if (0x7f < bVar4) goto LAB_0c1cf0d8;
      }
LAB_0c1cf17c:
      puVar7 = (undefined4 *)(unaff_r6 + 0x10);
      goto LAB_0c1cf12c;
    }
    puVar7 = &uStack_60;
    if (uVar1 != 0) {
LAB_0c1cf0d8:
      iVar11 = 0;
      puVar7 = &uStack_60;
      while( true ) {
        if (cVar8 < '\0') {
          uVar5 = *(ushort *)(unaff_r6 + 0x10 + iVar11 * 2);
        }
        else {
          uVar5 = (ushort)*(byte *)(unaff_r6 + 0x10 + iVar11);
        }
        if (0x39 < (int)puVar7 - (int)&uStack_60) break;
        if (uVar5 < 0x80) {
          puVar9 = (undefined1 *)((int)puVar7 + 1);
          *(char *)puVar7 = (char)uVar5;
          puVar7 = (undefined4 *)puVar9;
          if ((int)(*(uint *)(unaff_r6 + 4) & 0x7fffffff) <= iVar11 + 1) break;
        }
        else {
          iVar3 = FUN_0c21a368(puVar7);
          puVar9 = (undefined1 *)((int)puVar7 + iVar3);
          puVar7 = (undefined4 *)puVar9;
          if ((int)(*(uint *)(unaff_r6 + 4) & 0x7fffffff) <= iVar11 + 1) break;
        }
        iVar11 = iVar11 + 1;
        cVar8 = *(char *)(unaff_r6 + 7);
        puVar7 = (undefined4 *)puVar9;
      }
    }
  }
  *(undefined1 *)puVar7 = 0;
  puVar7 = &uStack_60;
LAB_0c1cf12c:
  FUN_0c1ce8e8(param_1,0x2cb3b11c,puVar7);
  return;
}


