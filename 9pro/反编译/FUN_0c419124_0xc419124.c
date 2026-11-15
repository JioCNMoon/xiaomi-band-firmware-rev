//  @ 0xc419124  (thumb)

void FUN_0c419124(undefined4 param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  char *pcVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  byte *pbVar10;
  byte *unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int *unaff_r9;
  int *unaff_r10;
  uint uVar11;
  uint uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
code_r0x0c419124:
  iVar8 = unaff_r9[2];
  unaff_r9[2] = (int)unaff_r10;
  *unaff_r10 = iVar8;
  *(undefined4 *)(param_3 + unaff_r5 * 4) = 0x200d5d30;
  if (*unaff_r10 != 0) {
    uVar9 = *(uint *)(*unaff_r10 + 4);
    if ((unaff_r6 & unaff_r6 - 1) == 0) {
      uVar9 = uVar9 & unaff_r6 - 1;
    }
    else if (unaff_r6 <= uVar9) {
      uVar9 = uVar9 - unaff_r6 * (uVar9 / unaff_r6);
    }
    *(int **)(*unaff_r9 + uVar9 * 4) = unaff_r10;
  }
  do {
    unaff_r9[3] = unaff_r9[3] + 1;
LAB_0c41906e:
    pbVar10 = unaff_r4;
    unaff_r4 = pbVar10 + 0x10;
    if (*(byte **)(unaff_r7 + 0x10) == unaff_r4) {
      return;
    }
    uVar9 = func_0x0c434d3e(unaff_r4);
    unaff_r6 = unaff_r9[1];
    if (unaff_r6 != 0) {
      uVar11 = unaff_r6 - 1;
      *(uint *)(unaff_r7 + 0x14) = unaff_r6 & uVar11;
      if ((unaff_r6 & uVar11) == 0) {
        unaff_r5 = uVar9 & uVar11;
      }
      else {
        unaff_r5 = uVar9;
        if (unaff_r6 <= uVar9) {
          unaff_r5 = uVar9 - unaff_r6 * (uVar9 / unaff_r6);
        }
      }
      piVar7 = *(int **)(*unaff_r9 + unaff_r5 * 4);
      if (piVar7 != (int *)0x0) {
        piVar7 = (int *)*piVar7;
        *(byte **)(unaff_r7 + 0xc) = pbVar10 + 0x11;
        do {
          if (piVar7 == (int *)0x0) break;
          uVar5 = piVar7[1];
          if (uVar9 != uVar5) {
            if (*(int *)(unaff_r7 + 0x14) == 0) {
              uVar5 = uVar5 & uVar11;
            }
            else if (unaff_r6 <= uVar5) {
              uVar5 = uVar5 - unaff_r6 * (uVar5 / unaff_r6);
            }
            if (unaff_r5 != uVar5) break;
          }
          bVar1 = *(byte *)(piVar7 + 2);
          if ((bVar1 & 1) == 0) {
            uVar5 = (uint)(bVar1 >> 1);
          }
          else {
            uVar5 = piVar7[3];
          }
          bVar2 = *unaff_r4;
          if ((bVar2 & 1) == 0) {
            uVar12 = (uint)(bVar2 >> 1);
          }
          else {
            uVar12 = *(uint *)(pbVar10 + 0x14);
          }
          if (uVar5 == uVar12) {
            if ((bVar1 & 1) == 0) {
              pcVar3 = (char *)((int)piVar7 + 9);
            }
            else {
              pcVar3 = (char *)piVar7[4];
            }
            if ((bVar2 & 1) == 0) {
              iVar8 = *(int *)(unaff_r7 + 0xc);
            }
            else {
              iVar8 = *(int *)(pbVar10 + 0x18);
            }
            if ((bVar1 & 1) == 0) {
              pcVar4 = (char *)(iVar8 + -1);
              pcVar6 = pcVar3 + uVar5;
              while( true ) {
                if (pcVar3 == pcVar6) goto LAB_0c41906e;
                pcVar4 = pcVar4 + 1;
                if (*pcVar3 != *pcVar4) break;
                pcVar3 = pcVar3 + 1;
              }
            }
            else {
              iVar8 = func_0x0c06ee02();
              if (iVar8 == 0) goto LAB_0c41906e;
            }
          }
          piVar7 = (int *)*piVar7;
        } while( true );
      }
    }
    unaff_r10 = (int *)func_0x0c4916d8(0x18);
    if (unaff_r10 + 2 != (int *)0x0) {
      func_0x0c47256a(unaff_r10 + 2,unaff_r4);
    }
    *unaff_r10 = 0;
    fVar14 = (float)unaff_r9[4];
    fVar13 = (float)(unaff_r9[3] + 1);
    fVar15 = (float)unaff_r6 * fVar14;
    unaff_r10[1] = uVar9;
    if ((fVar13 != fVar15 && fVar13 < fVar15 == (NAN(fVar13) || NAN(fVar15))) || (unaff_r6 == 0)) {
      func_0x0c488238(fVar13 / fVar14);
      func_0x0c34ff16();
      unaff_r6 = unaff_r9[1];
      if ((unaff_r6 & unaff_r6 - 1) == 0) {
        unaff_r5 = uVar9 & unaff_r6 - 1;
      }
      else {
        unaff_r5 = uVar9;
        if (unaff_r6 <= uVar9) {
          unaff_r5 = uVar9 - unaff_r6 * (uVar9 / unaff_r6);
        }
      }
    }
    param_3 = *unaff_r9;
    piVar7 = *(int **)(param_3 + unaff_r5 * 4);
    if (piVar7 == (int *)0x0) goto code_r0x0c419124;
    *unaff_r10 = *piVar7;
    *piVar7 = (int)unaff_r10;
  } while( true );
}


