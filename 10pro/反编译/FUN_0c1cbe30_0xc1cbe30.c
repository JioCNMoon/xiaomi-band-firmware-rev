// FUN_0c1cbe30 @ 0xc1cbe30  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c1cbf70) */
/* WARNING: Removing unreachable block (ram,0x0c1cbf76) */
/* WARNING: Removing unreachable block (ram,0x0c1cbf80) */
/* WARNING: Removing unreachable block (ram,0x0c1cbf8e) */
/* WARNING: Removing unreachable block (ram,0x0c1cbf9a) */
/* WARNING: Removing unreachable block (ram,0x0c1cbfb0) */
/* WARNING: Removing unreachable block (ram,0x0c1cbfb6) */
/* WARNING: Removing unreachable block (ram,0x0c1cbfc0) */
/* WARNING: Removing unreachable block (ram,0x0c1cbfc8) */
/* WARNING: Removing unreachable block (ram,0x0c1cbfd4) */
/* WARNING: Removing unreachable block (ram,0x0c1cc046) */
/* WARNING: Removing unreachable block (ram,0x0c1cc050) */
/* WARNING: Removing unreachable block (ram,0x0c1cbfbc) */
/* WARNING: Removing unreachable block (ram,0x0c1cc05a) */
/* WARNING: Removing unreachable block (ram,0x0c1cbfba) */
/* WARNING: Removing unreachable block (ram,0x0c1cc05c) */
/* WARNING: Removing unreachable block (ram,0x0c1cbfde) */
/* WARNING: Removing unreachable block (ram,0x0c1cbfe8) */
/* WARNING: Removing unreachable block (ram,0x0c1cc062) */
/* WARNING: Removing unreachable block (ram,0x0c1cbff2) */
/* WARNING: Removing unreachable block (ram,0x0c1cc032) */
/* WARNING: Removing unreachable block (ram,0x0c1cbffe) */
/* WARNING: Removing unreachable block (ram,0x0c1cc014) */
/* WARNING: Removing unreachable block (ram,0x0c1cc01e) */
/* WARNING: Removing unreachable block (ram,0x0c1cc026) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c1cbe30(int param_1,int param_2)

{
  byte *pbVar1;
  int iVar2;
  undefined4 uVar3;
  byte bVar4;
  ushort uVar5;
  int iVar6;
  byte *pbVar7;
  undefined4 *puVar8;
  char cVar9;
  uint uVar10;
  undefined1 *puVar11;
  uint unaff_r6;
  undefined4 uStack_60;
  undefined2 uStack_5c;
  undefined1 uStack_5a;
  
  puVar8 = &uStack_60;
  iVar6 = *(int *)(param_1 + 0x10);
  uVar10 = *(uint *)(*(int *)(iVar6 + 0x44) + param_2 * 0x18 + 4);
  if ((int)uVar10 < 0) {
    FUN_0c12a8bc(&uStack_60,0x40,0x2cb76660,uVar10 & 0x7fffffff);
    goto LAB_0c1cbee8;
  }
  if (*(uint *)(iVar6 + 0x2c) <= uVar10) {
    FUN_0c124180(0x2cb3a3ec,0xc6d,0);
    goto LAB_0c1cbf38;
  }
  if (uVar10 == 0) {
    uStack_60 = uRam2cb3a488;
    uStack_5c = (undefined2)uRam2cb3a48c;
    uStack_5a = (undefined1)((uint)uRam2cb3a48c >> 0x10);
    puVar8 = &uStack_60;
    goto LAB_0c1cbee8;
  }
  unaff_r6 = *(uint *)(*(int *)(iVar6 + 0x38) + uVar10 * 4);
  if ((unaff_r6 & 1) != 0) {
    _UNK_0c1cc1d8 = FUN_0c124180(0x2cb3a3ec,0xc77);
                    /* WARNING: Read-only address (ram,0x0c1cc1d8) is written */
    FUN_0c1cbe30(_UNK_0c1cc1d8);
    return 0;
  }
  puVar8 = &uStack_60;
  if (unaff_r6 != 0) {
    cVar9 = *(char *)(unaff_r6 + 7);
    uVar10 = *(uint *)(unaff_r6 + 4) & 0x7fffffff;
    if (-1 < cVar9) {
      if (uVar10 != 0) {
        pbVar7 = (byte *)(unaff_r6 + 0xf);
        pbVar1 = pbVar7 + uVar10;
        bVar4 = 0;
        do {
          pbVar7 = pbVar7 + 1;
          bVar4 = bVar4 | *pbVar7;
        } while (pbVar7 != pbVar1);
        if (0x7f < bVar4) goto LAB_0c1cbe94;
      }
LAB_0c1cbf38:
      puVar8 = (undefined4 *)(unaff_r6 + 0x10);
      goto LAB_0c1cbee8;
    }
    puVar8 = &uStack_60;
    if (uVar10 != 0) {
LAB_0c1cbe94:
      iVar6 = 0;
      puVar8 = &uStack_60;
      while( true ) {
        if (cVar9 < '\0') {
          uVar5 = *(ushort *)(unaff_r6 + 0x10 + iVar6 * 2);
        }
        else {
          uVar5 = (ushort)*(byte *)(unaff_r6 + 0x10 + iVar6);
        }
        if (0x39 < (int)puVar8 - (int)&uStack_60) break;
        if (uVar5 < 0x80) {
          puVar11 = (undefined1 *)((int)puVar8 + 1);
          *(char *)puVar8 = (char)uVar5;
          puVar8 = (undefined4 *)puVar11;
          if ((int)(*(uint *)(unaff_r6 + 4) & 0x7fffffff) <= iVar6 + 1) break;
        }
        else {
          iVar2 = FUN_0c21a368(puVar8);
          puVar11 = (undefined1 *)((int)puVar8 + iVar2);
          puVar8 = (undefined4 *)puVar11;
          if ((int)(*(uint *)(unaff_r6 + 4) & 0x7fffffff) <= iVar6 + 1) break;
        }
        iVar6 = iVar6 + 1;
        cVar9 = *(char *)(unaff_r6 + 7);
        puVar8 = (undefined4 *)puVar11;
      }
    }
  }
  *(undefined1 *)puVar8 = 0;
  puVar8 = &uStack_60;
LAB_0c1cbee8:
  uVar3 = ActResBP(param_1,0x2cb3b074,puVar8);
  return uVar3;
}


