// FUN_0c1bb608 @ 0xc1bb608  (thumb)

void FUN_0c1bb608(int *param_1,uint param_2,int *param_3,uint param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  int *unaff_r4;
  int unaff_r5;
  int iVar10;
  int *unaff_r6;
  int iVar11;
  int iVar12;
  uint *puVar13;
  bool bVar14;
  undefined8 uVar15;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int *piStack_24;
  
code_r0x0c1bb608:
  if (0xfffffffd < param_4) {
    *param_3 = *param_3 + 1;
  }
  if (0xfffffffd < (uint)unaff_r6[0x31]) {
    *(int *)unaff_r6[0x30] = *(int *)unaff_r6[0x30] + 1;
  }
  if (0xfffffffd < (uint)unaff_r6[0x2b]) {
    *(int *)unaff_r6[0x2a] = *(int *)unaff_r6[0x2a] + 1;
  }
  if (0xfffffffd < (uint)unaff_r6[0x2d]) {
    *(int *)unaff_r6[0x2c] = *(int *)unaff_r6[0x2c] + 1;
  }
  if (0xfffffffd < (uint)unaff_r6[0x29]) {
    *(int *)unaff_r6[0x28] = *(int *)unaff_r6[0x28] + 1;
  }
  if (0xfffffffd < (uint)unaff_r6[0x15]) {
    *(int *)unaff_r6[0x14] = *(int *)unaff_r6[0x14] + 1;
  }
  if (0xfffffffd < (uint)unaff_r6[0x17]) {
    *(int *)unaff_r6[0x16] = *(int *)unaff_r6[0x16] + 1;
  }
  if (0xfffffffd < (uint)unaff_r6[0x19]) {
    *(int *)unaff_r6[0x18] = *(int *)unaff_r6[0x18] + 1;
  }
  if (0xfffffffd < (uint)unaff_r6[0x1b]) {
    *(int *)unaff_r6[0x1a] = *(int *)unaff_r6[0x1a] + 1;
  }
  if (0xfffffffd < (uint)unaff_r6[0x1d]) {
    *(int *)unaff_r6[0x1c] = *(int *)unaff_r6[0x1c] + 1;
  }
  if (0xfffffffd < (uint)unaff_r6[0x1f]) {
    *(int *)unaff_r6[0x1e] = *(int *)unaff_r6[0x1e] + 1;
  }
  if (0xfffffffd < (uint)unaff_r6[0x21]) {
    *(int *)unaff_r6[0x20] = *(int *)unaff_r6[0x20] + 1;
  }
  if (0xfffffffd < (uint)unaff_r6[0x23]) {
    *(int *)unaff_r6[0x22] = *(int *)unaff_r6[0x22] + 1;
  }
  iVar12 = *(int *)(unaff_r5 + 0x40);
  if (0 < iVar12) {
    iVar5 = 0;
    do {
      while( true ) {
        uVar2 = *(uint *)(unaff_r6[8] + iVar5 * 8 + 4);
        param_1 = *(int **)(unaff_r6[8] + iVar5 * 8);
        param_2 = uVar2 + 2;
        if (0xfffffffd < uVar2) break;
        iVar5 = iVar5 + 1;
        if (iVar12 <= iVar5) goto LAB_0c1bb6f0;
      }
      iVar5 = iVar5 + 1;
      *param_1 = *param_1 + 1;
      iVar12 = *(int *)(unaff_r5 + 0x40);
    } while (iVar5 < iVar12);
  }
LAB_0c1bb6f0:
  uVar15 = CONCAT44(param_2,param_1);
  if (unaff_r6[0x25] + 2U < 2) {
    *(int *)unaff_r6[0x24] = *(int *)unaff_r6[0x24] + 1;
  }
  if (0xfffffffd < (uint)unaff_r6[0x27]) {
    *(int *)unaff_r6[0x26] = *(int *)unaff_r6[0x26] + 1;
  }
  if (0xfffffffd < (uint)unaff_r6[0x13]) {
    *(int *)unaff_r6[0x12] = *(int *)unaff_r6[0x12] + 1;
  }
  if (0xfffffffd < (uint)unaff_r6[0xf]) {
    *(int *)unaff_r6[0xe] = *(int *)unaff_r6[0xe] + 1;
  }
  if (0xfffffffd < (uint)unaff_r6[0x11]) {
    *(int *)unaff_r6[0x10] = *(int *)unaff_r6[0x10] + 1;
  }
  if (0xfffffffd < (uint)unaff_r6[0xd]) {
    *(int *)unaff_r6[0xc] = *(int *)unaff_r6[0xc] + 1;
  }
  if (0xfffffffd < (uint)unaff_r6[0xb]) {
    *(int *)unaff_r6[10] = *(int *)unaff_r6[10] + 1;
  }
  piVar6 = (int *)unaff_r6[7];
  if (piVar6 != (int *)0x0) goto LAB_0c1bb878;
  unaff_r6 = (int *)unaff_r6[1];
  if (unaff_r6 != unaff_r4) goto LAB_0c1bb1ac;
LAB_0c1bb764:
  piVar6 = *(int **)(unaff_r5 + 100);
  *(undefined1 *)(unaff_r5 + 0x68) = 2;
  if (unaff_r4 != piVar6) {
    do {
      while ((1 < (*(byte *)(piVar6 + -1) & 0xf) && ((*(byte *)(piVar6 + -1) & 0xf) != 4))) {
        iVar12 = *piVar6;
        piVar7 = (int *)piVar6[1];
        *(int **)(iVar12 + 4) = piVar7;
        *piVar7 = iVar12;
        *piVar6 = 0;
        piVar6[1] = 0;
        iVar12 = *(int *)(unaff_r5 + 0x58);
        *(int **)(iVar12 + 4) = piVar6;
        *piVar6 = iVar12;
        piVar6[1] = unaff_r5 + 0x58;
        *(int **)(unaff_r5 + 0x58) = piVar6;
        piVar6 = *(int **)(unaff_r5 + 100);
        if (piVar6 == unaff_r4) goto LAB_0c1bb7b6;
      }
      FUN_0c1b9d48();
      piVar6 = *(int **)(unaff_r5 + 100);
    } while (piVar6 != unaff_r4);
  }
LAB_0c1bb7b6:
  unaff_r6 = (int *)(unaff_r5 + 0x58);
  piVar6 = *(int **)(unaff_r5 + 0x5c);
  *(undefined1 *)(unaff_r5 + 0x68) = 0;
  if (piVar6 == unaff_r6) {
LAB_0c1bb99e:
    *(int **)(unaff_r5 + 0x58) = unaff_r6;
    *(int **)(unaff_r5 + 0x5c) = unaff_r6;
    return;
  }
  unaff_r4 = (int *)piVar6[1];
  while( true ) {
    if (((*(byte *)(piVar6 + -1) & 0xe) != 0) && ((*(byte *)(piVar6 + -1) & 0xf) != 4)) break;
    (**(code **)(unaff_r5 + 4))(unaff_r5 + 0x10,piVar6 + -2);
    bVar14 = unaff_r6 == unaff_r4;
    piVar6 = unaff_r4;
    unaff_r4 = (int *)unaff_r4[1];
    if (bVar14) goto LAB_0c1bb99e;
  }
  uVar15 = FUN_0c124180(0x2cb3a3ec,0x1765,0);
code_r0x0c1bb7fc:
  iVar12 = (int)((ulonglong)uVar15 >> 0x20);
  if (unaff_r6[6] == 0) {
    if (0xfffffffd < (uint)unaff_r6[0xf]) {
      *(int *)unaff_r6[0xe] = *(int *)unaff_r6[0xe] + 1;
    }
    if (0xfffffffd < (uint)unaff_r6[3]) {
      *(int *)unaff_r6[2] = *(int *)unaff_r6[2] + 1;
    }
    puVar1 = (undefined4 *)unaff_r6[0x17];
    uVar15 = CONCAT44(iVar12,puVar1);
    if (puVar1 != (undefined4 *)0x0) {
      puVar8 = (undefined4 *)unaff_r6[0x10];
      while (uVar15 = CONCAT44(iVar12,puVar1), puVar8 < puVar1) {
        while( true ) {
          piVar6 = (int *)*puVar8;
          puVar13 = puVar8 + 1;
          iVar12 = *puVar13 + 2;
          puVar8 = puVar8 + 2;
          if (*puVar13 < 0xfffffffe) break;
          iVar12 = *piVar6 + 1;
          *piVar6 = iVar12;
          puVar1 = (undefined4 *)unaff_r6[0x17];
          uVar15 = CONCAT44(iVar12,puVar1);
          if (puVar1 <= puVar8) goto LAB_0c1bb83e;
        }
      }
    }
  }
LAB_0c1bb83e:
  if (unaff_r6[9] + 2U < 2) {
    *(int *)unaff_r6[8] = *(int *)unaff_r6[8] + 1;
  }
  if (0xfffffffd < (uint)unaff_r6[0xb]) {
    *(int *)unaff_r6[10] = *(int *)unaff_r6[10] + 1;
  }
LAB_0c1bb87e:
  unaff_r6 = (int *)unaff_r6[1];
  if (unaff_r6 == unaff_r4) goto LAB_0c1bb764;
LAB_0c1bb1ac:
  param_2 = (uint)((ulonglong)uVar15 >> 0x20);
  switch(*(byte *)(unaff_r6 + -1) & 0xf) {
  case 0:
    piVar7 = (int *)unaff_r6[2];
    piVar6 = piVar7 + 0xc;
    *piVar7 = *piVar7 + 1;
    iVar12 = piVar7[8];
    if (0 < iVar12) {
      iVar5 = 0;
code_r0x0c1bb900:
      do {
        param_2 = piVar6[1];
        if (param_2 != 0) {
          iVar9 = unaff_r6[3];
          iVar11 = iVar5 * 8;
          iVar4 = iVar9 + iVar5 * 8;
          if (*(byte *)((int)piVar6 + 3) < 0x40) {
            uVar2 = *(uint *)(iVar4 + 4);
            puVar13 = *(uint **)(iVar9 + iVar5 * 8);
            param_2 = uVar2 + 2;
            if (0xfffffffd < uVar2) {
              param_2 = *puVar13 + 1;
              *puVar13 = param_2;
code_r0x0c1bb936:
              iVar12 = piVar7[8];
              iVar5 = iVar5 + 1;
              piVar6 = piVar6 + 2;
              if (iVar12 <= iVar5) break;
              goto code_r0x0c1bb900;
            }
          }
          else {
            param_2 = *(byte *)((int)piVar6 + 3) >> 2 & 0x30;
            if (param_2 == 0x10) {
              puVar13 = *(uint **)(iVar9 + iVar11);
              if (puVar13 != (uint *)0x0) {
                param_2 = *puVar13 + 1;
                *puVar13 = param_2;
              }
              puVar13 = *(uint **)(iVar4 + 4);
              if (puVar13 == (uint *)0x0) goto code_r0x0c1bb936;
code_r0x0c1bb992:
              param_2 = *puVar13 + 1;
              *puVar13 = param_2;
              iVar12 = piVar7[8];
            }
            else if (param_2 == 0x20) {
              param_2 = **(uint **)(iVar9 + iVar11) + 1;
              **(uint **)(iVar9 + iVar11) = param_2;
              iVar12 = piVar7[8];
            }
            else if (param_2 == 0x30) {
              puVar13 = (uint *)(*(uint *)(iVar9 + iVar11) & 0xfffffffc);
              goto code_r0x0c1bb992;
            }
          }
        }
        iVar5 = iVar5 + 1;
        piVar6 = piVar6 + 2;
      } while (iVar5 < iVar12);
    }
    uVar15 = CONCAT44(param_2,iVar12);
    if (*(ushort *)((int)unaff_r6 + -2) != 1) {
      pcVar3 = *(code **)(*(int *)(unaff_r5 + 0x44) + (uint)*(ushort *)((int)unaff_r6 + -2) * 0x18 +
                         0xc);
      uVar15 = CONCAT44(pcVar3,iVar12);
      if (pcVar3 != (code *)0x0) {
        uVar15 = (*pcVar3)();
      }
    }
    goto LAB_0c1bb87e;
  case 1:
    iVar12 = unaff_r6[0xc];
    if (0 < iVar12) {
      iVar5 = 0;
      do {
        while( true ) {
          uVar2 = *(uint *)(unaff_r6[0xb] + iVar5 * 8 + 4);
          piVar6 = *(int **)(unaff_r6[0xb] + iVar5 * 8);
          iVar4 = uVar2 + 2;
          uVar15 = CONCAT44(iVar4,piVar6);
          if (0xfffffffd < uVar2) break;
          iVar5 = iVar5 + 1;
          uVar15 = CONCAT44(iVar4,piVar6);
          if (iVar12 <= iVar5) goto code_r0x0c1bb8be;
        }
        iVar5 = iVar5 + 1;
        *piVar6 = *piVar6 + 1;
        iVar12 = unaff_r6[0xc];
      } while (iVar5 < iVar12);
    }
code_r0x0c1bb8be:
    piVar6 = (int *)unaff_r6[10];
    if (piVar6 != (int *)0x0) break;
    goto LAB_0c1bb87e;
  case 2:
    piVar6 = (int *)unaff_r6[9];
joined_r0x0c1bb9b6:
    if (piVar6 == (int *)0x0) goto LAB_0c1bb87e;
    break;
  case 3:
    if (-1 < (int)((uint)*(byte *)((int)unaff_r6 + -3) << 0x1f)) {
      piVar6 = (int *)unaff_r6[6];
      goto joined_r0x0c1bb9b6;
    }
    piVar6 = *(int **)unaff_r6[2];
    if ((uint)((int *)unaff_r6[2])[1] < 0xfffffffe) goto LAB_0c1bb87e;
    break;
  case 4:
    goto code_r0x0c1bb7fc;
  case 5:
    goto code_r0x0c1bb57a;
  default:
    goto LAB_0c1bbdc4;
  }
LAB_0c1bb878:
  *piVar6 = *piVar6 + 1;
  goto LAB_0c1bb87e;
code_r0x0c1bb57a:
  param_1 = (int *)unaff_r6[0x37];
  while (unaff_r6 + 0x36 != param_1) {
    iVar12 = param_1[6];
    if (0 < iVar12) {
      iVar5 = 0;
      param_2 = 0;
      do {
        if ((*(char *)(param_1[5] + iVar5 + 8) == '\0') &&
           (piVar6 = *(int **)(param_1[5] + iVar5 + 4), piVar6 != (int *)0x0)) {
          *piVar6 = *piVar6 + 1;
          iVar12 = param_1[6];
        }
        param_2 = param_2 + 1;
        iVar5 = iVar5 + 0x14;
      } while ((int)param_2 < iVar12);
    }
    if (0xfffffffd < (uint)param_1[0xf]) {
      *(int *)param_1[0xe] = *(int *)param_1[0xe] + 1;
    }
    if (0xfffffffd < (uint)param_1[0x11]) {
      *(int *)param_1[0x10] = *(int *)param_1[0x10] + 1;
    }
    if (0xfffffffd < (uint)param_1[0x17]) {
      *(int *)param_1[0x16] = *(int *)param_1[0x16] + 1;
    }
    if ((uint)param_1[0x19] < 0xfffffffe) {
      param_1 = (int *)param_1[1];
    }
    else {
      *(int *)param_1[0x18] = *(int *)param_1[0x18] + 1;
      param_1 = (int *)param_1[1];
    }
  }
  param_3 = (int *)unaff_r6[0x2e];
  param_4 = unaff_r6[0x2f];
  goto code_r0x0c1bb608;
LAB_0c1bbdc4:
  iVar12 = heapcheck((int)uVar15,param_2);
  piStack_24 = unaff_r4;
  if ((0xfffffff4 < *(uint *)(iVar12 + 0x84)) &&
     (iVar5 = **(int **)(iVar12 + 0x80) + -1, **(int **)(iVar12 + 0x80) = iVar5, iVar5 < 1)) {
    FUN_0c1b81e0();
  }
  iVar11 = iVar12 + 0xa0;
  puVar1 = (undefined4 *)(iVar12 + 0x10);
  iVar4 = *(int *)(*(int *)(iVar12 + 0xa4) + 4);
  iVar5 = *(int *)(iVar12 + 0xa4);
  while (iVar9 = iVar4, iVar5 != iVar11) {
    iVar4 = *(int *)(iVar5 + 0x10);
    if (0 < iVar4) {
      iVar10 = 0;
      puVar8 = (undefined4 *)(iVar5 + 0x10);
      do {
        piVar6 = (int *)puVar8[2];
        if (0xfffffff4 < (uint)puVar8[3]) {
          iVar4 = *piVar6 + -1;
          *piVar6 = iVar4;
          if (iVar4 < 1) {
            FUN_0c1b81e0(iVar12);
          }
          iVar4 = *(int *)(iVar5 + 0x10);
        }
        iVar10 = iVar10 + 1;
        puVar8 = puVar8 + 2;
      } while (iVar10 < iVar4);
    }
    (**(code **)(iVar12 + 4))(puVar1,iVar5);
    iVar4 = *(int *)(iVar9 + 4);
    iVar5 = iVar9;
  }
  *(int *)(iVar12 + 0xa0) = iVar11;
  *(int *)(iVar12 + 0xa4) = iVar11;
  FUN_0c1bae5c(iVar12);
  iVar4 = iVar12 + 0x50;
  for (iVar5 = *(int *)(iVar12 + 0x54); iVar5 != iVar4; iVar5 = *(int *)(iVar5 + 4)) {
    *(byte *)(iVar5 + -4) = *(byte *)(iVar5 + -4) & 0xf;
  }
  FUN_0c1b7ba4(iVar12);
  iVar5 = *(int *)(iVar12 + 0x54);
  if (iVar5 != iVar4) {
    bVar14 = false;
    do {
      if (*(int *)(iVar5 + -8) != 0) {
        if (!bVar14) {
          FUN_0c130d20(6,0x2cb3a5d4);
          FUN_0c130d20(6,0x2cb3a5f4,0x2cb3a5ec,0x2cb3a5e4,0x2cb3a628,0x2cb3a620,0x2cb3a618,
                       0x2cb3a610);
        }
        while( true ) {
          if ((*(byte *)(iVar5 + -4) & 0xf) != 0) {
            FUN_0c1b4634(iVar5 + -8);
            iVar5 = *(int *)(iVar5 + 4);
            if (iVar5 != iVar4) goto FUN_0c1bbe98;
            break;
          }
          FUN_0c1b7808(iVar12);
          iVar5 = *(int *)(iVar5 + 4);
          if (iVar5 == iVar4) break;
FUN_0c1bbe98:
          if (*(int *)(iVar5 + -8) == 0) {
            bVar14 = true;
            goto LAB_0c1bbea0;
          }
        }
        break;
      }
LAB_0c1bbea0:
      iVar5 = *(int *)(iVar5 + 4);
    } while (iVar5 != iVar4);
    iVar5 = *(int *)(iVar12 + 0x54);
    if (iVar5 != iVar4) {
      iVar11 = 0;
      do {
        if (*(int *)(iVar5 + -8) == 0) {
          iVar11 = iVar11 + 1;
        }
        iVar5 = *(int *)(iVar5 + 4);
      } while (iVar4 != iVar5);
      if (iVar11 != 0) {
        FUN_0c130d20(6,0x2cb3a630);
      }
    }
  }
  iVar5 = *(int *)(iVar12 + 0x40);
  iVar4 = *(int *)(iVar12 + 0x44);
  if (0 < iVar5) {
    iVar11 = 0;
    do {
      while ((*(int *)(iVar4 + iVar11 * 0x18) != 0 &&
             (iVar9 = *(int *)(iVar4 + iVar11 * 0x18 + 4), 0xd3 < iVar9))) {
        piVar6 = *(int **)(*(int *)(iVar12 + 0x38) + iVar9 * 4);
        iVar5 = *piVar6 + -1;
        *piVar6 = iVar5;
        if (iVar5 < 1) {
          FUN_0c1b3ab0(iVar12);
        }
        iVar5 = *(int *)(iVar12 + 0x40);
        iVar4 = *(int *)(iVar12 + 0x44);
        iVar11 = iVar11 + 1;
        if (iVar5 <= iVar11) goto LAB_0c1bbf46;
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 < iVar5);
  }
LAB_0c1bbf46:
  (**(code **)(iVar12 + 4))(puVar1);
  iVar5 = *(int *)(iVar12 + 0x2c);
  if (iVar5 < 1) {
    iVar4 = *(int *)(iVar12 + 0x38);
  }
  else {
    iVar11 = 0;
    iVar4 = *(int *)(iVar12 + 0x38);
    do {
      while (-1 < *(int *)(iVar4 + iVar11 * 4) << 0x1f) {
        (**(code **)(iVar12 + 4))(puVar1);
        iVar5 = *(int *)(iVar12 + 0x2c);
        iVar11 = iVar11 + 1;
        iVar4 = *(int *)(iVar12 + 0x38);
        if (iVar5 <= iVar11) goto LAB_0c1bbf6e;
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 < iVar5);
  }
LAB_0c1bbf6e:
  (**(code **)(iVar12 + 4))(puVar1,iVar4);
  (**(code **)(iVar12 + 4))(puVar1,*(undefined4 *)(iVar12 + 0x34));
  (**(code **)(iVar12 + 4))(puVar1,*(undefined4 *)(iVar12 + 0xd4));
  uStack_38 = *puVar1;
  uStack_34 = *(undefined4 *)(iVar12 + 0x14);
  uStack_30 = *(undefined4 *)(iVar12 + 0x18);
  uStack_2c = *(undefined4 *)(iVar12 + 0x1c);
  (**(code **)(iVar12 + 4))(&uStack_38,iVar12);
  return;
}


