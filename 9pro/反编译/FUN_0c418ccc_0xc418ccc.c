//  @ 0xc418ccc  (thumb)

void FUN_0c418ccc(void)

{
  byte bVar1;
  byte bVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  char *pcVar6;
  int iVar7;
  uint in_r3;
  int *piVar8;
  int iVar9;
  uint uVar10;
  byte *pbVar11;
  byte *unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int *unaff_r9;
  int *unaff_r10;
  uint uVar12;
  float fVar13;
  float in_s14;
  uint in_s15;
  float fVar14;
  
  do {
    fVar13 = (float)in_r3;
    fVar14 = (float)in_s15 * in_s14;
    unaff_r10[1] = unaff_r8;
    if ((fVar13 != fVar14 && fVar13 < fVar14 == (NAN(fVar13) || NAN(fVar14))) || (unaff_r6 == 0)) {
      func_0x0c488238(fVar13 / in_s14);
      func_0x0c34ff16();
      unaff_r6 = unaff_r9[1];
      if ((unaff_r6 & unaff_r6 - 1) == 0) {
        unaff_r5 = unaff_r8 & unaff_r6 - 1;
      }
      else {
        unaff_r5 = unaff_r8;
        if (unaff_r6 <= unaff_r8) {
          unaff_r5 = unaff_r8 - unaff_r6 * (unaff_r8 / unaff_r6);
        }
      }
    }
    iVar7 = *unaff_r9;
    piVar8 = *(int **)(iVar7 + unaff_r5 * 4);
    if (piVar8 == (int *)0x0) {
      iVar9 = unaff_r9[2];
      unaff_r9[2] = (int)unaff_r10;
      *unaff_r10 = iVar9;
      *(undefined4 *)(iVar7 + unaff_r5 * 4) = 0x200d620c;
      if (*unaff_r10 != 0) {
        uVar10 = *(uint *)(*unaff_r10 + 4);
        if ((unaff_r6 & unaff_r6 - 1) == 0) {
          uVar10 = uVar10 & unaff_r6 - 1;
        }
        else if (unaff_r6 <= uVar10) {
          uVar10 = uVar10 - unaff_r6 * (uVar10 / unaff_r6);
        }
        *(int **)(*unaff_r9 + uVar10 * 4) = unaff_r10;
      }
    }
    else {
      *unaff_r10 = *piVar8;
      *piVar8 = (int)unaff_r10;
    }
    unaff_r9[3] = unaff_r9[3] + 1;
LAB_0c418c82:
    pbVar11 = unaff_r4;
    unaff_r4 = pbVar11 + 0x10;
    if (*(byte **)(unaff_r7 + 0x10) == unaff_r4) {
      return;
    }
    unaff_r8 = func_0x0c434d3e(unaff_r4);
    unaff_r6 = unaff_r9[1];
    if (unaff_r6 != 0) {
      uVar10 = unaff_r6 - 1;
      *(uint *)(unaff_r7 + 0x14) = unaff_r6 & uVar10;
      if ((unaff_r6 & uVar10) == 0) {
        unaff_r5 = unaff_r8 & uVar10;
      }
      else {
        unaff_r5 = unaff_r8;
        if (unaff_r6 <= unaff_r8) {
          unaff_r5 = unaff_r8 - unaff_r6 * (unaff_r8 / unaff_r6);
        }
      }
      piVar8 = *(int **)(*unaff_r9 + unaff_r5 * 4);
      if (piVar8 != (int *)0x0) {
        piVar8 = (int *)*piVar8;
        *(byte **)(unaff_r7 + 0xc) = pbVar11 + 0x11;
        do {
          if (piVar8 == (int *)0x0) break;
          uVar5 = piVar8[1];
          if (unaff_r8 != uVar5) {
            if (*(int *)(unaff_r7 + 0x14) == 0) {
              uVar5 = uVar5 & uVar10;
            }
            else if (unaff_r6 <= uVar5) {
              uVar5 = uVar5 - unaff_r6 * (uVar5 / unaff_r6);
            }
            if (unaff_r5 != uVar5) break;
          }
          bVar1 = *(byte *)(piVar8 + 2);
          if ((bVar1 & 1) == 0) {
            uVar5 = (uint)(bVar1 >> 1);
          }
          else {
            uVar5 = piVar8[3];
          }
          bVar2 = *unaff_r4;
          if ((bVar2 & 1) == 0) {
            uVar12 = (uint)(bVar2 >> 1);
          }
          else {
            uVar12 = *(uint *)(pbVar11 + 0x14);
          }
          if (uVar5 == uVar12) {
            if ((bVar1 & 1) == 0) {
              pcVar3 = (char *)((int)piVar8 + 9);
            }
            else {
              pcVar3 = (char *)piVar8[4];
            }
            if ((bVar2 & 1) == 0) {
              iVar7 = *(int *)(unaff_r7 + 0xc);
            }
            else {
              iVar7 = *(int *)(pbVar11 + 0x18);
            }
            if ((bVar1 & 1) == 0) {
              pcVar4 = (char *)(iVar7 + -1);
              pcVar6 = pcVar3 + uVar5;
              while( true ) {
                if (pcVar3 == pcVar6) goto LAB_0c418c82;
                pcVar4 = pcVar4 + 1;
                if (*pcVar3 != *pcVar4) break;
                pcVar3 = pcVar3 + 1;
              }
            }
            else {
              iVar7 = func_0x0c06ee02();
              if (iVar7 == 0) goto LAB_0c418c82;
            }
          }
          piVar8 = (int *)*piVar8;
        } while( true );
      }
    }
    unaff_r10 = (int *)func_0x0c4916d8(0x18);
    if (unaff_r10 + 2 != (int *)0x0) {
      func_0x0c47256a(unaff_r10 + 2,unaff_r4);
    }
    *unaff_r10 = 0;
    in_s14 = (float)unaff_r9[4];
    in_r3 = unaff_r9[3] + 1;
    in_s15 = unaff_r6;
  } while( true );
}


