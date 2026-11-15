//  @ 0xc380ec0  (thumb)

void FUN_0c380ec0(undefined4 param_1,int param_2,int *param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  undefined4 *puVar10;
  uint uVar11;
  int *piVar12;
  uint uVar13;
  uint unaff_r6;
  int *piVar14;
  uint uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  int *piStack_4c;
  int iStack_48;
  int iStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  int iStack_38;
  undefined1 auStack_34 [16];
  
  iVar2 = func_0x0c34ccd2(param_3,param_1);
  if (iVar2 == 0) {
    piStack_4c = &iStack_48;
    iStack_48 = iVar2;
    iStack_44 = iVar2;
    func_0x0c07813e(&uStack_40,param_1);
    func_0x0c4691d0(auStack_34,&piStack_4c);
    uVar3 = func_0x0c434d3e(&uStack_40);
    iVar2 = iStack_38;
    uVar13 = param_3[1];
    if (uVar13 != 0) {
      uVar15 = uVar13 - 1;
      if ((uVar13 & uVar15) == 0) {
        unaff_r6 = uVar3 & uVar15;
      }
      else {
        unaff_r6 = uVar3;
        if (uVar13 <= uVar3) {
          unaff_r6 = uVar3 - uVar13 * (uVar3 / uVar13);
        }
      }
      puVar10 = *(undefined4 **)(*param_3 + unaff_r6 * 4);
      if (puVar10 != (undefined4 *)0x0) {
        piVar14 = (int *)*puVar10;
        uVar11 = uStack_40 & 1;
        uVar7 = uStack_40 >> 1 & 0x7f;
        if ((uStack_40 & 1) != 0) {
          uVar7 = uStack_3c;
        }
        for (; piVar14 != (int *)0x0; piVar14 = (int *)*piVar14) {
          uVar8 = piVar14[1];
          if (uVar3 != uVar8) {
            if ((uVar13 & uVar15) == 0) {
              uVar8 = uVar8 & uVar15;
            }
            else if (uVar13 <= uVar8) {
              uVar8 = uVar8 - uVar13 * (uVar8 / uVar13);
            }
            if (unaff_r6 != uVar8) break;
          }
          bVar1 = *(byte *)(piVar14 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            if (piVar14[3] == uVar7) {
              iVar4 = (int)&uStack_40 + 1;
              if (uVar11 != 0) {
                iVar4 = iVar2;
              }
              iVar4 = func_0x0c06ee02(piVar14[4],iVar4);
              if (iVar4 == 0) goto LAB_0c380faa;
            }
          }
          else if (uVar7 == bVar1 >> 1) {
            iVar4 = iVar2;
            if (uVar11 == 0) {
              iVar4 = (int)&uStack_40 + 1;
            }
            pcVar9 = (char *)((int)piVar14 + 9);
            pcVar6 = (char *)(iVar4 + -1);
            pcVar5 = pcVar9 + (bVar1 >> 1);
            while( true ) {
              if (pcVar9 == pcVar5) goto LAB_0c380faa;
              pcVar6 = pcVar6 + 1;
              if (*pcVar9 != *pcVar6) break;
              pcVar9 = pcVar9 + 1;
            }
          }
        }
      }
    }
    piVar14 = (int *)func_0x0c4916d8(0x20);
    if ((uint *)(piVar14 + 2) != (uint *)0x0) {
      piVar14[2] = uStack_40;
      piVar14[3] = uStack_3c;
      piVar14[4] = iStack_38;
      uStack_40 = 0;
      uStack_3c = 0;
      iStack_38 = 0;
      func_0x0c4691d0(piVar14 + 5,auStack_34);
    }
    *piVar14 = 0;
    fVar17 = (float)param_3[4];
    fVar16 = (float)(param_3[3] + 1);
    fVar18 = (float)uVar13 * fVar17;
    piVar14[1] = uVar3;
    if ((fVar16 != fVar18 && fVar16 < fVar18 == (NAN(fVar16) || NAN(fVar18))) || (uVar13 == 0)) {
      if (uVar13 < 3) {
        uVar15 = 0;
      }
      else if ((uVar13 - 1 & uVar13) == 0) {
        uVar15 = 1;
      }
      else {
        uVar15 = 0;
      }
      uVar15 = (uVar15 ^ 1) + uVar13 * 2;
      fVar16 = (float)func_0x0c488238(fVar16 / fVar17);
      uVar13 = (uint)(0.0 < fVar16) * (int)fVar16;
      if (uVar13 < uVar15) {
        uVar13 = uVar15;
      }
      func_0x0c34ff16(param_3,uVar13);
      uVar13 = param_3[1];
      if ((uVar13 & uVar13 - 1) == 0) {
        unaff_r6 = uVar3 & uVar13 - 1;
      }
      else {
        unaff_r6 = uVar3;
        if (uVar13 <= uVar3) {
          unaff_r6 = uVar3 - uVar13 * (uVar3 / uVar13);
        }
      }
    }
    iVar2 = *param_3;
    piVar12 = *(int **)(iVar2 + unaff_r6 * 4);
    if (piVar12 == (int *)0x0) {
      *piVar14 = param_3[2];
      param_3[2] = (int)piVar14;
      *(int **)(iVar2 + unaff_r6 * 4) = param_3 + 2;
      if (*piVar14 != 0) {
        uVar3 = *(uint *)(*piVar14 + 4);
        if ((uVar13 & uVar13 - 1) == 0) {
          uVar3 = uVar3 & uVar13 - 1;
        }
        else if (uVar13 <= uVar3) {
          uVar3 = uVar3 - uVar13 * (uVar3 / uVar13);
        }
        *(int **)(*param_3 + uVar3 * 4) = piVar14;
      }
    }
    else {
      *piVar14 = *piVar12;
      *piVar12 = (int)piVar14;
    }
    param_3[3] = param_3[3] + 1;
LAB_0c380faa:
    func_0x0c354dec(auStack_34);
    func_0x0c0761d8(&uStack_40);
    func_0x0c354dec(&piStack_4c);
  }
  iVar2 = func_0x0c34ccd2(param_3,param_1);
  if (iVar2 != 0) {
    for (piVar14 = *(int **)(param_2 + 8); piVar14 != (int *)0x0; piVar14 = (int *)*piVar14) {
      FUN_0c380e74(&uStack_40,iVar2 + 0x14,piVar14 + 2);
    }
  }
  return;
}


