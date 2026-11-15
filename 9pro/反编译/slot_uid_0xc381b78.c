// slot_uid @ 0xc381b78  (thumb)

void slot_uid(void)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  int *piVar4;
  byte *pbVar5;
  uint uVar6;
  byte *pbVar7;
  undefined4 *puVar8;
  uint in_r3;
  int *piVar9;
  int iVar10;
  int unaff_r4;
  byte *pbVar11;
  byte *pbVar12;
  uint unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  uint unaff_r10;
  byte *unaff_r11;
  uint uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  pbVar11 = (byte *)(uint)*(ushort *)(unaff_r4 + unaff_r7);
  iVar2 = 0xd;
LAB_0c381b7c:
  uVar6 = *(uint *)(iVar2 + 4);
LAB_0c381b7e:
  bVar1 = *pbVar11;
  if ((bVar1 & 1) == 0) {
    uVar13 = (uint)(bVar1 >> 1);
  }
  else {
    uVar13 = *(uint *)(pbVar11 + 4);
  }
  if (uVar6 == uVar13) {
    if (in_r3 == 0) {
      pbVar3 = (byte *)(iVar2 + 1);
    }
    else {
      pbVar3 = *(byte **)(iVar2 + 8);
    }
    pbVar5 = unaff_r11;
    if ((bVar1 & 1) != 0) {
      pbVar5 = *(byte **)(pbVar11 + 8);
    }
    pbVar12 = pbVar11;
    if (in_r3 == 0) {
      pbVar5 = pbVar5 + -1;
      pbVar7 = pbVar3 + uVar6;
      while( true ) {
        if (pbVar3 == pbVar7) goto LAB_0c381bc4;
        pbVar5 = pbVar5 + 1;
        if (*pbVar3 != *pbVar5) break;
        pbVar3 = pbVar3 + 1;
      }
    }
    else {
      iVar2 = func_0x0c06ee02();
      if (iVar2 == 0) goto LAB_0c381bc4;
    }
  }
  unaff_r9 = (int *)*unaff_r9;
  do {
    if (unaff_r9 != (int *)0x0) {
      uVar6 = unaff_r9[1];
      if (unaff_r6 == uVar6) break;
      if (*(int *)(unaff_r7 + 0x10) == 0) {
        uVar6 = uVar6 & unaff_r10;
      }
      else if (unaff_r5 <= uVar6) {
        uVar6 = uVar6 - unaff_r5 * (uVar6 / unaff_r5);
      }
      if (*(uint *)(unaff_r7 + 0x14) == uVar6) break;
    }
    do {
      do {
        piVar4 = (int *)func_0x0c4916d8(0x1c);
        if (piVar4 + 2 != (int *)0x0) {
          func_0x0c47257c(piVar4 + 2,pbVar11);
        }
        *piVar4 = 0;
        fVar15 = (float)unaff_r8[4];
        fVar14 = (float)(unaff_r8[3] + 1);
        fVar16 = (float)unaff_r5 * fVar15;
        piVar4[1] = unaff_r6;
        if ((fVar14 != fVar16 && fVar14 < fVar16 == (NAN(fVar14) || NAN(fVar16))) || (unaff_r5 == 0)
           ) {
          func_0x0c488238(fVar14 / fVar15);
          func_0x0c34ff16();
          unaff_r5 = unaff_r8[1];
          if ((unaff_r5 & unaff_r5 - 1) == 0) {
            uVar6 = unaff_r5 - 1 & unaff_r6;
          }
          else {
            if (unaff_r6 < unaff_r5) {
              *(uint *)(unaff_r7 + 0x14) = unaff_r6;
              goto LAB_0c381cca;
            }
            uVar6 = unaff_r6 - unaff_r5 * (unaff_r6 / unaff_r5);
          }
          *(uint *)(unaff_r7 + 0x14) = uVar6;
        }
LAB_0c381cca:
        iVar2 = *unaff_r8;
        piVar9 = *(int **)(iVar2 + *(int *)(unaff_r7 + 0x14) * 4);
        if (piVar9 == (int *)0x0) {
          *piVar4 = unaff_r8[2];
          iVar10 = *(int *)(unaff_r7 + 0x14);
          unaff_r8[2] = (int)piVar4;
          *(undefined4 *)(iVar2 + iVar10 * 4) = 0x200d5be4;
          if (*piVar4 != 0) {
            uVar6 = *(uint *)(*piVar4 + 4);
            if ((unaff_r5 & unaff_r5 - 1) == 0) {
              uVar6 = uVar6 & unaff_r5 - 1;
            }
            else if (unaff_r5 <= uVar6) {
              uVar6 = uVar6 - unaff_r5 * (uVar6 / unaff_r5);
            }
            *(int **)(*unaff_r8 + uVar6 * 4) = piVar4;
          }
        }
        else {
          *piVar4 = *piVar9;
          *piVar9 = (int)piVar4;
        }
        unaff_r8[3] = unaff_r8[3] + 1;
        pbVar12 = pbVar11;
LAB_0c381bc4:
        pbVar11 = pbVar12 + 0x14;
        if (pbVar11 == (byte *)(unaff_r7 + 0x68)) {
          do {
            pbVar11 = pbVar11 + -0x14;
            func_0x0c0761d8(pbVar11);
          } while (pbVar11 != (byte *)(unaff_r7 + 0x18));
          func_0x0c07813e(pbVar11,0x200d5ad0);
          FUN_0c380c06(pbVar11,0x200d5b18,0x200d5980);
          func_0x0c0761d8(pbVar11);
          func_0x0c07813e(pbVar11,0x200d5ad0);
          FUN_0c380c06(pbVar11,0x200d5ba0,0x200d5980);
          func_0x0c0761d8(pbVar11);
          func_0x0c07813e(pbVar11,0x200d5ad0);
          FUN_0c380ec0(pbVar11,0x200d5bdc,0x200d59a0);
          func_0x0c0761d8(pbVar11);
          return;
        }
        unaff_r6 = func_0x0c434d3e(pbVar11);
        unaff_r5 = unaff_r8[1];
      } while (unaff_r5 == 0);
      unaff_r10 = unaff_r5 - 1;
      *(uint *)(unaff_r7 + 0x10) = unaff_r5 & unaff_r10;
      if ((unaff_r5 & unaff_r10) == 0) {
        uVar6 = unaff_r6 & unaff_r10;
LAB_0c381b16:
        *(uint *)(unaff_r7 + 0x14) = uVar6;
      }
      else {
        if (unaff_r5 <= unaff_r6) {
          uVar6 = unaff_r6 - unaff_r5 * (unaff_r6 / unaff_r5);
          goto LAB_0c381b16;
        }
        *(uint *)(unaff_r7 + 0x14) = unaff_r6;
      }
      puVar8 = *(undefined4 **)(*unaff_r8 + *(int *)(unaff_r7 + 0x14) * 4);
    } while (puVar8 == (undefined4 *)0x0);
    unaff_r9 = (int *)*puVar8;
    unaff_r11 = pbVar12 + 0x15;
  } while( true );
  bVar1 = *(byte *)(unaff_r9 + 2);
  iVar2 = (int)(unaff_r9 + 2);
  in_r3 = bVar1 & 1;
  if ((bVar1 & 1) != 0) goto LAB_0c381b7c;
  uVar6 = (uint)(bVar1 >> 1);
  goto LAB_0c381b7e;
}


