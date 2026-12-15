// StartKernPairs1 @ 0xc448881  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void StartKernPairs1(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  code *pcVar12;
  int iVar13;
  
  if ((*(byte *)(param_1 + 0xa9) < 8) || (iVar1 = *(int *)(param_1 + 0xd4), iVar1 == 0)) {
    return;
  }
  piVar7 = *(int **)(param_2 + 4);
  if (*piVar7 == 0) {
    return;
  }
  pcVar12 = (code *)*_DAT_0c44f260;
  func_0x0c5975f8(*(undefined4 *)(iVar1 + 8));
  iVar2 = (*pcVar12)();
  iVar10 = piVar7[1];
  iVar8 = piVar7[2];
  if (iVar8 * iVar10 < 1) {
    if (iVar10 < 0) {
      return;
    }
    if (iVar10 == 0) {
      if (-1 < iVar8) goto LAB_0c44f11c;
    }
    else {
      if (iVar8 == 0) {
        return;
      }
      iVar2 = iVar2 - iVar10;
    }
    piVar7[2] = iVar2;
  }
  else {
    if (iVar8 < iVar10) {
      return;
    }
    if (iVar10 < 0) {
      piVar7[1] = iVar2;
      piVar7[2] = iVar2;
    }
  }
LAB_0c44f11c:
  iVar3 = func_0x0c596658(*(undefined4 *)(iVar1 + 8));
  func_0x0c596e30(*(undefined4 *)(iVar1 + 8));
  iVar8 = func_0x0c596b08();
  func_0x0c596e30(*(undefined4 *)(iVar1 + 8));
  iVar2 = func_0x0c597270();
  iVar4 = (*pcVar12)(*piVar7);
  iVar11 = piVar7[1];
  iVar9 = piVar7[2];
  uVar5 = func_0x0c596e30(*(undefined4 *)(iVar1 + 8));
  func_0x0c5963d8(uVar5,piVar7[1],iVar9 - iVar11);
  uVar5 = func_0x0c596e30(*(undefined4 *)(iVar1 + 8));
  func_0x0c595b80(uVar5,piVar7[1],*piVar7);
  iVar10 = piVar7[1];
  iVar13 = iVar4 + iVar10;
  iVar6 = func_0x0c597140(piVar7[3],_DAT_0c44f264);
  if (iVar6 != 0) {
    iVar6 = func_0x0c597140(piVar7[3],_DAT_0c44f268);
    if (iVar6 != 0) {
      iVar6 = func_0x0c597140(piVar7[3],_DAT_0c44f26c);
      if (iVar6 == 0) {
        iVar2 = iVar13;
        iVar10 = iVar13;
        iVar3 = iVar13;
      }
      else {
        iVar6 = func_0x0c597140(piVar7[3],_DAT_0c44f270);
        if (iVar6 == 0) {
          iVar9 = iVar4 - (iVar9 - iVar11);
          iVar6 = piVar7[1];
          iVar11 = piVar7[2];
          if (iVar6 < iVar2) {
            if (iVar8 < iVar11) {
              if (iVar6 <= iVar8) {
                iVar8 = iVar6;
              }
              if (iVar11 < iVar2) {
                iVar2 = iVar2 + iVar9;
              }
              else {
                iVar2 = iVar6 + iVar4;
              }
            }
            else {
              iVar8 = iVar8 + iVar9;
              iVar2 = iVar2 + iVar9;
            }
          }
          iVar10 = iVar8;
          if (iVar3 < iVar6) {
            if (iVar3 <= iVar11) goto LAB_0c44f186;
          }
          else if (iVar3 <= iVar11) {
            iVar3 = iVar6 + iVar4;
            goto LAB_0c44f186;
          }
          iVar3 = iVar3 + iVar9;
        }
        else {
          iVar3 = 0;
          iVar2 = piVar7[1];
        }
      }
      goto LAB_0c44f186;
    }
    iVar13 = piVar7[1];
  }
  iVar2 = iVar13;
  iVar3 = iVar13;
LAB_0c44f186:
  func_0x0c5973b0(*(undefined4 *)(iVar1 + 8),iVar3);
  uVar5 = func_0x0c596e30(*(undefined4 *)(iVar1 + 8));
  func_0x0c596e08(uVar5,iVar10);
  uVar5 = func_0x0c596e30(*(undefined4 *)(iVar1 + 8));
  func_0x0c5972d8(uVar5,iVar2);
                    /* WARNING: Could not recover jumptable at 0x0c596a48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c596a4c)(*(undefined4 *)(iVar1 + 8),0x21,0);
  return;
}


