// FUN_0c293a20 @ 0xc293a20  (thumb)

int FUN_0c293a20(int param_1)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  ushort *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  undefined1 *puVar9;
  uint uVar10;
  char *pcVar11;
  char *pcVar12;
  ushort *puVar13;
  uint uVar14;
  ushort *puVar15;
  undefined4 *puVar16;
  int iVar17;
  undefined4 *puVar18;
  uint uVar19;
  int *piVar20;
  undefined4 uVar21;
  int iVar22;
  uint uVar23;
  int iStack_30;
  int aiStack_2c [2];
  
  iVar17 = *(int *)(param_1 + 0x68);
  iVar3 = (**(code **)(param_1 + 0x204))(param_1,0x706f7374,iVar17,&iStack_30);
  if (iVar3 != 0) {
    return iVar3;
  }
  iVar3 = FUN_0c280898(iVar17);
  iVar22 = *(int *)(param_1 + 0x1dc);
  iVar4 = FUN_0c280868(iVar17,0x20);
  if (iVar4 != 0) {
    return iVar4;
  }
  if (iVar22 == 0x20000) {
    uVar21 = *(undefined4 *)(iVar17 + 0x1c);
    uVar10 = FUN_0c280bb4(iVar17,aiStack_2c);
    iVar4 = aiStack_2c[0];
    if (aiStack_2c[0] != 0) goto LAB_0c293a76;
    if (uVar10 <= *(ushort *)(param_1 + 0x108)) {
      puVar5 = (ushort *)FUN_0c280dfc(uVar21,2,0,uVar10,0,aiStack_2c);
      if ((aiStack_2c[0] == 0) && (iVar4 = FUN_0c280a1c(iVar17), aiStack_2c[0] = iVar4, iVar4 == 0))
      {
        if (uVar10 == 0) {
          FUN_0c280ad4(iVar17);
          puVar6 = (undefined4 *)FUN_0c280dfc(uVar21,4,0,0,0,aiStack_2c);
          if (aiStack_2c[0] == 0) goto LAB_0c293d5a;
        }
        else {
          puVar13 = puVar5;
          do {
            uVar2 = FUN_0c280b14(iVar17);
            puVar15 = puVar13 + 1;
            *puVar13 = uVar2;
            puVar13 = puVar15;
          } while (puVar15 != puVar5 + uVar10);
          FUN_0c280ad4(iVar17);
          uVar14 = 0;
          puVar13 = puVar5;
          do {
            puVar15 = puVar13 + 1;
            uVar23 = *puVar13 - 0x101;
            if ((0x101 < *puVar13) && ((int)uVar14 < (int)uVar23)) {
              uVar14 = uVar23 & 0xffff;
            }
            puVar13 = puVar15;
          } while (puVar15 != puVar5 + uVar10);
          puVar6 = (undefined4 *)FUN_0c280dfc(uVar21,4,0,uVar14,0,aiStack_2c);
          if (aiStack_2c[0] == 0) {
            if (uVar14 != 0) {
              piVar20 = puVar6 + -1;
              uVar19 = iVar3 + iStack_30;
              uVar23 = 0;
              do {
                uVar8 = FUN_0c280898(iVar17);
                if (uVar19 <= uVar8) {
                  if (uVar23 < uVar14) {
                    puVar16 = puVar6 + uVar23;
                    goto LAB_0c293c2a;
                  }
                  break;
                }
                bVar1 = FUN_0c280b68(iVar17,aiStack_2c);
                uVar8 = (uint)bVar1;
                if (aiStack_2c[0] != 0) goto LAB_0c293c4c;
                if ((uVar19 < uVar8) || (uVar7 = FUN_0c280898(iVar17), uVar19 - uVar8 < uVar7)) {
                  iVar3 = FUN_0c280898(iVar17);
                  uVar8 = uVar19 - iVar3 & ~((int)(uVar19 - iVar3) >> 0x1f);
                }
                iVar3 = FUN_0c280dfc(uVar21,1,0,uVar8 + 1,0,aiStack_2c);
                piVar20[1] = iVar3;
                if (aiStack_2c[0] != 0) goto LAB_0c293c4c;
                aiStack_2c[0] = FUN_0c2808a8(iVar17,iVar3,uVar8);
                uVar23 = uVar23 + 1 & 0xffff;
                if (aiStack_2c[0] != 0) goto LAB_0c293c4c;
                piVar20 = piVar20 + 1;
                *(undefined1 *)(*piVar20 + uVar8) = 0;
              } while (uVar23 != uVar14);
              goto LAB_0c293d24;
            }
LAB_0c293d5a:
            uVar14 = 0;
            goto LAB_0c293d24;
          }
        }
      }
      else {
        puVar6 = (undefined4 *)0x0;
      }
LAB_0c293c68:
      FUN_0c2812cc(uVar21,puVar6);
      FUN_0c2812cc(uVar21,puVar5);
      iVar4 = aiStack_2c[0];
      goto LAB_0c293a76;
    }
  }
  else if (iVar22 == 0x25000) {
    uVar21 = *(undefined4 *)(iVar17 + 0x1c);
    uVar10 = FUN_0c280bb4(iVar17,aiStack_2c);
    iVar4 = aiStack_2c[0];
    if (aiStack_2c[0] != 0) goto LAB_0c293a76;
    if ((uVar10 <= *(ushort *)(param_1 + 0x108)) && ((uVar10 - 1 & 0xffff) < 0x102)) {
      pcVar11 = (char *)FUN_0c280dfc(uVar21,1,0,uVar10,0,aiStack_2c);
      if ((aiStack_2c[0] == 0) &&
         (aiStack_2c[0] = FUN_0c2808a8(iVar17,pcVar11,uVar10), aiStack_2c[0] == 0)) {
        if ((-1 < *pcVar11) && ((int)*pcVar11 <= (int)uVar10)) {
          uVar14 = 0;
          pcVar12 = pcVar11;
          do {
            uVar14 = uVar14 + 1;
            if (uVar10 == uVar14) {
              *(short *)(param_1 + 0x27c) = (short)uVar10;
              *(char **)(param_1 + 0x280) = pcVar11;
              iVar4 = aiStack_2c[0];
              goto LAB_0c293a76;
            }
            pcVar12 = pcVar12 + 1;
          } while ((int)*pcVar12 + uVar14 <= uVar10);
        }
        aiStack_2c[0] = 3;
      }
      FUN_0c2812cc(uVar21,pcVar11);
      iVar4 = aiStack_2c[0];
      goto LAB_0c293a76;
    }
  }
  iVar4 = 3;
  goto LAB_0c293a76;
LAB_0c293c4c:
  puVar16 = puVar6;
  do {
    FUN_0c2812cc(uVar21,*puVar16);
    puVar18 = puVar16 + 1;
    *puVar16 = 0;
    puVar16 = puVar18;
  } while (puVar18 != puVar6 + uVar14);
  goto LAB_0c293c68;
  while (*puVar9 = 0, puVar16 = puVar18,
        puVar6 + uVar23 + ((uVar14 - 1) - uVar23 & 0xffff) + 1 != puVar18) {
LAB_0c293c2a:
    puVar9 = (undefined1 *)FUN_0c280dfc(uVar21,1,0,1,0,aiStack_2c);
    puVar18 = puVar16 + 1;
    *puVar16 = puVar9;
    if (aiStack_2c[0] != 0) goto LAB_0c293c4c;
  }
LAB_0c293d24:
  *(short *)(param_1 + 0x27e) = (short)uVar14;
  *(short *)(param_1 + 0x27c) = (short)uVar10;
  *(ushort **)(param_1 + 0x280) = puVar5;
  *(undefined4 **)(param_1 + 0x284) = puVar6;
LAB_0c293a76:
  *(undefined1 *)(param_1 + 0x278) = 1;
  return iVar4;
}


