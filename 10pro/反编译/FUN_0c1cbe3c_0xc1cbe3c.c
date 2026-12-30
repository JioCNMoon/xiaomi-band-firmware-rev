// FUN_0c1cbe3c @ 0xc1cbe3c  (thumb)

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

undefined4
FUN_0c1cbe3c(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  byte *pbVar1;
  int iVar2;
  undefined4 uVar3;
  byte bVar4;
  ushort uVar5;
  byte *pbVar6;
  char cVar7;
  uint uVar8;
  undefined1 *puVar9;
  int iVar10;
  undefined1 *puVar11;
  uint unaff_r6;
  undefined *in_stack_000001b0;
  
  uVar8 = *(uint *)(*(int *)(param_3 + 0x44) + param_2 * 8 + 4);
  if ((int)uVar8 < 0) {
    FUN_0c12a8bc(&param_5,0x40,0x2cb76660,uVar8 & 0x7fffffff);
    goto LAB_0c1cbee8;
  }
  if (*(uint *)(param_3 + 0x2c) <= uVar8) {
    FUN_0c124180(0x2cb3a3ec,0xc6d,0);
    goto LAB_0c1cbf38;
  }
  if (uVar8 == 0) {
    param_5 = uRam2cb3a488;
    param_6._0_2_ = (undefined2)uRam2cb3a48c;
    param_6._2_1_ = (undefined1)((uint)uRam2cb3a48c >> 0x10);
    goto LAB_0c1cbee8;
  }
  unaff_r6 = *(uint *)(*(int *)(param_3 + 0x38) + uVar8 * 4);
  if ((unaff_r6 & 1) != 0) {
    _UNK_0c1cc1d8 = FUN_0c124180(0x2cb3a3ec,0xc77);
                    /* WARNING: Read-only address (ram,0x0c1cc1d8) is written */
    in_stack_000001b0 = &UNK_0c1cc174;
    FUN_0c1cbe30(_UNK_0c1cc1d8);
    return 0;
  }
  puVar11 = (undefined1 *)register0x00000054;
  if (unaff_r6 != 0) {
    cVar7 = *(char *)(unaff_r6 + 7);
    uVar8 = *(uint *)(unaff_r6 + 4) & 0x7fffffff;
    if (-1 < cVar7) {
      if (uVar8 != 0) {
        pbVar6 = (byte *)(unaff_r6 + 0xf);
        pbVar1 = pbVar6 + uVar8;
        bVar4 = 0;
        do {
          pbVar6 = pbVar6 + 1;
          bVar4 = bVar4 | *pbVar6;
        } while (pbVar6 != pbVar1);
        if (0x7f < bVar4) goto LAB_0c1cbe94;
      }
LAB_0c1cbf38:
      register0x00000054 = (BADSPACEBASE *)(unaff_r6 + 0x10);
      goto LAB_0c1cbee8;
    }
    if (uVar8 != 0) {
LAB_0c1cbe94:
      iVar10 = 0;
      while( true ) {
        if (cVar7 < '\0') {
          uVar5 = *(ushort *)(unaff_r6 + 0x10 + iVar10 * 2);
        }
        else {
          uVar5 = (ushort)*(byte *)(unaff_r6 + 0x10 + iVar10);
        }
        if (0x39 < (int)puVar11 - (int)&param_5) break;
        if (uVar5 < 0x80) {
          puVar9 = puVar11 + 1;
          *puVar11 = (char)uVar5;
          puVar11 = puVar9;
          if ((int)(*(uint *)(unaff_r6 + 4) & 0x7fffffff) <= iVar10 + 1) break;
        }
        else {
          iVar2 = FUN_0c21a368(puVar11);
          puVar9 = puVar11 + iVar2;
          puVar11 = puVar9;
          if ((int)(*(uint *)(unaff_r6 + 4) & 0x7fffffff) <= iVar10 + 1) break;
        }
        iVar10 = iVar10 + 1;
        cVar7 = *(char *)(unaff_r6 + 7);
        puVar11 = puVar9;
      }
    }
  }
  *puVar11 = 0;
LAB_0c1cbee8:
  uVar3 = ActResBP(param_1,0x2cb3b074,register0x00000054);
  return uVar3;
}


