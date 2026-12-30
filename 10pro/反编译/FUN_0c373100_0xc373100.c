// FUN_0c373100 @ 0xc373100  (thumb)

void FUN_0c373100(int param_1,int param_2,uint param_3,int param_4)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined1 uVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  uint unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int *piVar12;
  int unaff_r7;
  int unaff_r8;
  undefined4 uVar13;
  uint unaff_r9;
  undefined4 uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint in_lr;
  bool bVar18;
  undefined8 uVar19;
  longlong lVar20;
  longlong lVar21;
  
  uVar17 = (param_2 >> 6) - (param_4 >> 0x1f);
  uVar8 = param_3 * 0x3f + in_lr;
  bVar1 = *(byte *)(unaff_r6 + 4);
  *(uint *)(unaff_r7 + 8) = uVar8 + uVar17;
  *(uint *)(unaff_r7 + 0xc) =
       param_1 + (((unaff_r9 | param_3 >> 0x1a) - unaff_r8) - (uint)(param_3 * 0x40 < param_3)) +
                 (uint)CARRY4(param_3 * 0x3f,in_lr) +
       ((int)uVar17 >> 0x1f) + (uint)CARRY4(uVar8,uVar17);
  *(uint *)(unaff_r7 + 0x10) = unaff_r4;
  *(byte *)(unaff_r7 + 0x14) =
       (byte)(((uint)bVar1 << 0x1e) >> 0x1f) | (byte)((((uint)bVar1 << 0x1d) >> 0x1f) << 1) |
       *(byte *)(unaff_r7 + 0x14) & 0xfc;
  cVar2 = FUN_0c36f560();
  uVar13 = *(undefined4 *)(unaff_r7 + 8);
  uVar14 = *(undefined4 *)(unaff_r7 + 0xc);
  uVar19 = FUN_0c67e758(uVar13,uVar14,1000000,0);
  iVar3 = (int)((ulonglong)uVar19 >> 0x20);
  uVar8 = (uint)uVar19;
  uVar15 = uVar8 - unaff_r4;
  uVar17 = (iVar3 - ((int)unaff_r4 >> 0x1f)) - (uint)(uVar8 < unaff_r4);
  iVar3 = womenhealth_event_track_scroll_show_create_forcast(uVar8,iVar3,(int)cVar2);
  iVar4 = womenhealth_event_track_scroll_show_create_forcast(uVar15,uVar17);
  if (iVar3 == iVar4) {
    uVar19 = FUN_0c67e758(uVar15,uVar17,0xe10,0);
    *(int *)(unaff_r7 + 4) = (int)uVar19;
    lVar20 = FUN_0c67e758(uVar13,uVar14,3600000000,0);
    if (lVar20 == CONCAT44((int)((ulonglong)uVar19 >> 0x20),*(undefined4 *)(unaff_r7 + 4))) {
      uVar8 = ((uVar15 & 0xfffffff) + (uVar15 >> 0x1c | uVar17 * 0x10 & 0xfffffff) +
               (uVar17 >> 0x18) + ((int)uVar17 >> 0x1f & 0xdU)) % 0xf +
              ((int)uVar17 >> 0x1f & 0xfffffff2U);
      lVar20 = (ulonglong)(uVar15 - uVar8) * 0xeeeeeeef;
      uVar16 = (uint)lVar20;
      iVar3 = ((uVar17 - ((int)uVar8 >> 0x1f)) - (uint)(uVar15 < uVar8)) * -0x11111111 +
              (uVar15 - uVar8) * -0x11111112 + (int)((ulonglong)lVar20 >> 0x20);
      if (iVar3 < 0) {
        bVar18 = 0xfffffffc < uVar16;
        uVar16 = uVar16 + 3;
        iVar3 = iVar3 + (uint)bVar18;
      }
      lVar20 = CONCAT44(iVar3 >> 2,uVar16 >> 2 | iVar3 << 0x1e);
      uVar7 = 0;
      lVar21 = FUN_0c67e758(uVar13,uVar14,60000000);
      if (lVar21 != lVar20) {
        uVar7 = 1;
      }
      if (lVar21 != lVar20) {
        *(undefined1 *)(unaff_r7 + 0x15) = uVar7;
      }
    }
    else {
      *(undefined1 *)(unaff_r7 + 0x15) = 2;
    }
  }
  else {
    *(undefined1 *)(unaff_r7 + 0x15) = 3;
  }
  FUN_0c2297a0(*(undefined4 *)(unaff_r5 + 0x10),unaff_r7 + 8,uRam2cd11348);
  *(undefined4 *)(unaff_r7 + 0x18) = 0;
  *(undefined4 *)(unaff_r7 + 0x1c) = 0;
  *(undefined4 *)(unaff_r7 + 0x20) = 0;
  *(undefined4 *)(unaff_r7 + 0x24) = 0;
  FUN_0c141fe0(0,unaff_r7 + 0x18);
  FUN_0c130d20(6,0x2cb72528,0x2cb723c4);
  if (*(char *)(unaff_r7 + 0x15) != '\x03') {
    return;
  }
  if (uRam2010a12c == 0) {
    uVar8 = FUN_0c689664(0x6c);
    if (uVar8 != 0) {
      FUN_0c36d428(uVar8,0x2cb71868);
    }
    uRam2010a12c = uVar8;
    if (piRam2010a1ec == (int *)0x0) {
      piVar5 = (int *)0x2010a1ec;
      piVar12 = piVar5;
    }
    else {
      uVar17 = piRam2010a1ec[4];
      piVar12 = (int *)0x2010a1ec;
      bVar18 = uVar17 <= uVar8;
      piVar5 = piRam2010a1ec;
      if (bVar18) goto LAB_0c373322;
      while (piVar9 = (int *)*piVar5, piVar12 = piVar5, piVar9 != (int *)0x0) {
        while( true ) {
          uVar17 = piVar9[4];
          bVar18 = uVar17 <= uVar8;
          piVar5 = piVar9;
          if (!bVar18) break;
LAB_0c373322:
          if (!bVar18 || uVar8 == uVar17) {
            if (*piVar12 != 0) goto LAB_0c37325c;
            goto LAB_0c373338;
          }
          piVar9 = (int *)piVar5[1];
          piVar12 = piVar5 + 1;
          if (piVar9 == (int *)0x0) {
            piVar12 = piVar5 + 1;
            goto LAB_0c373338;
          }
        }
      }
    }
LAB_0c373338:
    piVar9 = (int *)FUN_0c689664(0x14);
    piVar9[2] = (int)piVar5;
    *piVar9 = 0;
    piVar9[1] = 0;
    piVar9[4] = uVar8;
    *piVar12 = (int)piVar9;
    piVar5 = piRam2010a1ec;
    piVar10 = (int *)*piRam2010a1e8;
    if (piVar10 != (int *)0x0) {
      piVar9 = (int *)*piVar12;
      piRam2010a1e8 = piVar10;
    }
    bVar18 = piVar9 == piRam2010a1ec;
    if (bVar18) {
      piVar10 = (int *)0x1;
    }
    uVar7 = SUB41(piVar10,0);
    if (!bVar18) {
      uVar7 = 0;
    }
    *(undefined1 *)(piVar9 + 3) = uVar7;
    if (!bVar18) {
      do {
        piVar12 = (int *)piVar9[2];
        if ((char)piVar12[3] != '\0') break;
        piVar11 = (int *)piVar12[2];
        piVar10 = (int *)*piVar11;
        if (piVar12 == piVar10) {
          piVar10 = (int *)piVar11[1];
          if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
            if (piVar9 != (int *)*piVar12) {
              piVar5 = (int *)piVar12[1];
              iVar3 = *piVar5;
              piVar12[1] = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = piVar12;
                piVar11 = (int *)piVar12[2];
              }
              piVar5[2] = (int)piVar11;
              piVar9 = (int *)*piVar11;
              if (piVar12 == piVar9) {
                *piVar11 = (int)piVar5;
              }
              if (piVar12 != piVar9) {
                piVar11[1] = (int)piVar5;
              }
              *piVar5 = (int)piVar12;
              piVar12[2] = (int)piVar5;
              piVar12 = piVar5;
            }
            piVar5 = (int *)piVar12[2];
            *(undefined1 *)(piVar12 + 3) = 1;
            *(undefined1 *)(piVar5 + 3) = 0;
            iVar4 = *piVar5;
            iVar3 = *(int *)(iVar4 + 4);
            *piVar5 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar5;
            }
            piVar9 = (int *)piVar5[2];
            *(int **)(iVar4 + 8) = piVar9;
            piVar12 = (int *)*piVar9;
            if (piVar5 == piVar12) {
              *piVar9 = iVar4;
            }
            if (piVar5 != piVar12) {
              piVar9[1] = iVar4;
            }
            *(int **)(iVar4 + 4) = piVar5;
            piVar5[2] = iVar4;
            break;
          }
        }
        else if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
          piVar5 = (int *)*piVar12;
          if (piVar9 == piVar5) {
            iVar3 = piVar5[1];
            *piVar12 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar12;
              piVar11 = (int *)piVar12[2];
            }
            piVar5[2] = (int)piVar11;
            piVar9 = (int *)*piVar11;
            if (piVar12 == piVar9) {
              *piVar11 = (int)piVar5;
            }
            if (piVar12 != piVar9) {
              piVar11[1] = (int)piVar5;
            }
            piVar5[1] = (int)piVar12;
            piVar12[2] = (int)piVar5;
            piVar11 = (int *)piVar5[2];
            piVar12 = piVar5;
          }
          *(undefined1 *)(piVar12 + 3) = 1;
          piVar5 = (int *)piVar11[1];
          *(undefined1 *)(piVar11 + 3) = 0;
          iVar3 = *piVar5;
          piVar11[1] = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar11;
          }
          puVar6 = (undefined4 *)piVar11[2];
          piVar5[2] = (int)puVar6;
          piVar12 = (int *)*puVar6;
          if (piVar12 == piVar11) {
            *puVar6 = piVar5;
          }
          if (piVar12 != piVar11) {
            puVar6[1] = piVar5;
          }
          *piVar5 = (int)piVar11;
          piVar11[2] = (int)piVar5;
          break;
        }
        *(undefined1 *)(piVar12 + 3) = 1;
        *(bool *)(piVar11 + 3) = piVar5 == piVar11;
        *(undefined1 *)(piVar10 + 3) = 1;
        piVar9 = piVar11;
      } while (piVar5 != piVar11);
    }
    iRam2010a1f0 = iRam2010a1f0 + 1;
  }
LAB_0c37325c:
  FUN_0c36d9f0(uRam2010a12c,uRam2010a13c);
  return;
}


