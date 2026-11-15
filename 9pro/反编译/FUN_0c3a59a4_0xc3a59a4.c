//  @ 0xc3a59a4  (thumb)

void FUN_0c3a59a4(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  byte bVar1;
  byte *pbVar2;
  int *piVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  byte *unaff_r4;
  byte *pbVar10;
  uint unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  uint unaff_r10;
  byte *unaff_r11;
  uint uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
LAB_0c3a59c2:
  bVar1 = *unaff_r4;
  if ((bVar1 & 1) == 0) {
    uVar11 = (uint)(bVar1 >> 1);
  }
  else {
    uVar11 = *(uint *)(unaff_r4 + 4);
  }
  if (param_3 == uVar11) {
    if (param_4 == 0) {
      pbVar2 = (byte *)(param_1 + 1);
    }
    else {
      pbVar2 = *(byte **)(param_1 + 8);
    }
    pbVar4 = unaff_r11;
    if ((bVar1 & 1) != 0) {
      pbVar4 = *(byte **)(unaff_r4 + 8);
    }
    pbVar10 = unaff_r4;
    if (param_4 == 0) {
      pbVar4 = pbVar4 + -1;
      pbVar5 = pbVar2 + param_3;
      while( true ) {
        if (pbVar2 == pbVar5) goto LAB_0c3a5a08;
        pbVar4 = pbVar4 + 1;
        if (*pbVar2 != *pbVar4) break;
        pbVar2 = pbVar2 + 1;
      }
    }
    else {
      iVar6 = func_0x0c06ee02();
      if (iVar6 == 0) goto LAB_0c3a5a08;
    }
  }
  unaff_r9 = (int *)*unaff_r9;
  do {
    if (unaff_r9 != (int *)0x0) {
      uVar11 = unaff_r9[1];
      if (unaff_r6 == uVar11) break;
      if (*(int *)(unaff_r7 + 0x10) == 0) {
        uVar11 = uVar11 & unaff_r10;
      }
      else if (unaff_r5 <= uVar11) {
        uVar11 = uVar11 - unaff_r5 * (uVar11 / unaff_r5);
      }
      if (*(uint *)(unaff_r7 + 0x14) == uVar11) break;
    }
    do {
      do {
        piVar3 = (int *)func_0x0c4916d8(0x1c);
        if (piVar3 + 2 != (int *)0x0) {
          func_0x0c47257c(piVar3 + 2,unaff_r4);
        }
        *piVar3 = 0;
        fVar13 = (float)unaff_r8[4];
        fVar12 = (float)(unaff_r8[3] + 1);
        fVar14 = (float)unaff_r5 * fVar13;
        piVar3[1] = unaff_r6;
        if ((fVar12 != fVar14 && fVar12 < fVar14 == (NAN(fVar12) || NAN(fVar14))) || (unaff_r5 == 0)
           ) {
          func_0x0c488238(fVar12 / fVar13);
          func_0x0c34ff16();
          unaff_r5 = unaff_r8[1];
          if ((unaff_r5 & unaff_r5 - 1) == 0) {
            uVar11 = unaff_r5 - 1 & unaff_r6;
          }
          else {
            if (unaff_r6 < unaff_r5) {
              *(uint *)(unaff_r7 + 0x14) = unaff_r6;
              goto LAB_0c3a5b0e;
            }
            uVar11 = unaff_r6 - unaff_r5 * (unaff_r6 / unaff_r5);
          }
          *(uint *)(unaff_r7 + 0x14) = uVar11;
        }
LAB_0c3a5b0e:
        iVar6 = *unaff_r8;
        piVar8 = *(int **)(iVar6 + *(int *)(unaff_r7 + 0x14) * 4);
        if (piVar8 == (int *)0x0) {
          *piVar3 = unaff_r8[2];
          iVar9 = *(int *)(unaff_r7 + 0x14);
          unaff_r8[2] = (int)piVar3;
          *(undefined4 *)(iVar6 + iVar9 * 4) = 0x200d6374;
          if (*piVar3 != 0) {
            uVar11 = *(uint *)(*piVar3 + 4);
            if ((unaff_r5 & unaff_r5 - 1) == 0) {
              uVar11 = uVar11 & unaff_r5 - 1;
            }
            else if (unaff_r5 <= uVar11) {
              uVar11 = uVar11 - unaff_r5 * (uVar11 / unaff_r5);
            }
            *(int **)(*unaff_r8 + uVar11 * 4) = piVar3;
          }
        }
        else {
          *piVar3 = *piVar8;
          *piVar8 = (int)piVar3;
        }
        unaff_r8[3] = unaff_r8[3] + 1;
        pbVar10 = unaff_r4;
LAB_0c3a5a08:
        unaff_r4 = pbVar10 + 0x14;
        if (unaff_r4 == (byte *)(unaff_r7 + 0x68)) {
          do {
            unaff_r4 = unaff_r4 + -0x14;
            func_0x0c0761d8(unaff_r4);
          } while (unaff_r4 != (byte *)(unaff_r7 + 0x18));
          func_0x0c07813e(unaff_r4,0x200d6094);
          func_0x0c380c06(unaff_r4,0x200d60fc,0x200d5980);
          func_0x0c0761d8(unaff_r4);
          func_0x0c07813e(unaff_r4,0x200d6094);
          func_0x0c380c06(unaff_r4,0x200d62b8,0x200d5980);
          func_0x0c0761d8(unaff_r4);
          func_0x0c07813e(unaff_r4,0x200d6094);
          func_0x0c380ec0(unaff_r4,0x200d636c,0x200d59a0);
          func_0x0c0761d8(unaff_r4);
          return;
        }
        unaff_r6 = func_0x0c434d3e(unaff_r4);
        unaff_r5 = unaff_r8[1];
      } while (unaff_r5 == 0);
      unaff_r10 = unaff_r5 - 1;
      *(uint *)(unaff_r7 + 0x10) = unaff_r5 & unaff_r10;
      if ((unaff_r5 & unaff_r10) == 0) {
        uVar11 = unaff_r6 & unaff_r10;
LAB_0c3a595a:
        *(uint *)(unaff_r7 + 0x14) = uVar11;
      }
      else {
        if (unaff_r5 <= unaff_r6) {
          uVar11 = unaff_r6 - unaff_r5 * (unaff_r6 / unaff_r5);
          goto LAB_0c3a595a;
        }
        *(uint *)(unaff_r7 + 0x14) = unaff_r6;
      }
      puVar7 = *(undefined4 **)(*unaff_r8 + *(int *)(unaff_r7 + 0x14) * 4);
    } while (puVar7 == (undefined4 *)0x0);
    unaff_r9 = (int *)*puVar7;
    unaff_r11 = pbVar10 + 0x15;
  } while( true );
  bVar1 = *(byte *)(unaff_r9 + 2);
  param_1 = (int)(unaff_r9 + 2);
  param_4 = bVar1 & 1;
  if ((bVar1 & 1) == 0) {
    param_3 = (uint)(bVar1 >> 1);
  }
  else {
    param_3 = unaff_r9[3];
  }
  goto LAB_0c3a59c2;
}


