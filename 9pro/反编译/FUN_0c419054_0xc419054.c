//  @ 0xc419054  (thumb)

void FUN_0c419054(char *param_1,char *param_2,char *param_3)

{
  byte bVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  byte *unaff_r4;
  byte *pbVar9;
  uint unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int *unaff_r9;
  int *unaff_r10;
  uint unaff_r11;
  uint uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
LAB_0c419042:
  while( true ) {
    pbVar9 = unaff_r4;
    if (param_1 == param_3) goto LAB_0c41906e;
    param_2 = param_2 + 1;
    if (*param_1 != *param_2) break;
    param_1 = param_1 + 1;
  }
LAB_0c41907e:
  unaff_r10 = (int *)*unaff_r10;
LAB_0c418fde:
  if (unaff_r10 == (int *)0x0) goto LAB_0c419092;
  uVar5 = unaff_r10[1];
  if (unaff_r8 != uVar5) {
    if (*(int *)(unaff_r7 + 0x14) == 0) {
      uVar5 = uVar5 & unaff_r11;
    }
    else if (unaff_r6 <= uVar5) {
      uVar5 = uVar5 - unaff_r6 * (uVar5 / unaff_r6);
    }
    if (unaff_r5 != uVar5) goto LAB_0c419092;
  }
  bVar1 = *(byte *)(unaff_r10 + 2);
  if ((bVar1 & 1) == 0) {
    uVar5 = (uint)(bVar1 >> 1);
  }
  else {
    uVar5 = unaff_r10[3];
  }
  bVar2 = *unaff_r4;
  if ((bVar2 & 1) == 0) {
    uVar10 = (uint)(bVar2 >> 1);
  }
  else {
    uVar10 = *(uint *)(unaff_r4 + 4);
  }
  if (uVar5 == uVar10) {
    if ((bVar1 & 1) == 0) {
      param_1 = (char *)((int)unaff_r10 + 9);
    }
    else {
      param_1 = (char *)unaff_r10[4];
    }
    if ((bVar2 & 1) == 0) {
      iVar4 = *(int *)(unaff_r7 + 0xc);
    }
    else {
      iVar4 = *(int *)(unaff_r4 + 8);
    }
    if ((bVar1 & 1) == 0) {
      param_2 = (char *)(iVar4 + -1);
      param_3 = param_1 + uVar5;
      goto LAB_0c419042;
    }
    iVar4 = func_0x0c06ee02();
    pbVar9 = unaff_r4;
    if (iVar4 == 0) {
LAB_0c41906e:
      do {
        unaff_r4 = pbVar9 + 0x10;
        if (*(byte **)(unaff_r7 + 0x10) == unaff_r4) {
          return;
        }
        unaff_r8 = func_0x0c434d3e(unaff_r4);
        unaff_r6 = unaff_r9[1];
        if (unaff_r6 != 0) {
          unaff_r11 = unaff_r6 - 1;
          *(uint *)(unaff_r7 + 0x14) = unaff_r6 & unaff_r11;
          if ((unaff_r6 & unaff_r11) == 0) {
            unaff_r5 = unaff_r8 & unaff_r11;
          }
          else {
            unaff_r5 = unaff_r8;
            if (unaff_r6 <= unaff_r8) {
              unaff_r5 = unaff_r8 - unaff_r6 * (unaff_r8 / unaff_r6);
            }
          }
          puVar6 = *(undefined4 **)(*unaff_r9 + unaff_r5 * 4);
          if (puVar6 != (undefined4 *)0x0) goto code_r0x0c418fd6;
        }
LAB_0c419092:
        piVar3 = (int *)func_0x0c4916d8(0x18);
        if (piVar3 + 2 != (int *)0x0) {
          func_0x0c47256a(piVar3 + 2,unaff_r4);
        }
        *piVar3 = 0;
        fVar12 = (float)unaff_r9[4];
        fVar11 = (float)(unaff_r9[3] + 1);
        fVar13 = (float)unaff_r6 * fVar12;
        piVar3[1] = unaff_r8;
        if ((fVar11 != fVar13 && fVar11 < fVar13 == (NAN(fVar11) || NAN(fVar13))) || (unaff_r6 == 0)
           ) {
          func_0x0c488238(fVar11 / fVar12);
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
        iVar4 = *unaff_r9;
        piVar7 = *(int **)(iVar4 + unaff_r5 * 4);
        if (piVar7 == (int *)0x0) {
          iVar8 = unaff_r9[2];
          unaff_r9[2] = (int)piVar3;
          *piVar3 = iVar8;
          *(undefined4 *)(iVar4 + unaff_r5 * 4) = 0x200d5d30;
          if (*piVar3 != 0) {
            uVar5 = *(uint *)(*piVar3 + 4);
            if ((unaff_r6 & unaff_r6 - 1) == 0) {
              uVar5 = uVar5 & unaff_r6 - 1;
            }
            else if (unaff_r6 <= uVar5) {
              uVar5 = uVar5 - unaff_r6 * (uVar5 / unaff_r6);
            }
            *(int **)(*unaff_r9 + uVar5 * 4) = piVar3;
          }
        }
        else {
          *piVar3 = *piVar7;
          *piVar7 = (int)piVar3;
        }
        unaff_r9[3] = unaff_r9[3] + 1;
        pbVar9 = unaff_r4;
      } while( true );
    }
  }
  goto LAB_0c41907e;
code_r0x0c418fd6:
  unaff_r10 = (int *)*puVar6;
  *(byte **)(unaff_r7 + 0xc) = pbVar9 + 0x11;
  goto LAB_0c418fde;
}


