// FUN_0c204498 @ 0xc204498  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c204498(int *param_1)

{
  byte *pbVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  byte bVar5;
  ushort uVar6;
  byte *pbVar7;
  undefined4 *puVar8;
  char cVar9;
  uint uVar10;
  undefined1 *puVar11;
  int *piVar12;
  int iVar13;
  int *piVar14;
  uint unaff_r6;
  int iVar15;
  int *piVar16;
  int *piVar17;
  bool bVar18;
  undefined8 uVar19;
  undefined4 uStack_60;
  undefined2 uStack_5c;
  undefined1 uStack_5a;
  
  puVar8 = &uStack_60;
  uVar10 = param_1[8];
  if ((int)uVar10 < 0) {
    FUN_0c12a8bc(&uStack_60,0x40,0x2cb76660,uVar10 & 0x7fffffff);
    goto LAB_0c204548;
  }
  if (*(uint *)(*(int *)(*param_1 + 0x10) + 0x2c) <= uVar10) {
    FUN_0c124180(0x2cb3a3ec,0xc6d,0);
    goto LAB_0c204598;
  }
  if (uVar10 == 0) {
    uStack_60 = uRam2cb3a488;
    uStack_5c = (undefined2)uRam2cb3a48c;
    uStack_5a = (undefined1)((uint)uRam2cb3a48c >> 0x10);
    puVar8 = &uStack_60;
    goto LAB_0c204548;
  }
  unaff_r6 = *(uint *)(*(int *)(*(int *)(*param_1 + 0x10) + 0x38) + uVar10 * 4);
  if ((unaff_r6 & 1) != 0) {
    iVar2 = 0;
    uVar19 = FUN_0c124180(0x2cb3a3ec,0xc77);
    iVar13 = (int)((ulonglong)uVar19 >> 0x20);
    _UNK_0c204838 = (undefined4)uVar19;
                    /* WARNING: Read-only address (ram,0x0c204838) is written */
    if ((*(byte *)(iVar13 + 0x6e) & 1) == 0) {
      if ((((*(int *)(iVar13 + 0x38) != 0) && (*(short *)(iVar13 + 0x6c) != 0x602)) &&
          (*(char *)(iVar13 + 0x6d) != '\x03')) && (*(char *)(iVar13 + 0x6d) != '\x06')) {
        return 0;
      }
      piVar4 = *(int **)(iVar13 + 0x88);
      if ((int)piVar4 < 1) {
        return 0;
      }
      piVar14 = *(int **)(iVar13 + 0x80);
    }
    else {
      if ((*(int *)(iVar13 + 0x38) == 0) && (*(int *)(iVar13 + 0x40) != 0)) {
        uVar3 = FUN_0c202220(_UNK_0c204838,0x2cb3c000);
        return uVar3;
      }
      if ((iVar2 == 0x3c) || (iVar2 == 0x4f)) {
        uVar3 = FUN_0c202220(_UNK_0c204838,0x2cb3c050);
        return uVar3;
      }
      piVar4 = *(int **)(iVar13 + 0x88);
      if ((int)piVar4 < 1) {
        return 0;
      }
      piVar17 = (int *)0x0;
      piVar14 = *(int **)(iVar13 + 0x80);
      do {
        iVar2 = piVar14[(int)piVar17 * 4];
        piVar17 = (int *)((int)piVar17 + 1);
        if ((iVar2 == 0x3c) || (iVar2 == 0x4f)) {
          uVar3 = FUN_0c202220(_UNK_0c204838,0x2cb3c078,iVar2,piVar17,&UNK_0c20496c,&UNK_0c2047d4);
          return uVar3;
        }
      } while (piVar17 != piVar4);
    }
    iVar2 = *piVar14;
    if (iVar2 != 0) {
      piVar17 = (int *)0x0;
      goto LAB_0c204668;
    }
    piVar17 = (int *)0x0;
    do {
      do {
        do {
          piVar16 = piVar17;
          piVar17 = (int *)((int)piVar16 + 1);
          if (piVar4 == piVar17) {
            return 0;
          }
          iVar2 = piVar14[(int)piVar17 * 4];
        } while (iVar2 == 0);
        piVar12 = (int *)0x0;
        do {
          if (iVar2 == piVar14[(int)piVar12 * 4]) goto LAB_0c204612;
          bVar18 = piVar16 != piVar12;
          piVar12 = (int *)((int)piVar12 + 1);
        } while (bVar18);
LAB_0c204668:
      } while (*(int *)(iVar13 + 0x7c) < 1);
      iVar15 = 0;
      piVar12 = *(int **)(iVar13 + 0x74);
      do {
        iVar15 = iVar15 + 1;
        if ((iVar2 == *piVar12) && (piVar12[1] == 0)) {
LAB_0c204612:
          uVar3 = FUN_0c202220(_UNK_0c204838,0x2cb3c0a0,iVar2,piVar12,&UNK_0c20496c,&UNK_0c2047d4);
                    /* WARNING: Read-only address (ram,0x0c204838) is written */
          return uVar3;
        }
        piVar12 = piVar12 + 4;
      } while (iVar15 != *(int *)(iVar13 + 0x7c));
    } while( true );
  }
  puVar8 = &uStack_60;
  if (unaff_r6 != 0) {
    cVar9 = *(char *)(unaff_r6 + 7);
    uVar10 = *(uint *)(unaff_r6 + 4) & 0x7fffffff;
    if (-1 < cVar9) {
      if (uVar10 != 0) {
        pbVar7 = (byte *)(unaff_r6 + 0xf);
        pbVar1 = pbVar7 + uVar10;
        bVar5 = 0;
        do {
          pbVar7 = pbVar7 + 1;
          bVar5 = bVar5 | *pbVar7;
        } while (pbVar7 != pbVar1);
        if (0x7f < bVar5) goto LAB_0c2044f4;
      }
LAB_0c204598:
      puVar8 = (undefined4 *)(unaff_r6 + 0x10);
      goto LAB_0c204548;
    }
    puVar8 = &uStack_60;
    if (uVar10 != 0) {
LAB_0c2044f4:
      iVar13 = 0;
      puVar8 = &uStack_60;
      while( true ) {
        if (cVar9 < '\0') {
          uVar6 = *(ushort *)(unaff_r6 + 0x10 + iVar13 * 2);
        }
        else {
          uVar6 = (ushort)*(byte *)(unaff_r6 + 0x10 + iVar13);
        }
        if (0x39 < (int)puVar8 - (int)&uStack_60) break;
        if (uVar6 < 0x80) {
          puVar11 = (undefined1 *)((int)puVar8 + 1);
          *(char *)puVar8 = (char)uVar6;
          puVar8 = (undefined4 *)puVar11;
          if ((int)(*(uint *)(unaff_r6 + 4) & 0x7fffffff) <= iVar13 + 1) break;
        }
        else {
          iVar2 = FUN_0c21a368(puVar8);
          puVar11 = (undefined1 *)((int)puVar8 + iVar2);
          puVar8 = (undefined4 *)puVar11;
          if ((int)(*(uint *)(unaff_r6 + 4) & 0x7fffffff) <= iVar13 + 1) break;
        }
        iVar13 = iVar13 + 1;
        cVar9 = *(char *)(unaff_r6 + 7);
        puVar8 = (undefined4 *)puVar11;
      }
    }
  }
  *(undefined1 *)puVar8 = 0;
  puVar8 = &uStack_60;
LAB_0c204548:
  uVar3 = FUN_0c202220(param_1,0x2cb3bfe0,puVar8);
  return uVar3;
}


