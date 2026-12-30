// FUN_0c1c9eac @ 0xc1c9eac  (thumb)

void FUN_0c1c9eac(int param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  byte *pbVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  byte bVar6;
  ushort uVar7;
  byte *pbVar8;
  undefined4 *puVar9;
  int iVar10;
  char cVar11;
  undefined1 *puVar12;
  int iVar13;
  uint unaff_r6;
  undefined8 uVar14;
  undefined1 auStack_f8 [64];
  undefined1 auStack_b8 [64];
  undefined *puStack_78;
  undefined4 uStack_68;
  undefined2 uStack_64;
  undefined1 uStack_62;
  
  puVar9 = &uStack_68;
  if ((int)param_2 < 0) {
    FUN_0c12a8bc(&uStack_68,0x40,0x2cb76660,param_2 & 0x7fffffff);
    goto LAB_0c1c9f5a;
  }
  if (*(uint *)(*(int *)(param_1 + 0x10) + 0x2c) <= param_2) {
    FUN_0c124180(0x2cb3a3ec,0xc6d,0);
    goto LAB_0c1c9fae;
  }
  if (param_2 == 0) {
    uStack_68 = uRam2cb3a488;
    uStack_64 = (undefined2)uRam2cb3a48c;
    uStack_62 = (undefined1)((uint)uRam2cb3a48c >> 0x10);
    puVar9 = &uStack_68;
    goto LAB_0c1c9f5a;
  }
  unaff_r6 = *(uint *)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + param_2 * 4);
  if ((unaff_r6 & 1) != 0) {
    iVar10 = 0;
    uVar14 = FUN_0c124180(0x2cb3a3ec,0xc77);
    iVar3 = (int)((ulonglong)uVar14 >> 0x20);
    iVar13 = (int)uVar14;
                    /* WARNING: Read-only address (ram,0x0c1ca248) is written */
    puStack_78 = &UNK_0c1ca1e4;
    iRam0c1ca248 = iVar13;
    if (iVar3 == 2) {
      uVar4 = FUN_0c1b4970(*(undefined4 *)(iVar13 + 0x10),auStack_f8,&UNK_0c1ca37c);
      uVar5 = FUN_0c1b4970(*(undefined4 *)(iVar13 + 0x10),auStack_b8,*(undefined4 *)(iVar10 + 4));
      FUN_0c1c9e88(iVar13,0x2cb3ae98,uVar4,uVar5);
      return;
    }
    if (iVar3 != 3) {
      if (iVar3 != -1) {
        uVar4 = FUN_0c1b4970(*(undefined4 *)(iVar13 + 0x10),auStack_f8,&UNK_0c1ca37c);
        uVar5 = FUN_0c1b4970(*(undefined4 *)(iVar13 + 0x10),auStack_b8,*(undefined4 *)(iVar10 + 4));
        FUN_0c1c9e88(iVar13,0x2cb3ae6c,uVar4,uVar5);
      }
      return;
    }
    uVar4 = FUN_0c1b4970(*(undefined4 *)(iVar13 + 0x10),auStack_f8,&UNK_0c1ca37c);
    uVar5 = FUN_0c1b4970(*(undefined4 *)(iVar13 + 0x10),auStack_b8,*(undefined4 *)(iVar10 + 4));
    FUN_0c1c9e88(iVar13,0x2cb3aed8,uVar4,uVar5);
    return;
  }
  puVar9 = &uStack_68;
  if (unaff_r6 != 0) {
    cVar11 = *(char *)(unaff_r6 + 7);
    uVar1 = *(uint *)(unaff_r6 + 4) & 0x7fffffff;
    if (-1 < cVar11) {
      if (uVar1 != 0) {
        pbVar8 = (byte *)(unaff_r6 + 0xf);
        pbVar2 = pbVar8 + uVar1;
        bVar6 = 0;
        do {
          pbVar8 = pbVar8 + 1;
          bVar6 = bVar6 | *pbVar8;
        } while (pbVar8 != pbVar2);
        if (0x7f < bVar6) goto LAB_0c1c9f06;
      }
LAB_0c1c9fae:
      puVar9 = (undefined4 *)(unaff_r6 + 0x10);
      goto LAB_0c1c9f5a;
    }
    puVar9 = &uStack_68;
    if (uVar1 != 0) {
LAB_0c1c9f06:
      iVar13 = 0;
      puVar9 = &uStack_68;
      while( true ) {
        if (cVar11 < '\0') {
          uVar7 = *(ushort *)(unaff_r6 + 0x10 + iVar13 * 2);
        }
        else {
          uVar7 = (ushort)*(byte *)(unaff_r6 + 0x10 + iVar13);
        }
        if (0x39 < (int)puVar9 - (int)&uStack_68) break;
        if (uVar7 < 0x80) {
          puVar12 = (undefined1 *)((int)puVar9 + 1);
          *(char *)puVar9 = (char)uVar7;
          puVar9 = (undefined4 *)puVar12;
          if ((int)(*(uint *)(unaff_r6 + 4) & 0x7fffffff) <= iVar13 + 1) break;
        }
        else {
          iVar3 = FUN_0c21a368(puVar9);
          puVar12 = (undefined1 *)((int)puVar9 + iVar3);
          puVar9 = (undefined4 *)puVar12;
          if ((int)(*(uint *)(unaff_r6 + 4) & 0x7fffffff) <= iVar13 + 1) break;
        }
        iVar13 = iVar13 + 1;
        cVar11 = *(char *)(unaff_r6 + 7);
        puVar9 = (undefined4 *)puVar12;
      }
    }
  }
  *(undefined1 *)puVar9 = 0;
  puVar9 = &uStack_68;
LAB_0c1c9f5a:
  FUN_0c1c9e88(param_1,param_3,puVar9);
  return;
}


