// FUN_0c13d698 @ 0xc13d698  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c13e86c) */

void FUN_0c13d698(int param_1,uint param_2)

{
  undefined1 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  char cVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  undefined4 *puVar18;
  uint uVar19;
  int *piVar20;
  char *pcStack_34;
  
  uVar12 = *(ushort *)(param_1 + 0x30) | param_2;
  if ((param_2 & ~(uint)*(ushort *)(param_1 + 0x30)) == 0) {
    return;
  }
  if ((int)(uVar12 << 0x18) < 0) {
    FUN_0c1676f4(0,param_1);
  }
  uVar10 = (uint)*(ushort *)(param_1 + 0x30);
  if (uVar10 != uVar12) {
    uVar2 = func_0x0c195bec(param_1,uVar10,uVar12);
    if (uVar2 == 0) {
      *(short *)(param_1 + 0x30) = (short)uVar12;
    }
    else {
      FUN_0c13fc14(param_1);
      *(short *)(param_1 + 0x30) = (short)uVar12;
      func_0x0c195f0c(param_1);
      iVar3 = FUN_0c17a2e4(0x280);
      uVar13 = ((uint)*(ushort *)(param_1 + 0x32) << 0x16) >> 0x1a;
      if ((*(ushort *)(param_1 + 0x32) & 0x3f0) != 0) {
        uVar8 = 0;
        iVar6 = 0;
        iVar17 = *(int *)(param_1 + 0xc);
LAB_0c13ccc8:
        do {
          puVar7 = (undefined4 *)(iVar17 + uVar8 * 8);
          uVar11 = puVar7[1];
          uVar19 = uVar11 & 0xffff;
          if (((uVar19 & ~uVar12) == 0) &&
             (uVar4 = *(byte *)((int)puVar7 + 7) & 2, (*(byte *)((int)puVar7 + 7) & 2) == 0)) {
            uVar15 = (uint)*(byte *)((undefined4 *)*puVar7 + 2);
            puVar18 = *(undefined4 **)*puVar7;
            if (uVar15 == 0xff) {
              pcVar5 = (char *)*puVar18;
              while (pcVar5 != (char *)0x0) {
                if (*pcVar5 == 'f') {
                  piVar20 = (int *)puVar18[1];
                  goto LAB_0c13cd1a;
                }
                puVar18 = puVar18 + 2;
                pcVar5 = (char *)*puVar18;
              }
            }
            else {
              pcVar5 = (char *)(puVar18 + uVar15);
              if (uVar15 != 0) {
LAB_0c13cd0c:
                if (*pcVar5 != 'f') goto LAB_0c13cd06;
                piVar20 = (int *)puVar18[uVar4];
LAB_0c13cd1a:
                pcStack_34 = (char *)*piVar20;
                cVar9 = *pcStack_34;
                if (cVar9 == '\0') goto LAB_0c13cd86;
                if (iVar6 == 0) {
                  iVar17 = 0;
                  goto LAB_0c13cde2;
                }
                iVar17 = 0;
LAB_0c13cd34:
                do {
                  iVar16 = 0;
                  iVar14 = iVar3;
                  do {
                    if (((*(char *)(iVar14 + 8) == cVar9) &&
                        ((*(uint *)(iVar14 + 4) & 0xff0000) == (uVar11 & 0xff0000))) &&
                       (uVar19 <= (*(uint *)(iVar14 + 4) & 0xffff))) {
                      if (iVar6 != iVar16) {
                        iVar17 = iVar17 + 1;
                        cVar9 = pcStack_34[iVar17];
                        if (cVar9 != '\0') goto LAB_0c13cd34;
                        goto LAB_0c13cd6e;
                      }
                      break;
                    }
                    iVar16 = iVar16 + 1;
                    iVar14 = iVar14 + 0x14;
                  } while (iVar16 != iVar6);
LAB_0c13cde2:
                  *(short *)(iVar3 + iVar6 * 0x14) = (short)piVar20[3];
                  iVar14 = iVar3 + iVar6 * 0x14;
                  *(short *)(iVar14 + 2) = (short)piVar20[4];
                  iVar6 = iVar6 + 1;
                  *(int *)(iVar14 + 0xc) = piVar20[2];
                  puVar1 = (undefined1 *)(*piVar20 + iVar17);
                  iVar17 = iVar17 + 1;
                  *(undefined1 *)(iVar14 + 8) = *puVar1;
                  *(int *)(iVar14 + 0x10) = piVar20[1];
                  *(uint *)(iVar14 + 4) = puVar7[1] & 0xffffff;
                  pcStack_34 = (char *)*piVar20;
                  cVar9 = pcStack_34[iVar17];
                  if (cVar9 == '\0') goto LAB_0c13cd6e;
                  if (iVar6 == 0x20) {
LAB_0c13ce52:
                    iVar6 = 0x20;
                    goto LAB_0c13cd94;
                  }
                } while( true );
              }
            }
          }
LAB_0c13cd86:
          uVar8 = uVar8 + 1;
        } while (uVar8 < uVar13);
LAB_0c13cd8c:
        if (iVar6 != 0) {
LAB_0c13cd94:
          iVar17 = iVar3;
          do {
            iVar14 = iVar17 + 0x14;
            func_0x0c1962ac(param_1,*(uint *)(iVar17 + 4) & 0xff0000,uVar10,uVar12,iVar17);
            iVar17 = iVar14;
          } while (iVar14 != iVar3 + iVar6 * 0x14);
        }
      }
      FUN_0c17a334(iVar3);
      if ((uVar2 & 0xfd) == 1) {
        (*(code *)0x2c4259)(param_1,0xf0000,0xff);
        return;
      }
      if (uVar2 == 2) {
        FUN_0c13fc14(param_1);
        iVar3 = *(int *)(param_1 + 8);
        if (iVar3 != 0) {
          iVar3 = *(int *)(iVar3 + 0x30);
        }
        func_0x0c196174(param_1,0x19,&stack0xffffffec);
        if (*(int *)(param_1 + 8) != 0) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0x30) = 0;
        }
        if (iVar3 != 0) {
          FUN_0c13fc14(param_1);
        }
        return;
      }
    }
  }
  return;
LAB_0c13cd06:
  uVar4 = uVar4 + 1;
  pcVar5 = pcVar5 + 1;
  if (uVar15 == uVar4) goto LAB_0c13cd86;
  goto LAB_0c13cd0c;
LAB_0c13cd6e:
  uVar8 = uVar8 + 1;
  uVar13 = ((uint)*(ushort *)(param_1 + 0x32) << 0x16) >> 0x1a;
  if (uVar13 <= uVar8) goto LAB_0c13cd8c;
  if (iVar6 == 0x20) goto LAB_0c13ce52;
  iVar17 = *(int *)(param_1 + 0xc);
  goto LAB_0c13ccc8;
}


